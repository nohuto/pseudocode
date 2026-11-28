/*
 * XREFs of sub_1801411C8 @ 0x1801411C8
 * Callers:
 *     sub_180037E74 @ 0x180037E74 (sub_180037E74.c)
 *     sub_1800638A4 @ 0x1800638A4 (sub_1800638A4.c)
 * Callees:
 *     sub_18014117C @ 0x18014117C (sub_18014117C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

volatile signed __int32 **__fastcall sub_1801411C8(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    sub_18014117C(&v5);
  }
  return a1;
}
