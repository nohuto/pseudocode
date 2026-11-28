/*
 * XREFs of TxfAllocateCachedHandle @ 0x1C01FD620
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

PVOID __fastcall TxfAllocateCachedHandle(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(*((_QWORD *)a1->TableContext + 27) + 104LL);
  if ( a2 > ~v2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2558956LL);
    ExRaiseStatus(-1073741670);
  }
  return ExAllocatePoolWithTag((POOL_TYPE)17, v2 + a2, 0x54485854u);
}
