/*
 * XREFs of GetLocaleInfoW @ 0x18014C492
 * Callers:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_18005E330 @ 0x18005E330 (sub_18005E330.c)
 *     sub_180086ED0 @ 0x180086ED0 (sub_180086ED0.c)
 *     sub_1800A533C @ 0x1800A533C (sub_1800A533C.c)
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 *     sub_1800F4524 @ 0x1800F4524 (sub_1800F4524.c)
 *     sub_18057B3D4 @ 0x18057B3D4 (sub_18057B3D4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall GetLocaleInfoW(LCID Locale, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  return __imp_GetLocaleInfoW(Locale, LCType, lpLCData, cchData);
}
