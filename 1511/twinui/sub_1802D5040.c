/*
 * XREFs of sub_1802D5040 @ 0x1802D5040
 * Callers:
 *     sub_1804AB284 @ 0x1804AB284 (sub_1804AB284.c)
 *     sub_1804AB5B0 @ 0x1804AB5B0 (sub_1804AB5B0.c)
 *     sub_1804BA38C @ 0x1804BA38C (sub_1804BA38C.c)
 * Callees:
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_18012CD10 @ 0x18012CD10 (sub_18012CD10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D5040(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  DWORD v7; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  result = sub_18012CD10(&v7);
  if ( (int)result >= 0 )
  {
    if ( v7 == *(_DWORD *)(a1 + 24) )
      return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 8))(*(_QWORD *)(a1 + 8), a2, a3);
    else
      return sub_1800D330C((_QWORD *)(a1 + 16), a2, a3);
  }
  return result;
}
