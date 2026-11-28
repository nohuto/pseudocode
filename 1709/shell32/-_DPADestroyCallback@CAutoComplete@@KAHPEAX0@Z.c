/*
 * XREFs of ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z @ 0x1800F9ED0
 * Callers:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::_DPADestroyCallback(HLOCAL *p, void *pData)
{
  HANDLE ProcessHeap; // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)p, 0xFFFFFFFF) == 1 && p )
  {
    LocalFree(p[2]);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, p);
  }
  return 1LL;
}
