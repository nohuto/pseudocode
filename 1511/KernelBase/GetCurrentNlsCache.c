/*
 * XREFs of GetCurrentNlsCache @ 0x180010110
 * Callers:
 *     LocaleNameToLCID @ 0x18000E330 (LocaleNameToLCID.c)
 *     NlsIsUserDefaultLocale @ 0x18000EE30 (NlsIsUserDefaultLocale.c)
 *     GetUserOverrideWord @ 0x180010030 (GetUserOverrideWord.c)
 *     GetLocaleInfoEx @ 0x180010710 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x1800107F0 (GetLocaleInfoW.c)
 *     GetLocaleInfoA @ 0x180012EA0 (GetLocaleInfoA.c)
 *     CheckSpecialLocales @ 0x1800133C4 (CheckSpecialLocales.c)
 *     lstrcmpW @ 0x180013530 (lstrcmpW.c)
 *     FindNLSString @ 0x1800138A0 (FindNLSString.c)
 *     SortFindString @ 0x180013AA0 (SortFindString.c)
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     SortCompareString @ 0x180014040 (SortCompareString.c)
 *     CompareStringA @ 0x1800143F0 (CompareStringA.c)
 *     StrStrIW @ 0x180014AC0 (StrStrIW.c)
 *     lstrcmpiW @ 0x180014CE0 (lstrcmpiW.c)
 *     CompareStringW @ 0x180014F80 (CompareStringW.c)
 *     LCMapStringW @ 0x1800151F0 (LCMapStringW.c)
 *     LCMapStringEx @ 0x180015350 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     ResolveLocaleName @ 0x18002A740 (ResolveLocaleName.c)
 *     GetUserDefaultLocaleName @ 0x1800337A0 (GetUserDefaultLocaleName.c)
 *     GetStringTypeExW @ 0x18004F640 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180053990 (SetThreadLocale.c)
 *     NlsClearUserOverrides @ 0x1800A525C (NlsClearUserOverrides.c)
 *     NlsUpdateLocale @ 0x1800A5620 (NlsUpdateLocale.c)
 *     SetLocaleInfoHelper @ 0x1800A5EBC (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800A6DDC (SetUserInfo.c)
 * Callees:
 *     NlsInitIsInteractiveUserProcess @ 0x18000F4A4 (NlsInitIsInteractiveUserProcess.c)
 *     sub_1800101DC @ 0x1800101DC (sub_1800101DC.c)
 *     sub_180019394 @ 0x180019394 (sub_180019394.c)
 *     sub_18001A8F0 @ 0x18001A8F0 (sub_18001A8F0.c)
 */

HANDLE *GetCurrentNlsCache()
{
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  HANDLE *result; // rax
  ULONG v3; // ecx

  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( IsImpersonating )
  {
    v3 = IsImpersonating - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        return (HANDLE *)sub_1800101DC(0LL);
      else
        return 0LL;
    }
    else
    {
      result = (HANDLE *)sub_1800101DC(1LL);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
    if ( !IsInteractiveUserProcess )
    {
      sub_18001A8F0();
      return &gNlsProcessLocalCache;
    }
    if ( dword_1801C22D4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
      word_1801C22DA = 1;
    if ( !word_1801C22DA )
      return &gNlsProcessLocalCache;
    sub_180019394(&gNlsProcessLocalCache, 1LL);
    return &gNlsProcessLocalCache;
  }
  return result;
}
