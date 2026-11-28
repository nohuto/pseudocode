/*
 * XREFs of sub_180517CDC @ 0x180517CDC
 * Callers:
 *     sub_180517890 @ 0x180517890 (sub_180517890.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180517CDC(__int64 a1, __int64 a2)
{
  int v3; // r9d
  int v4; // edx
  unsigned int v5; // r8d
  __int64 result; // rax
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+40h] [rbp-28h]

  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v7);
  v3 = v7;
  v4 = 100 * v8 / 100;
  v5 = (unsigned int)(DWORD2(v7) - v7 - v4) >> 1;
  *(_OWORD *)a2 = v7;
  *(_DWORD *)a2 = v5 + v3;
  result = v4 + v5 + v3;
  *(_DWORD *)(a2 + 8) = result;
  return result;
}
