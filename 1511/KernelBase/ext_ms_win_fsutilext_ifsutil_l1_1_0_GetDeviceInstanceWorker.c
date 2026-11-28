/*
 * XREFs of ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker @ 0x18007C4A0
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006F510 (ColorRGBToHLS.c)
 */

char __fastcall ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker(COLORREF a1, WORD *a2, WORD *a3, WORD *a4)
{
  ColorRGBToHLS(a1, a2, a3, a4);
  return 0;
}
