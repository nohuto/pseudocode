/*
 * XREFs of __tailMerge_WinLangdb_dll @ 0x180010130
 * Callers:
 *     __imp_load_GetInputMethodTileName @ 0x180010110 (__imp_load_GetInputMethodTileName.c)
 *     __imp_load_GetInputMethodDescription @ 0x1800101C0 (__imp_load_GetInputMethodDescription.c)
 *     __imp_load_IsImeInputMethod @ 0x1800101F0 (__imp_load_IsImeInputMethod.c)
 *     __imp_load_SetUserLanguages @ 0x180010210 (__imp_load_SetUserLanguages.c)
 *     __imp_load_TransformInputMethodsForLanguage @ 0x180010230 (__imp_load_TransformInputMethodsForLanguage.c)
 *     __imp_load_LanguagesDatabaseGetChildLanguages @ 0x180010250 (__imp_load_LanguagesDatabaseGetChildLanguages.c)
 *     __imp_load_GetDefaultInputMethodForLanguage @ 0x180010270 (__imp_load_GetDefaultInputMethodForLanguage.c)
 *     __imp_load_LanguagesDatabaseHasChildren @ 0x1800102A0 (__imp_load_LanguagesDatabaseHasChildren.c)
 *     __imp_load_Bcp47GetNativeName @ 0x1800102C0 (__imp_load_Bcp47GetNativeName.c)
 *     __imp_load_Bcp47GetLocalizedName @ 0x1800102F0 (__imp_load_Bcp47GetLocalizedName.c)
 *     __imp_load_Bcp47GetLocalizedScript @ 0x180010320 (__imp_load_Bcp47GetLocalizedScript.c)
 *     __imp_load_Bcp47GetEnglishName @ 0x180010350 (__imp_load_Bcp47GetEnglishName.c)
 *     __imp_load_EnsureLanguageProfileExists @ 0x180010380 (__imp_load_EnsureLanguageProfileExists.c)
 *     __imp_load_GetCompatibleInputMethodsForLanguage @ 0x1800103A0 (__imp_load_GetCompatibleInputMethodsForLanguage.c)
 *     __imp_load_IsTouchEnabledInputMethod @ 0x1800103C0 (__imp_load_IsTouchEnabledInputMethod.c)
 *     __imp_load_IsImmersiveInputMethod @ 0x1800103E0 (__imp_load_IsImmersiveInputMethod.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180264BF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WinLangdb_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_WinLangdb_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
