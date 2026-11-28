/*
 * XREFs of sub_18000FBC8 @ 0x18000FBC8
 * Callers:
 *     sub_18000FC28 @ 0x18000FC28 (sub_18000FC28.c)
 *     sub_18010CB10 @ 0x18010CB10 (sub_18010CB10.c)
 * Callees:
 *     sub_1800043D0 @ 0x1800043D0 (sub_1800043D0.c)
 *     sub_18000FCD0 @ 0x18000FCD0 (sub_18000FCD0.c)
 *     sub_180046350 @ 0x180046350 (sub_180046350.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000FBC8(__int64 a1)
{
  __int64 (*v1)(void); // rdi

  v1 = *(__int64 (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( v1 == sub_18000FCD0 )
    return sub_18000FCD0();
  if ( v1 == sub_180046350 )
    return sub_180046350();
  if ( (char *)v1 == (char *)sub_1800043D0 )
    return sub_1800043D0(a1);
  return ((__int64 (__fastcall *)(__int64))v1)(a1);
}
