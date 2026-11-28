/*
 * XREFs of sub_180124E40 @ 0x180124E40
 * Callers:
 *     sub_1800BD57C @ 0x1800BD57C (sub_1800BD57C.c)
 *     sub_1800BDF8C @ 0x1800BDF8C (sub_1800BDF8C.c)
 * Callees:
 *     sub_180124DF4 @ 0x180124DF4 (sub_180124DF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

volatile signed __int32 **__fastcall sub_180124E40(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    sub_180124DF4(&v5);
  }
  return a1;
}
