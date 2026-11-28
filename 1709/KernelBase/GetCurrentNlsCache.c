/*
 * XREFs of GetCurrentNlsCache @ 0x180035210
 * Callers:
 *     NlsIsUserDefaultLocale @ 0x18002EDC0 (NlsIsUserDefaultLocale.c)
 *     ResolveLocaleName @ 0x180030620 (ResolveLocaleName.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetLocaleInfoEx @ 0x180031B30 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x180031C20 (GetLocaleInfoW.c)
 *     GetUserOverrideWord @ 0x180035130 (GetUserOverrideWord.c)
 *     SHLoadIndirectStringInternal @ 0x180035E30 (SHLoadIndirectStringInternal.c)
 *     lstrcmpW @ 0x180036250 (lstrcmpW.c)
 *     SortFindString @ 0x1800365B0 (SortFindString.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     StrStrIW @ 0x180036B40 (StrStrIW.c)
 *     SortCompareString @ 0x180036D60 (SortCompareString.c)
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 *     lstrcmpiW @ 0x180037960 (lstrcmpiW.c)
 *     LCMapStringW @ 0x180037C10 (LCMapStringW.c)
 *     CompareStringW @ 0x180037D70 (CompareStringW.c)
 *     LCMapStringEx @ 0x180037FB0 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     GetStringTypeExW @ 0x180059E40 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x18005F3F0 (SetThreadLocale.c)
 *     GetUserDefaultLocaleName @ 0x180070AD0 (GetUserDefaultLocaleName.c)
 *     NlsClearUserOverrides @ 0x1800B87D8 (NlsClearUserOverrides.c)
 *     NlsUpdateLocale @ 0x1800B8BA0 (NlsUpdateLocale.c)
 *     SetLocaleInfoHelper @ 0x1800B9464 (SetLocaleInfoHelper.c)
 *     NlsSetUserLocale @ 0x1800C1FA0 (NlsSetUserLocale.c)
 * Callees:
 *     NlsCheckStaleCache @ 0x1800139A0 (NlsCheckStaleCache.c)
 *     UpdateNlsInfoCache @ 0x18002EE5C (UpdateNlsInfoCache.c)
 *     GetNlsTebCache @ 0x1800352D4 (GetNlsTebCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18005D180 (NlsInitIsInteractiveUserProcess.c)
 */

HANDLE *__fastcall GetCurrentNlsCache(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  HANDLE *result; // rax
  int v7; // ecx

  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v7 = IsImpersonating - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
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
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, a2, a3, a4);
    if ( !IsInteractiveUserProcess )
    {
      NlsCheckStaleCache();
      return &gNlsProcessLocalCache;
    }
    if ( dword_1802336D4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
      word_1802336DA = 1;
    if ( !word_1802336DA )
      return &gNlsProcessLocalCache;
    UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
    return &gNlsProcessLocalCache;
  }
  return result;
}
