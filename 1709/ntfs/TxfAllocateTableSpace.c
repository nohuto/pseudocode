/*
 * XREFs of TxfAllocateTableSpace @ 0x1C016DB10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

PVOID __fastcall TxfAllocateTableSpace(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)a1->TableContext + 57);
  if ( a2 > ~v2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 4263406LL);
    ExRaiseStatus(-1073741670);
  }
  return ExAllocatePoolWithTag((POOL_TYPE)17, v2 + a2, 0x53495854u);
}
