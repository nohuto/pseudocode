/*
 * XREFs of sub_18033B560 @ 0x18033B560
 * Callers:
 *     __multtenpow12_0 @ 0x180314D60 (__multtenpow12_0.c)
 *     sub_18033B438 @ 0x18033B438 (sub_18033B438.c)
 *     sub_18033B50C @ 0x18033B50C (sub_18033B50C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033D7F8 @ 0x18033D7F8 (sub_18033D7F8.c)
 */

__int64 __fastcall sub_18033B560(_QWORD *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 32LL))(*a1) + 216;
  v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 72LL))(v1, &v6);
  return sub_18033D7F8(a1 + 1, v4, v3);
}
