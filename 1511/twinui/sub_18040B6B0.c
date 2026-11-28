/*
 * XREFs of sub_18040B6B0 @ 0x18040B6B0
 * Callers:
 *     sub_18040A95C @ 0x18040A95C (sub_18040A95C.c)
 *     sub_18040ABA0 @ 0x18040ABA0 (sub_18040ABA0.c)
 *     sub_18040ADE4 @ 0x18040ADE4 (sub_18040ADE4.c)
 *     sub_18040B028 @ 0x18040B028 (sub_18040B028.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802098E8 @ 0x1802098E8 (sub_1802098E8.c)
 */

__int64 *__fastcall sub_18040B6B0(__int64 *a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rsi

  v3 = *a2;
  *a1 = *a2;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  sub_1802098E8((__int64)(a1 + 1), a3);
  return a1;
}
