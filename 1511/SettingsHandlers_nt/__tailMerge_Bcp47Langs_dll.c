/*
 * XREFs of __tailMerge_Bcp47Langs_dll @ 0x18000FF60
 * Callers:
 *     __imp_load_GetHttpAcceptLanguageOptOut @ 0x18000FF40 (__imp_load_GetHttpAcceptLanguageOptOut.c)
 *     __imp_load_ClearHttpAcceptLanguageOptOut @ 0x18000FFE0 (__imp_load_ClearHttpAcceptLanguageOptOut.c)
 *     __imp_load_SetHttpAcceptLanguageOptOut @ 0x180010000 (__imp_load_SetHttpAcceptLanguageOptOut.c)
 *     __imp_load_GetUserLanguagesForUser @ 0x180010020 (__imp_load_GetUserLanguagesForUser.c)
 *     __imp_load_Bcp47GetDistance @ 0x180010040 (__imp_load_Bcp47GetDistance.c)
 *     __imp_load_Bcp47GetMuiForm @ 0x180010060 (__imp_load_Bcp47GetMuiForm.c)
 *     __imp_load_Bcp47GetIsoLanguageCode @ 0x180010090 (__imp_load_Bcp47GetIsoLanguageCode.c)
 *     __imp_load_Bcp47FromLcid @ 0x1800100C0 (__imp_load_Bcp47FromLcid.c)
 *     __imp_load_Bcp47GetIsoScriptCode @ 0x1800100E0 (__imp_load_Bcp47GetIsoScriptCode.c)
 *     __imp_load_RemoveUserLanguageInputMethods @ 0x180013930 (__imp_load_RemoveUserLanguageInputMethods.c)
 *     __imp_load_GetUserLanguages @ 0x180013950 (__imp_load_GetUserLanguages.c)
 *     __imp_load_GetUserLanguageInputMethods @ 0x180013970 (__imp_load_GetUserLanguageInputMethods.c)
 *     __imp_load_GetPendingUserDisplayLanguage @ 0x180013990 (__imp_load_GetPendingUserDisplayLanguage.c)
 *     __imp_load_GetUserDisplayLanguageOverride @ 0x1800139B0 (__imp_load_GetUserDisplayLanguageOverride.c)
 *     __imp_load_SetInputMethodOverride @ 0x1800139D0 (__imp_load_SetInputMethodOverride.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180264BF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_Bcp47Langs_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_Bcp47Langs_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
