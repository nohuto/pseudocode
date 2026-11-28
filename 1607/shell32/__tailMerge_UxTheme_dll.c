/*
 * XREFs of __tailMerge_UxTheme_dll @ 0x1801A94B0
 * Callers:
 *     __imp_load_CloseThemeData @ 0x1801A9490 (__imp_load_CloseThemeData.c)
 *     __imp_load_DrawThemeBackground @ 0x1801A9530 (__imp_load_DrawThemeBackground.c)
 *     __imp_load_OpenThemeData @ 0x1801A9550 (__imp_load_OpenThemeData.c)
 *     __imp_load_DrawThemeParentBackground @ 0x1801A9570 (__imp_load_DrawThemeParentBackground.c)
 *     __imp_load_GetThemeMetric @ 0x1801A9590 (__imp_load_GetThemeMetric.c)
 *     __imp_load_GetThemePartSize @ 0x1801A95B0 (__imp_load_GetThemePartSize.c)
 *     __imp_load_GetThemeBackgroundContentRect @ 0x1801A95D0 (__imp_load_GetThemeBackgroundContentRect.c)
 *     __imp_load_GetThemeTextExtent @ 0x1801A95F0 (__imp_load_GetThemeTextExtent.c)
 *     __imp_load_GetThemePosition @ 0x1801A9610 (__imp_load_GetThemePosition.c)
 *     __imp_load_DrawThemeTextEx @ 0x1801A9630 (__imp_load_DrawThemeTextEx.c)
 *     __imp_load_GetThemeBackgroundExtent @ 0x1801A9650 (__imp_load_GetThemeBackgroundExtent.c)
 *     __imp_load_DrawThemeText @ 0x1801A9670 (__imp_load_DrawThemeText.c)
 *     __imp_load_IsAppThemed @ 0x1801A9690 (__imp_load_IsAppThemed.c)
 *     __imp_load_IsThemeActive @ 0x1801A96B0 (__imp_load_IsThemeActive.c)
 *     __imp_load_GetThemeColor @ 0x1801A96D0 (__imp_load_GetThemeColor.c)
 *     __imp_load_DrawThemeBackgroundEx @ 0x1801A96F0 (__imp_load_DrawThemeBackgroundEx.c)
 *     __imp_load_SetWindowTheme @ 0x1801A9710 (__imp_load_SetWindowTheme.c)
 *     __imp_load_EnableThemeDialogTexture @ 0x1801A9730 (__imp_load_EnableThemeDialogTexture.c)
 *     __imp_load_BufferedPaintInit @ 0x1801A9750 (__imp_load_BufferedPaintInit.c)
 *     __imp_load_BufferedPaintUnInit @ 0x1801A9770 (__imp_load_BufferedPaintUnInit.c)
 *     __imp_load_BeginBufferedPaint @ 0x1801A9790 (__imp_load_BeginBufferedPaint.c)
 *     __imp_load_EndBufferedPaint @ 0x1801A97B0 (__imp_load_EndBufferedPaint.c)
 *     __imp_load_GetThemeFont @ 0x1801A97D0 (__imp_load_GetThemeFont.c)
 *     __imp_load_GetWindowTheme @ 0x1801A97F0 (__imp_load_GetWindowTheme.c)
 *     __imp_load_GetThemeMargins @ 0x1801A9810 (__imp_load_GetThemeMargins.c)
 *     __imp_load_GetThemeAppProperties @ 0x1801A9830 (__imp_load_GetThemeAppProperties.c)
 *     __imp_load_GetCurrentThemeName @ 0x1801A9850 (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_GetColorFromPreference @ 0x1801A9870 (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x1801A9890 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_SetUserColorPreference @ 0x1801A98B0 (__imp_load_SetUserColorPreference.c)
 *     __imp_load_GetDefaultColorPreference @ 0x1801A98D0 (__imp_load_GetDefaultColorPreference.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180076AF0 (__delayLoadHelper2.c)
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
