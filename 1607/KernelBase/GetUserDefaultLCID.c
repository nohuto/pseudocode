/*
 * XREFs of GetUserDefaultLCID @ 0x18003FC40
 * Callers:
 *     IsValidLocale @ 0x1800271A0 (IsValidLocale.c)
 *     Internal_EnumSystemLocales @ 0x18003EFD0 (Internal_EnumSystemLocales.c)
 *     GetGeoInfoW @ 0x1800406B0 (GetGeoInfoW.c)
 *     GetUserDefaultLangID @ 0x180042200 (GetUserDefaultLangID.c)
 * Callees:
 *     GetSystemDefaultLCID @ 0x18001C2C0 (GetSystemDefaultLCID.c)
 *     NlsCheckStaleCache @ 0x180026B10 (NlsCheckStaleCache.c)
 *     GetNlsTebCache @ 0x18003DB9C (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x18003DE78 (UpdateNlsInfoCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18003FD98 (NlsInitIsInteractiveUserProcess.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  HANDLE *NlsTebCache; // rdi
  __int64 IsImpersonating; // rcx
  HANDLE *NlsCache; // rbx
  LCID *v3; // rax
  LCID result; // eax
  int IsInteractiveUserProcess; // eax
  HANDLE *Heap; // rax

  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( (_DWORD)IsImpersonating == 2 )
  {
    if ( BasepIsSecureProcess )
    {
      NlsCache = &gNlsProcessLocalCache;
    }
    else
    {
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
          LODWORD(NlsTebCache) = 1;
          *((_WORD *)Heap + 1021) = 1;
        }
        else
        {
          NlsCache = &gNlsProcessLocalCache;
        }
        NtCurrentTeb()->NlsCache = NlsCache;
      }
      if ( NlsCache != &gNlsProcessLocalCache && ((_DWORD)NlsTebCache || *((_WORD *)NlsCache + 1021) == 1) )
      {
        *((_WORD *)NlsCache + 1021) = 1;
        UpdateNlsInfoCache((__int64)NlsCache, 0);
      }
    }
    NlsTebCache = NlsCache;
  }
  else if ( (_DWORD)IsImpersonating )
  {
    if ( (_DWORD)IsImpersonating == 1 )
    {
      NlsTebCache = GetNlsTebCache(1);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_1801F32F4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
        word_1801F32FA = 1;
      if ( word_1801F32FA )
        UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
      NlsTebCache = &gNlsProcessLocalCache;
    }
    else
    {
      NlsCheckStaleCache();
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  v3 = (LCID *)NlsTebCache[2];
  if ( !v3 )
    return GetSystemDefaultLCID();
  result = *v3;
  if ( result == 4096 )
    return 3072;
  return result;
}
