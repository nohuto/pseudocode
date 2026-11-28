/*
 * XREFs of sub_180017E10 @ 0x180017E10
 * Callers:
 *     sub_1800144CC @ 0x1800144CC (sub_1800144CC.c)
 *     sub_180014838 @ 0x180014838 (sub_180014838.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_180017DB8 @ 0x180017DB8 (sub_180017DB8.c)
 *     sub_18001DF58 @ 0x18001DF58 (sub_18001DF58.c)
 *     sub_180048910 @ 0x180048910 (sub_180048910.c)
 *     sub_18004936C @ 0x18004936C (sub_18004936C.c)
 *     sub_1802022A0 @ 0x1802022A0 (sub_1802022A0.c)
 *     sub_18020273C @ 0x18020273C (sub_18020273C.c)
 *     sub_180510BD8 @ 0x180510BD8 (sub_180510BD8.c)
 *     sub_180513874 @ 0x180513874 (sub_180513874.c)
 *     sub_180599C90 @ 0x180599C90 (sub_180599C90.c)
 *     sub_180599DBC @ 0x180599DBC (sub_180599DBC.c)
 * Callees:
 *     sub_180017E60 @ 0x180017E60 (sub_180017E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180017E10(__int64 *a1)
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
    if ( v3 == sub_180017E60 )
      return sub_180017E60(v1);
    else
      return v3(v1);
  }
  return result;
}
