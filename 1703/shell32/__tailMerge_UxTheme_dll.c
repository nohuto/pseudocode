/*
 * XREFs of __tailMerge_UxTheme_dll @ 0x18010C0B7
 * Callers:
 *     __imp_load_CloseThemeData @ 0x18010C0AB (__imp_load_CloseThemeData.c)
 *     __imp_load_DrawThemeBackground @ 0x18010C130 (__imp_load_DrawThemeBackground.c)
 *     __imp_load_OpenThemeData @ 0x18010C13C (__imp_load_OpenThemeData.c)
 *     __imp_load_DrawThemeParentBackground @ 0x18010C148 (__imp_load_DrawThemeParentBackground.c)
 *     __imp_load_GetThemeMetric @ 0x18010C154 (__imp_load_GetThemeMetric.c)
 *     __imp_load_GetThemePartSize @ 0x18010C160 (__imp_load_GetThemePartSize.c)
 *     __imp_load_GetThemeBackgroundContentRect @ 0x18010C16C (__imp_load_GetThemeBackgroundContentRect.c)
 *     __imp_load_GetThemeTextExtent @ 0x18010C178 (__imp_load_GetThemeTextExtent.c)
 *     __imp_load_GetThemePosition @ 0x18010C184 (__imp_load_GetThemePosition.c)
 *     __imp_load_DrawThemeTextEx @ 0x18010C190 (__imp_load_DrawThemeTextEx.c)
 *     __imp_load_GetThemeBackgroundExtent @ 0x18010C19C (__imp_load_GetThemeBackgroundExtent.c)
 *     __imp_load_DrawThemeText @ 0x18010C1A8 (__imp_load_DrawThemeText.c)
 *     __imp_load_IsAppThemed @ 0x18010C1B4 (__imp_load_IsAppThemed.c)
 *     __imp_load_IsThemeActive @ 0x18010C1C0 (__imp_load_IsThemeActive.c)
 *     __imp_load_GetThemeColor @ 0x18010C1CC (__imp_load_GetThemeColor.c)
 *     __imp_load_DrawThemeBackgroundEx @ 0x18010C1D8 (__imp_load_DrawThemeBackgroundEx.c)
 *     __imp_load_SetWindowTheme @ 0x18010C1E4 (__imp_load_SetWindowTheme.c)
 *     __imp_load_EnableThemeDialogTexture @ 0x18010C1F0 (__imp_load_EnableThemeDialogTexture.c)
 *     __imp_load_BufferedPaintInit @ 0x18010C1FC (__imp_load_BufferedPaintInit.c)
 *     __imp_load_BufferedPaintUnInit @ 0x18010C208 (__imp_load_BufferedPaintUnInit.c)
 *     __imp_load_BeginBufferedPaint @ 0x18010C214 (__imp_load_BeginBufferedPaint.c)
 *     __imp_load_EndBufferedPaint @ 0x18010C220 (__imp_load_EndBufferedPaint.c)
 *     __imp_load_GetThemeFont @ 0x18010C22C (__imp_load_GetThemeFont.c)
 *     __imp_load_GetWindowTheme @ 0x18010C238 (__imp_load_GetWindowTheme.c)
 *     __imp_load_GetThemeMargins @ 0x18010C244 (__imp_load_GetThemeMargins.c)
 *     __imp_load_GetThemeAppProperties @ 0x18010C250 (__imp_load_GetThemeAppProperties.c)
 *     __imp_load_GetCurrentThemeName @ 0x18010C25C (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_GetColorFromPreference @ 0x18010C268 (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x18010C274 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_SetUserColorPreference @ 0x18010C280 (__imp_load_SetUserColorPreference.c)
 *     __imp_load_GetDefaultColorPreference @ 0x18010C28C (__imp_load_GetDefaultColorPreference.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B3D90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_UxTheme_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_UxTheme_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
