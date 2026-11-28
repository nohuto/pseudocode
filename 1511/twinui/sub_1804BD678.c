/*
 * XREFs of sub_1804BD678 @ 0x1804BD678
 * Callers:
 *     sub_1804BE70C @ 0x1804BE70C (sub_1804BE70C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804BD678(__int64 *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  __int16 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v4 = *a1;
  v6 = 4127;
  v7 = a4;
  v8 = a3;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int16 *))(*(_QWORD *)v4 + 32LL))(v4, a2, &v6);
}
