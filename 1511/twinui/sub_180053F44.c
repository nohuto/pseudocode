/*
 * XREFs of sub_180053F44 @ 0x180053F44
 * Callers:
 *     sub_180053EC0 @ 0x180053EC0 (sub_180053EC0.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ @ 0x180054AE8 (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180053F44(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 80);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 80), v1 - 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
}
