/*
 * XREFs of GetCurrentNlsCache @ 0x18003DAD0
 * Callers:
 *     ResolveLocaleName @ 0x180028240 (ResolveLocaleName.c)
 *     SortFindString @ 0x1800368E0 (SortFindString.c)
 *     lstrcmpW @ 0x180036C40 (lstrcmpW.c)
 *     CompareStringA @ 0x180036FA0 (CompareStringA.c)
 *     GetSortNode @ 0x180037670 (GetSortNode.c)
 *     SortCompareString @ 0x180037900 (SortCompareString.c)
 *     StrStrIW @ 0x180037C70 (StrStrIW.c)
 *     CompareStringW @ 0x180037E90 (CompareStringW.c)
 *     lstrcmpiW @ 0x1800380E0 (lstrcmpiW.c)
 *     LCMapStringW @ 0x180038380 (LCMapStringW.c)
 *     LCMapStringEx @ 0x1800384E0 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     GetLocaleInfoEx @ 0x18003A3E0 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x18003A4D0 (GetLocaleInfoW.c)
 *     GetUserOverrideWord @ 0x18003D9F0 (GetUserOverrideWord.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     NlsIsUserDefaultLocale @ 0x180040680 (NlsIsUserDefaultLocale.c)
 *     LocaleNameToLCID @ 0x180040D00 (LocaleNameToLCID.c)
 *     GetStringTypeExW @ 0x180051690 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180059040 (SetThreadLocale.c)
 *     GetUserDefaultLocaleName @ 0x180067AA0 (GetUserDefaultLocaleName.c)
 *     NlsClearUserOverrides @ 0x1800A415C (NlsClearUserOverrides.c)
 *     NlsUpdateLocale @ 0x1800A4520 (NlsUpdateLocale.c)
 *     SetLocaleInfoHelper @ 0x1800A4DBC (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800A5CDC (SetUserInfo.c)
 * Callees:
 *     NlsCheckStaleCache @ 0x180026B10 (NlsCheckStaleCache.c)
 *     GetNlsTebCache @ 0x18003DB9C (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x18003DE78 (UpdateNlsInfoCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18003FD98 (NlsInitIsInteractiveUserProcess.c)
 */

HANDLE *__fastcall GetCurrentNlsCache(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  HANDLE *result; // rax
  int v6; // ecx

  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v6 = IsImpersonating - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
        return (HANDLE *)GetNlsTebCache(0LL);
      else
        return 0LL;
    }
    else
    {
      result = (HANDLE *)GetNlsTebCache(1LL);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, a2, a3);
    if ( !IsInteractiveUserProcess )
    {
      NlsCheckStaleCache();
      return &gNlsProcessLocalCache;
    }
    if ( dword_1801F32F4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
      word_1801F32FA = 1;
    if ( !word_1801F32FA )
      return &gNlsProcessLocalCache;
    UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
    return &gNlsProcessLocalCache;
  }
  return result;
}
