/*
 * XREFs of GetCurrentNlsCache @ 0x18002F500
 * Callers:
 *     lstrcmpW @ 0x180028D20 (lstrcmpW.c)
 *     SortFindString @ 0x180029070 (SortFindString.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     CompareStringA @ 0x1800295F0 (CompareStringA.c)
 *     StrStrIW @ 0x180029D10 (StrStrIW.c)
 *     SortCompareString @ 0x180029F30 (SortCompareString.c)
 *     lstrcmpiW @ 0x18002A390 (lstrcmpiW.c)
 *     CompareStringW @ 0x18002A640 (CompareStringW.c)
 *     LCMapStringW @ 0x18002A890 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18002A9F0 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     GetLocaleInfoEx @ 0x18002BCF0 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x18002BF10 (GetLocaleInfoW.c)
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 *     GetUserOverrideWord @ 0x18002F420 (GetUserOverrideWord.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     ResolveLocaleName @ 0x180030B10 (ResolveLocaleName.c)
 *     GetStringTypeExW @ 0x180047FD0 (GetStringTypeExW.c)
 *     LocaleNameToLCID @ 0x180057A60 (LocaleNameToLCID.c)
 *     NlsIsUserDefaultLocale @ 0x180058B00 (NlsIsUserDefaultLocale.c)
 *     GetUserDefaultLocaleName @ 0x180068280 (GetUserDefaultLocaleName.c)
 *     NlsClearUserOverrides @ 0x1800B6218 (NlsClearUserOverrides.c)
 *     NlsUpdateLocale @ 0x1800B65E0 (NlsUpdateLocale.c)
 *     SetLocaleInfoHelper @ 0x1800B6E74 (SetLocaleInfoHelper.c)
 *     NlsSetUserLocale @ 0x1800BF13C (NlsSetUserLocale.c)
 * Callees:
 *     GetNlsTebCache @ 0x180027828 (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x180030CC0 (UpdateNlsInfoCache.c)
 *     NlsCheckStaleCache @ 0x1800380C0 (NlsCheckStaleCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800562DC (NlsInitIsInteractiveUserProcess.c)
 */

HANDLE *__fastcall GetCurrentNlsCache(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  HANDLE *result; // rax
  int v8; // ecx
  HANDLE *NlsCache; // r14
  HANDLE *Heap; // rax

  v4 = 0;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v8 = IsImpersonating - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        if ( BasepIsSecureProcess )
          return &gNlsProcessLocalCache;
        NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
        if ( !NlsCache )
        {
          Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x800uLL);
          NlsCache = Heap;
          if ( Heap )
          {
            *Heap = 0LL;
            Heap[1] = 0LL;
            Heap[2] = 0LL;
            *((_WORD *)Heap + 1020) = 3;
            v4 = 1;
            *((_WORD *)Heap + 1021) = 1;
          }
          else
          {
            NlsCache = &gNlsProcessLocalCache;
          }
          NtCurrentTeb()->NlsCache = NlsCache;
        }
        if ( NlsCache != &gNlsProcessLocalCache && (v4 || *((_WORD *)NlsCache + 1021) == 1) )
        {
          *((_WORD *)NlsCache + 1021) = 1;
          UpdateNlsInfoCache(NlsCache, 0LL);
        }
        return NlsCache;
      }
      else
      {
        return 0LL;
      }
    }
    else
    {
      result = GetNlsTebCache(1);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, a2, a3, a4);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_18021A494 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
        word_18021A49A = 1;
      if ( word_18021A49A )
        UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
      return &gNlsProcessLocalCache;
    }
    else
    {
      NlsCheckStaleCache(IsImpersonating, a2, a3, a4);
      return &gNlsProcessLocalCache;
    }
  }
  return result;
}
