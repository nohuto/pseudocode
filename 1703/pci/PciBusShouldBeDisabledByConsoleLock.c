/*
 * XREFs of PciBusShouldBeDisabledByConsoleLock @ 0x1C0012A00
 * Callers:
 *     PciScanBus @ 0x1C00328E0 (PciScanBus.c)
 *     PciSetConsoleState @ 0x1C003C638 (PciSetConsoleState.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusShouldBeDisabledByConsoleLock(__int64 a1)
{
  return !*(_DWORD *)&WPP_MAIN_CB.SectorSize
      || *(_DWORD *)&WPP_MAIN_CB.SectorSize == 2 && (!*(_QWORD *)(a1 + 104) || (*(_DWORD *)(a1 + 616) & 0x80000) != 0);
}
