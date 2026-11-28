/*
 * XREFs of sub_180009640 @ 0x180009640
 * Callers:
 *     sub_18000AFA0 @ 0x18000AFA0 (sub_18000AFA0.c)
 * Callees:
 *     sub_180009568 @ 0x180009568 (sub_180009568.c)
 *     sub_180047A50 @ 0x180047A50 (sub_180047A50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180009640(__int64 a1)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64); // rdi

  sub_180009568(a1 - 64, 0);
  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL);
  if ( v3 == sub_180047A50 )
    return sub_180047A50(v2);
  else
    return v3(v2);
}
