/*
 * XREFs of PciBusShouldBeDisabledByConsoleLock @ 0x1C001147C
 * Callers:
 *     PciSetConsoleState @ 0x1C002E434 (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C002EDB0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusShouldBeDisabledByConsoleLock(__int64 a1)
{
  return !*(_DWORD *)&WPP_MAIN_CB.SectorSize
      || *(_DWORD *)&WPP_MAIN_CB.SectorSize == 2 && (!*(_QWORD *)(a1 + 104) || (*(_DWORD *)(a1 + 608) & 0x80000) != 0);
}
