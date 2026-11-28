/*
 * XREFs of PciBusAffectedByConsoleLock @ 0x1C00032B4
 * Callers:
 *     PciSetConsoleState @ 0x1C002E434 (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C002EDB0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusAffectedByConsoleLock(__int64 a1)
{
  return PciEnableConsoleLockHandling && (*(_DWORD *)(a1 + 608) & 0x400000) != 0;
}
