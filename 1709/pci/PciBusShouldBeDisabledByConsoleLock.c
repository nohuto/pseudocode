/*
 * XREFs of PciBusShouldBeDisabledByConsoleLock @ 0x1C00140EC
 * Callers:
 *     PciSetConsoleState @ 0x1C003159C (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C003BB60 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusShouldBeDisabledByConsoleLock(__int64 a1)
{
  return !*(_DWORD *)&WPP_MAIN_CB.SectorSize
      || *(_DWORD *)&WPP_MAIN_CB.SectorSize == 2 && (!*(_QWORD *)(a1 + 104) || (*(_DWORD *)(a1 + 648) & 0x80000) != 0);
}
