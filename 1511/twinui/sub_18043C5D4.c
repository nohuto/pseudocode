/*
 * XREFs of sub_18043C5D4 @ 0x18043C5D4
 * Callers:
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_3 @ 0x180439C6C (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_3.c)
 *     sub_18043CA30 @ 0x18043CA30 (sub_18043CA30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18043C5D4(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 104);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), v1 - 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
}
