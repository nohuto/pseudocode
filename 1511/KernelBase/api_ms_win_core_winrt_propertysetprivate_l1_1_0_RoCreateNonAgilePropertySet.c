/*
 * XREFs of api_ms_win_core_winrt_propertysetprivate_l1_1_0_RoCreateNonAgilePropertySet @ 0x18007C300
 * Callers:
 *     <none>
 * Callees:
 *     ColorRGBToHLS @ 0x18006F510 (ColorRGBToHLS.c)
 */

__int64 __fastcall api_ms_win_core_winrt_propertysetprivate_l1_1_0_RoCreateNonAgilePropertySet(
        COLORREF a1,
        WORD *a2,
        WORD *a3,
        WORD *a4)
{
  ColorRGBToHLS(a1, a2, a3, a4);
  return 2147500037LL;
}
