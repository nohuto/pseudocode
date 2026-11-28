/*
 * XREFs of ext_ms_onecore_appmodel_plm_l1_1_0_PlmGetHostIdForMixedHost @ 0x18007C170
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006F510 (ColorRGBToHLS.c)
 */

__int64 __fastcall ext_ms_onecore_appmodel_plm_l1_1_0_PlmGetHostIdForMixedHost(
        COLORREF a1,
        WORD *a2,
        WORD *a3,
        WORD *a4)
{
  ColorRGBToHLS(a1, a2, a3, a4);
  return 3221225474LL;
}
