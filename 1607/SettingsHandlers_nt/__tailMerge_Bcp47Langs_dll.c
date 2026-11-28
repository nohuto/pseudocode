/*
 * XREFs of __tailMerge_Bcp47Langs_dll @ 0x18001B560
 * Callers:
 *     __imp_load_GetHttpAcceptLanguageOptOut @ 0x18001B540 (__imp_load_GetHttpAcceptLanguageOptOut.c)
 *     __imp_load_ClearHttpAcceptLanguageOptOut @ 0x18001B5E0 (__imp_load_ClearHttpAcceptLanguageOptOut.c)
 *     __imp_load_SetHttpAcceptLanguageOptOut @ 0x18001B600 (__imp_load_SetHttpAcceptLanguageOptOut.c)
 *     __imp_load_GetUserLanguagesForUser @ 0x18001B620 (__imp_load_GetUserLanguagesForUser.c)
 *     __imp_load_Bcp47GetDistance @ 0x18001B640 (__imp_load_Bcp47GetDistance.c)
 *     __imp_load_Bcp47GetMuiForm @ 0x18001B660 (__imp_load_Bcp47GetMuiForm.c)
 *     __imp_load_Bcp47GetIsoLanguageCode @ 0x18001B680 (__imp_load_Bcp47GetIsoLanguageCode.c)
 *     __imp_load_Bcp47FromLcid @ 0x18001B6A0 (__imp_load_Bcp47FromLcid.c)
 *     __imp_load_Bcp47GetIsoScriptCode @ 0x18001B6C0 (__imp_load_Bcp47GetIsoScriptCode.c)
 *     __imp_load_RemoveUserLanguageInputMethods @ 0x18003F5B0 (__imp_load_RemoveUserLanguageInputMethods.c)
 *     __imp_load_GetUserLanguages @ 0x18003F5D0 (__imp_load_GetUserLanguages.c)
 *     __imp_load_GetUserLanguageInputMethods @ 0x18003F5F0 (__imp_load_GetUserLanguageInputMethods.c)
 *     __imp_load_GetPendingUserDisplayLanguage @ 0x18003F610 (__imp_load_GetPendingUserDisplayLanguage.c)
 *     __imp_load_GetUserDisplayLanguageOverride @ 0x18003F630 (__imp_load_GetUserDisplayLanguageOverride.c)
 *     __imp_load_SetInputMethodOverride @ 0x18003F650 (__imp_load_SetInputMethodOverride.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802D1E10 (__delayLoadHelper2.c)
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
