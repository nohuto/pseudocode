/*
 * XREFs of ??$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z @ 0x180056430
 * Callers:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DPA_DeleteCB<CAce>(HLOCAL *p, void *pData)
{
  HANDLE ProcessHeap; // rax

  if ( p )
  {
    LocalFree(p[1]);
    LocalFree(p[2]);
    *((_DWORD *)p + 7) &= ~0x80000000;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, p);
  }
  return 1LL;
}
