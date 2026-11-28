/*
 * XREFs of TxfAllocateCachedHandle @ 0x1C01CEED0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

PVOID __fastcall TxfAllocateCachedHandle(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(*((_QWORD *)a1->TableContext + 27) + 104LL);
  if ( a2 > -1 - v2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 2558957);
    ExRaiseStatus(-1073741670);
  }
  return ExAllocatePoolWithTag((POOL_TYPE)17, v2 + a2, 0x54485854u);
}
