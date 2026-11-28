/*
 * XREFs of __tailMerge_Bcp47Langs_dll @ 0x180017783
 * Callers:
 *     __imp_load_Bcp47FromLcid @ 0x180017777 (__imp_load_Bcp47FromLcid.c)
 *     __imp_load_Bcp47GetNlsForm @ 0x1800177FC (__imp_load_Bcp47GetNlsForm.c)
 *     __imp_load_GetHttpAcceptLanguageOptOut @ 0x180017808 (__imp_load_GetHttpAcceptLanguageOptOut.c)
 *     __imp_load_ClearHttpAcceptLanguageOptOut @ 0x180017814 (__imp_load_ClearHttpAcceptLanguageOptOut.c)
 *     __imp_load_SetHttpAcceptLanguageOptOut @ 0x180017820 (__imp_load_SetHttpAcceptLanguageOptOut.c)
 *     __imp_load_GetUserLanguagesForUser @ 0x18001782C (__imp_load_GetUserLanguagesForUser.c)
 *     __imp_load_Bcp47GetDistance @ 0x180017838 (__imp_load_Bcp47GetDistance.c)
 *     __imp_load_Bcp47GetIsoLanguageCode @ 0x180017850 (__imp_load_Bcp47GetIsoLanguageCode.c)
 *     __imp_load_Bcp47GetMuiForm @ 0x180017860 (__imp_load_Bcp47GetMuiForm.c)
 *     __imp_load_Bcp47GetIsoScriptCode @ 0x180017870 (__imp_load_Bcp47GetIsoScriptCode.c)
 *     __imp_load_RemoveUserLanguageInputMethods @ 0x180019CC8 (__imp_load_RemoveUserLanguageInputMethods.c)
 *     __imp_load_GetUserLanguages @ 0x180019CD4 (__imp_load_GetUserLanguages.c)
 *     __imp_load_GetUserLanguageInputMethods @ 0x180019CE0 (__imp_load_GetUserLanguageInputMethods.c)
 *     __imp_load_SetInputMethodOverride @ 0x180019CEC (__imp_load_SetInputMethodOverride.c)
 *     __imp_load_GetPendingUserDisplayLanguage @ 0x180019CF8 (__imp_load_GetPendingUserDisplayLanguage.c)
 *     __imp_load_GetUserDisplayLanguageOverride @ 0x180019D04 (__imp_load_GetUserDisplayLanguageOverride.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180011E00 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_Bcp47Langs_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_Bcp47Langs_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
