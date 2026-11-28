/*
 * XREFs of TxfMatchPageRange @ 0x1C02026C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfMatchPageRange(_RTL_AVL_TABLE *a1, _BYTE *a2, unsigned int *a3)
{
  __int64 v4; // r8
  unsigned __int64 v6; // r8

  if ( (a2[30] & 1) == 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221226098LL;
    v4 = 3416986LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226098LL, v4);
    return 3221226098LL;
  }
  v6 = *(_QWORD *)a3;
  if ( v6 >= *(_QWORD *)a2 + (unsigned __int64)*((unsigned int *)a2 + 6) )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221226098LL;
    v4 = 3417003LL;
    goto LABEL_4;
  }
  if ( v6 + a3[6] > *(_QWORD *)a2 )
    return 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226099LL, 3417007LL);
  return 3221226099LL;
}
