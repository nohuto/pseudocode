/*
 * XREFs of __tailMerge_UxTheme_dll @ 0x180121D40
 * Callers:
 *     __imp_load_OpenThemeData @ 0x180121D34 (__imp_load_OpenThemeData.c)
 *     __imp_load_GetThemeInt @ 0x180121DB9 (__imp_load_GetThemeInt.c)
 *     __imp_load_GetThemeColor @ 0x180121DC5 (__imp_load_GetThemeColor.c)
 *     __imp_load_CloseThemeData @ 0x180121DD1 (__imp_load_CloseThemeData.c)
 *     __imp_load_GetThemeAnimationProperty @ 0x180121DDD (__imp_load_GetThemeAnimationProperty.c)
 *     __imp_load_GetThemeAnimationTransform @ 0x180121DE9 (__imp_load_GetThemeAnimationTransform.c)
 *     __imp_load_GetThemeTimingFunction @ 0x180121DF5 (__imp_load_GetThemeTimingFunction.c)
 *     __imp_load_GetColorFromPreference @ 0x180121E01 (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x180121E0D (__imp_load_GetUserColorPreference.c)
 *     __imp_load_IsCompositionActive @ 0x180121E19 (__imp_load_IsCompositionActive.c)
 *     __imp_load_GetIsImmersiveColorUsingHighContrast @ 0x180121E25 (__imp_load_GetIsImmersiveColorUsingHighContrast.c)
 *     __imp_load_RefreshImmersiveColorPolicyState @ 0x180121E31 (__imp_load_RefreshImmersiveColorPolicyState.c)
 *     __imp_load_GetCurrentThemeName @ 0x180121E3D (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_GetThemeFont @ 0x180121E49 (__imp_load_GetThemeFont.c)
 *     __imp_load_DrawThemeBackground @ 0x180121E55 (__imp_load_DrawThemeBackground.c)
 *     __imp_load_DrawThemeTextEx @ 0x180121E61 (__imp_load_DrawThemeTextEx.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_UxTheme_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_UxTheme_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
