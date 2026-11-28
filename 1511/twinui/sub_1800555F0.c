/*
 * XREFs of sub_1800555F0 @ 0x1800555F0
 * Callers:
 *     sub_180054670 @ 0x180054670 (sub_180054670.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ @ 0x180054AE8 (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ.c)
 *     sub_180054EF0 @ 0x180054EF0 (sub_180054EF0.c)
 *     sub_1800550B0 @ 0x1800550B0 (sub_1800550B0.c)
 *     sub_1800554D0 @ 0x1800554D0 (sub_1800554D0.c)
 *     sub_180058EC0 @ 0x180058EC0 (sub_180058EC0.c)
 *     sub_180059080 @ 0x180059080 (sub_180059080.c)
 *     sub_1801E250C @ 0x1801E250C (sub_1801E250C.c)
 * Callees:
 *     sub_180055760 @ 0x180055760 (sub_180055760.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800555F0(__int64 *a1)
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
    if ( v3 == sub_180055760 )
      return sub_180055760(v1);
    else
      return v3(v1);
  }
  return result;
}
