#pragma once

namespace DevBenchTool
{
	// Registers "aphomestartwintercove.start" with DevBench when DevBench is loaded; does nothing (and dispatches nothing)
	// when it is not. First called at kDataLoaded, when DevBench is listening; retried at kNewGame / kPostLoadGame (last
	// attempt). No kPostLoad attempt: DevBench is not listening yet there, and the failed dispatch logged a warning.
	void Init(const SKSE::LoadInterface* a_skse, bool a_lastAttempt);
}
