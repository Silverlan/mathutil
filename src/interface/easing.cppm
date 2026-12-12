// SPDX-FileCopyrightText: (c) 2019 Silverlan <opensource@pragma-engine.com>
// SPDX-License-Identifier: MIT

export module pragma.math:easing;

export import std.compat;

export namespace pragma::math {
	enum class EaseType : uint32_t {
		Back = 0u,
		Bounce,
		Circular,
		Cubic,
		Elastic,
		Exponential,
		Linear,
		Quadratic,
		Quartic,
		Quintic,
		Sine,

		Count,
	};
	DLLMUTIL float ease_in(float t, EaseType type = EaseType::Linear);
	DLLMUTIL float ease_out(float t, EaseType type = EaseType::Linear);
	DLLMUTIL float ease_in_out(float t, EaseType type = EaseType::Linear);

	enum class EaseMode : uint8_t { In, Out, InOut };
	DLLMUTIL float ease(float t, EaseType type = EaseType::Linear, EaseMode mode = EaseMode::InOut);
};
