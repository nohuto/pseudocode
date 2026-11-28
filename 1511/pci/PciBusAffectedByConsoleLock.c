/*
 * XREFs of PciBusAffectedByConsoleLock @ 0x1C0002778
 * Callers:
 *     PciSetConsoleState @ 0x1C002EA10 (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C002FAD0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusAffectedByConsoleLock(__int64 a1)
{
  return PciEnableConsoleLockHandling && (*(_DWORD *)(a1 + 608) & 0x400000) != 0;
}
