/*
 * XREFs of TxfAllocateCachedHandle @ 0x1C01DB7C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

PVOID __fastcall TxfAllocateCachedHandle(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(*((_QWORD *)a1->TableContext + 27) + 104LL);
  if ( a2 > -1 - v2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 2558955LL);
    ExRaiseStatus(-1073741670);
  }
  return ExAllocatePoolWithTag((POOL_TYPE)17, v2 + a2, 0x54485854u);
}
