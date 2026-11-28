/*
 * XREFs of NtfsGetNextCachedLcn @ 0x1C0131EB4
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C01315AC (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsGetNextCachedLcn(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  char result; // al
  _QWORD *v5; // rdx

  result = 0;
  if ( *(_WORD *)(a1 + 54) )
  {
    v5 = *(_QWORD **)a1;
    result = 1;
    *a3 = **(_QWORD **)a1;
    *a4 = v5[1];
  }
  return result;
}
