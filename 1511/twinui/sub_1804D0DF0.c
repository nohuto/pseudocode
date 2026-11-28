/*
 * XREFs of sub_1804D0DF0 @ 0x1804D0DF0
 * Callers:
 *     sub_1804D00BC @ 0x1804D00BC (sub_1804D00BC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1804D0DF0(__int64 *a1)
{
  __int64 v1; // r14
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[5];
  if ( v1 )
  {
    if ( a1[12] )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 40LL))(a1[5], a1[12]);
      a1[12] = 0LL;
    }
    sub_180008184(a1 + 5);
  }
  sub_1800C6098((__int64)(a1 + 6), (__int64)&v3);
  a1[11] = 0LL;
  sub_18014542C(&v3);
}
