/*
 * XREFs of sub_1800101DC @ 0x1800101DC
 * Callers:
 *     GetUserDefaultLCID @ 0x18000F2E0 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180010110 (GetCurrentNlsCache.c)
 *     GetLocaleInfoHelper @ 0x180010900 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180012C00 (GetUserOverrideString.c)
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 * Callees:
 *     sub_180019394 @ 0x180019394 (sub_180019394.c)
 */

HANDLE *__fastcall sub_1800101DC(int a1)
{
  HANDLE *NlsCache; // rbx
  HANDLE *Heap; // rax

  if ( BasepIsSecureProcess )
    return &gNlsProcessLocalCache;
  NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
  if ( !NlsCache )
  {
    Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x800uLL);
    NlsCache = Heap;
    if ( Heap )
    {
      Heap[2] = 0LL;
      a1 = 1;
      *Heap = 0LL;
      Heap[1] = 0LL;
      *((_WORD *)Heap + 1020) = 3;
      *((_WORD *)Heap + 1021) = 1;
    }
    else
    {
      NlsCache = &gNlsProcessLocalCache;
    }
    NtCurrentTeb()->NlsCache = NlsCache;
  }
  if ( NlsCache != &gNlsProcessLocalCache && (a1 || *((_WORD *)NlsCache + 1021) == 1) )
  {
    *((_WORD *)NlsCache + 1021) = 1;
    sub_180019394(NlsCache, 0LL);
  }
  return NlsCache;
}
