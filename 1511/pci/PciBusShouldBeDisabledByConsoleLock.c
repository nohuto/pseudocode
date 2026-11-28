/*
 * XREFs of PciBusShouldBeDisabledByConsoleLock @ 0x1C0010EDC
 * Callers:
 *     PciSetConsoleState @ 0x1C002EA10 (PciSetConsoleState.c)
 *     PciScanBus @ 0x1C002FAD0 (PciScanBus.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusShouldBeDisabledByConsoleLock(__int64 a1)
{
  return !LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
      || LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) == 2
      && (!*(_QWORD *)(a1 + 104) || (*(_DWORD *)(a1 + 608) & 0x80000) != 0);
}
