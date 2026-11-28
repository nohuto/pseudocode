/*
 * XREFs of sub_18045DA4C @ 0x18045DA4C
 * Callers:
 *     sub_180459F04 @ 0x180459F04 (sub_180459F04.c)
 *     sub_18045A310 @ 0x18045A310 (sub_18045A310.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18045DA4C(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  return (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, 0x40000LL, &v3) == 0;
}
