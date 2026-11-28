/*
 * XREFs of sub_180054D24 @ 0x180054D24
 * Callers:
 *     sub_180054178 @ 0x180054178 (sub_180054178.c)
 *     sub_180054670 @ 0x180054670 (sub_180054670.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ @ 0x180054AE8 (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ.c)
 *     sub_1801E2500 @ 0x1801E2500 (sub_1801E2500.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_3 @ 0x180439C6C (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_3.c)
 *     sub_18043C704 @ 0x18043C704 (sub_18043C704.c)
 *     sub_18043C770 @ 0x18043C770 (sub_18043C770.c)
 *     sub_18043C8C0 @ 0x18043C8C0 (sub_18043C8C0.c)
 * Callees:
 *     sub_180054E30 @ 0x180054E30 (sub_180054E30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180054D24(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_180054E30 )
      return sub_180054E30(v1);
    else
      return v3(v1);
  }
  return result;
}
