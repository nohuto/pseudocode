/*
 * XREFs of ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference @ 0x18007C560
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006F510 (ColorRGBToHLS.c)
 */

__int64 __fastcall ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference(
        COLORREF a1,
        WORD *a2,
        WORD *a3,
        WORD *a4)
{
  ColorRGBToHLS(a1, a2, a3, a4);
  return 13LL;
}
