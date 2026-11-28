/*
 * XREFs of PciBusAffectedByConsoleLock @ 0x1C00055F8
 * Callers:
 *     PciSetConsoleState @ 0x1C003159C (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C003BB60 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusAffectedByConsoleLock(__int64 a1)
{
  __int64 v1; // rax

  return PciEnableConsoleLockHandling
      && (v1 = *(_QWORD *)(a1 + 96)) != 0
      && (*(_DWORD *)(v1 + 664) & 0x800000) != 0
      && (*(_DWORD *)(a1 + 648) & 0x400000) != 0;
}
