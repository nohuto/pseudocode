/*
 * XREFs of GetUserDefaultLCID @ 0x180056190
 * Callers:
 *     GetGeoInfoW @ 0x1800261C0 (GetGeoInfoW.c)
 *     Internal_EnumSystemLocales @ 0x180030000 (Internal_EnumSystemLocales.c)
 *     IsValidLocale @ 0x180031720 (IsValidLocale.c)
 *     GetUserDefaultLangID @ 0x180056180 (GetUserDefaultLangID.c)
 * Callees:
 *     GetSystemDefaultLCID @ 0x1800113E0 (GetSystemDefaultLCID.c)
 *     GetNlsTebCache @ 0x180027828 (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x180030CC0 (UpdateNlsInfoCache.c)
 *     NlsCheckStaleCache @ 0x1800380C0 (NlsCheckStaleCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800562DC (NlsInitIsInteractiveUserProcess.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  HANDLE *NlsTebCache; // rbx
  __int64 IsImpersonating; // rcx
  HANDLE *NlsCache; // rdi
  LCID *v3; // rax
  LCID result; // eax
  int IsInteractiveUserProcess; // eax
  HANDLE *Heap; // rax

  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  switch ( (_DWORD)IsImpersonating )
  {
    case 2:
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
      break;
    case 0:
      IsInteractiveUserProcess = gInteractiveLogonUserProcess;
      if ( gInteractiveLogonUserProcess == -1 )
        IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating);
      if ( IsInteractiveUserProcess )
      {
        if ( dword_18021A494 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
          word_18021A49A = 1;
        if ( word_18021A49A )
        {
          UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
          NlsTebCache = &gNlsProcessLocalCache;
          break;
        }
      }
      else
      {
        NlsCheckStaleCache();
      }
      NlsTebCache = &gNlsProcessLocalCache;
      break;
    case 1:
      NlsTebCache = GetNlsTebCache(1);
      NtCurrentTeb()->IsImpersonating = 2;
      break;
  }
  v3 = (LCID *)NlsTebCache[2];
  if ( !v3 )
    return GetSystemDefaultLCID();
  result = *v3;
  if ( result == 4096 )
    return 3072;
  return result;
}
