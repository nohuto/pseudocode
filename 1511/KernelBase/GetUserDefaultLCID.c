/*
 * XREFs of GetUserDefaultLCID @ 0x18000F2E0
 * Callers:
 *     GetGeoInfoW @ 0x1800173F0 (GetGeoInfoW.c)
 *     IsValidLocale @ 0x1800292E0 (IsValidLocale.c)
 *     Internal_EnumSystemLocales @ 0x18002AD10 (Internal_EnumSystemLocales.c)
 *     GetUserDefaultLangID @ 0x180070E00 (GetUserDefaultLangID.c)
 * Callees:
 *     NlsInitIsInteractiveUserProcess @ 0x18000F4A4 (NlsInitIsInteractiveUserProcess.c)
 *     sub_1800101DC @ 0x1800101DC (sub_1800101DC.c)
 *     sub_180019394 @ 0x180019394 (sub_180019394.c)
 *     sub_18001A8F0 @ 0x18001A8F0 (sub_18001A8F0.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  HANDLE *v0; // rsi
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  HANDLE *NlsCache; // rbx
  HANDLE *Heap; // rax
  LCID *v5; // rax
  LCID result; // eax

  v0 = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( IsImpersonating == 2 )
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
          LODWORD(v0) = 1;
          *((_WORD *)Heap + 1021) = 1;
        }
        else
        {
          NlsCache = &gNlsProcessLocalCache;
        }
        NtCurrentTeb()->NlsCache = NlsCache;
      }
      if ( NlsCache != &gNlsProcessLocalCache && ((_DWORD)v0 || *((_WORD *)NlsCache + 1021) == 1) )
      {
        *((_WORD *)NlsCache + 1021) = 1;
        sub_180019394(NlsCache, 0LL);
      }
    }
    v0 = NlsCache;
  }
  else if ( IsImpersonating )
  {
    if ( IsImpersonating == 1 )
    {
      v0 = (HANDLE *)sub_1800101DC();
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
    if ( IsInteractiveUserProcess )
    {
      if ( dword_1801C22D4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
        word_1801C22DA = 1;
      if ( word_1801C22DA )
        sub_180019394(&gNlsProcessLocalCache, 1LL);
      v0 = &gNlsProcessLocalCache;
    }
    else
    {
      sub_18001A8F0();
      v0 = &gNlsProcessLocalCache;
    }
  }
  v5 = (LCID *)v0[2];
  if ( !v5 )
    return GetSystemDefaultLCID();
  result = *v5;
  if ( result == 4096 )
    return 3072;
  return result;
}
