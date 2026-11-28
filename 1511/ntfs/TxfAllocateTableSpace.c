/*
 * XREFs of TxfAllocateTableSpace @ 0x1C0147500
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

PVOID __fastcall TxfAllocateTableSpace(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)a1->TableContext + 57);
  if ( a2 > -1 - v2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 4263394);
    ExRaiseStatus(-1073741670);
  }
  return ExAllocatePoolWithTag((POOL_TYPE)17, v2 + a2, 0x53495854u);
}
