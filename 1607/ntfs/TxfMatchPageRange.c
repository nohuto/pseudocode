/*
 * XREFs of TxfMatchPageRange @ 0x1C01E29C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfMatchPageRange(_RTL_AVL_TABLE *a1, _BYTE *a2, unsigned int *a3)
{
  __int64 v4; // r8
  unsigned __int64 v6; // r8

  if ( (a2[30] & 1) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221226098LL;
    v4 = 3416961LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, v4);
    return 3221226098LL;
  }
  v6 = *(_QWORD *)a3;
  if ( v6 >= *(_QWORD *)a2 + (unsigned __int64)*((unsigned int *)a2 + 6) )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221226098LL;
    v4 = 3416978LL;
    goto LABEL_4;
  }
  if ( v6 + a3[6] > *(_QWORD *)a2 )
    return 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000273, 3416982LL);
  return 3221226099LL;
}
