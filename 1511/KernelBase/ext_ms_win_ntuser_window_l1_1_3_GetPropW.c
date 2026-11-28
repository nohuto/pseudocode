/*
 * XREFs of ext_ms_win_ntuser_window_l1_1_3_GetPropW @ 0x18007C450
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006F510 (ColorRGBToHLS.c)
 */

__int64 __fastcall ext_ms_win_ntuser_window_l1_1_3_GetPropW(COLORREF a1, WORD *a2, WORD *a3, WORD *a4)
{
  ColorRGBToHLS(a1, a2, a3, a4);
  return -1LL;
}
