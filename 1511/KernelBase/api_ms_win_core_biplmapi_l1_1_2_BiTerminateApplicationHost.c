/*
 * XREFs of api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost @ 0x18007C130
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006F510 (ColorRGBToHLS.c)
 */

__int64 __fastcall api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost(
        COLORREF a1,
        WORD *a2,
        WORD *a3,
        WORD *a4)
{
  ColorRGBToHLS(a1, a2, a3, a4);
  return 3221225473LL;
}
