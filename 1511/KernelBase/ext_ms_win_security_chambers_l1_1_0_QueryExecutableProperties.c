/*
 * XREFs of ext_ms_win_security_chambers_l1_1_0_QueryExecutableProperties @ 0x18007C280
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006F510 (ColorRGBToHLS.c)
 */

__int64 __fastcall ext_ms_win_security_chambers_l1_1_0_QueryExecutableProperties(
        COLORREF a1,
        WORD *a2,
        WORD *a3,
        WORD *a4)
{
  ColorRGBToHLS(a1, a2, a3, a4);
  return 3221225659LL;
}
