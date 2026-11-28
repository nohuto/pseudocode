/*
 * XREFs of sub_1800DB424 @ 0x1800DB424
 * Callers:
 *     sub_1800DCF04 @ 0x1800DCF04 (sub_1800DCF04.c)
 * Callees:
 *     sub_1800DB3D8 @ 0x1800DB3D8 (sub_1800DB3D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1800DB424(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    sub_1800DB3D8(&v5);
  }
  return a1;
}
