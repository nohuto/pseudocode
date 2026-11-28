/*
 * XREFs of sub_1805899A0 @ 0x1805899A0
 * Callers:
 *     sub_180587780 @ 0x180587780 (sub_180587780.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805899A0(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v5; // edx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = a1;
  result = (*(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)a3 + 24LL))(a3, &v6, &v7);
  if ( (int)result >= 0 )
  {
    v5 = 24 * a2 / 0x64u;
    if ( v5 == (_DWORD)v6 && v5 == v7 )
      return 0LL;
    else
      return 2147942487LL;
  }
  return result;
}
