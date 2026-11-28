/*
 * XREFs of PciBusAffectedByConsoleLock @ 0x1C0007710
 * Callers:
 *     PciScanBus @ 0x1C00328E0 (PciScanBus.c)
 *     PciSetConsoleState @ 0x1C003C638 (PciSetConsoleState.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusAffectedByConsoleLock(__int64 a1)
{
  return PciEnableConsoleLockHandling && (*(_DWORD *)(a1 + 616) & 0x400000) != 0;
}
