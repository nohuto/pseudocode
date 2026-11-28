/*
 * XREFs of TxfAllocateTableSpace @ 0x1C01DD480
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

PVOID __fastcall TxfAllocateTableSpace(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)a1->TableContext + 57);
  if ( a2 > -1 - v2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 4263418LL);
    ExRaiseStatus(-1073741670);
  }
  return ExAllocatePoolWithTag((POOL_TYPE)17, v2 + a2, 0x53495854u);
}
