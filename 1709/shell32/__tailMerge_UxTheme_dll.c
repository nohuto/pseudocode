/*
 * XREFs of __tailMerge_UxTheme_dll @ 0x180107C07
 * Callers:
 *     __imp_load_CloseThemeData @ 0x180107BFB (__imp_load_CloseThemeData.c)
 *     __imp_load_DrawThemeBackground @ 0x180107C80 (__imp_load_DrawThemeBackground.c)
 *     __imp_load_OpenThemeData @ 0x180107C8C (__imp_load_OpenThemeData.c)
 *     __imp_load_DrawThemeParentBackground @ 0x180107C98 (__imp_load_DrawThemeParentBackground.c)
 *     __imp_load_GetThemeMetric @ 0x180107CA4 (__imp_load_GetThemeMetric.c)
 *     __imp_load_GetThemePartSize @ 0x180107CB0 (__imp_load_GetThemePartSize.c)
 *     __imp_load_GetThemeBackgroundContentRect @ 0x180107CBC (__imp_load_GetThemeBackgroundContentRect.c)
 *     __imp_load_GetThemeTextExtent @ 0x180107CC8 (__imp_load_GetThemeTextExtent.c)
 *     __imp_load_GetThemePosition @ 0x180107CD4 (__imp_load_GetThemePosition.c)
 *     __imp_load_DrawThemeTextEx @ 0x180107CE0 (__imp_load_DrawThemeTextEx.c)
 *     __imp_load_GetThemeBackgroundExtent @ 0x180107CEC (__imp_load_GetThemeBackgroundExtent.c)
 *     __imp_load_DrawThemeText @ 0x180107CF8 (__imp_load_DrawThemeText.c)
 *     __imp_load_IsAppThemed @ 0x180107D04 (__imp_load_IsAppThemed.c)
 *     __imp_load_IsThemeActive @ 0x180107D10 (__imp_load_IsThemeActive.c)
 *     __imp_load_GetThemeColor @ 0x180107D1C (__imp_load_GetThemeColor.c)
 *     __imp_load_DrawThemeBackgroundEx @ 0x180107D28 (__imp_load_DrawThemeBackgroundEx.c)
 *     __imp_load_SetWindowTheme @ 0x180107D34 (__imp_load_SetWindowTheme.c)
 *     __imp_load_EnableThemeDialogTexture @ 0x180107D40 (__imp_load_EnableThemeDialogTexture.c)
 *     __imp_load_BufferedPaintInit @ 0x180107D4C (__imp_load_BufferedPaintInit.c)
 *     __imp_load_BufferedPaintUnInit @ 0x180107D58 (__imp_load_BufferedPaintUnInit.c)
 *     __imp_load_BeginBufferedPaint @ 0x180107D64 (__imp_load_BeginBufferedPaint.c)
 *     __imp_load_EndBufferedPaint @ 0x180107D70 (__imp_load_EndBufferedPaint.c)
 *     __imp_load_GetThemeFont @ 0x180107D7C (__imp_load_GetThemeFont.c)
 *     __imp_load_GetWindowTheme @ 0x180107D88 (__imp_load_GetWindowTheme.c)
 *     __imp_load_GetThemeMargins @ 0x180107D94 (__imp_load_GetThemeMargins.c)
 *     __imp_load_GetThemeAppProperties @ 0x180107DA0 (__imp_load_GetThemeAppProperties.c)
 *     __imp_load_GetCurrentThemeName @ 0x180107DAC (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_GetColorFromPreference @ 0x180107DB8 (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x180107DC4 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_SetUserColorPreference @ 0x180107DD0 (__imp_load_SetUserColorPreference.c)
 *     __imp_load_GetDefaultColorPreference @ 0x180107DDC (__imp_load_GetDefaultColorPreference.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007BFF0 (__delayLoadHelper2.c)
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
