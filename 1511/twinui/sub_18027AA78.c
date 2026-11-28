/*
 * XREFs of sub_18027AA78 @ 0x18027AA78
 * Callers:
 *     sub_1802794B0 @ 0x1802794B0 (sub_1802794B0.c)
 *     sub_18027A09C @ 0x18027A09C (sub_18027A09C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027A77C @ 0x18027A77C (sub_18027A77C.c)
 */

__int64 __fastcall sub_18027AA78(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 result; // rax
  __int64 v3; // rdi
  _OWORD *v4; // rbx
  _BYTE v5[64]; // [rsp+20h] [rbp-58h] BYREF

  v1 = *(__int64 **)(a1 + 80);
  result = 0LL;
  if ( v1 )
  {
    v3 = *v1;
    v4 = sub_18027A77C(a1, (__int64)v5, (int)((double)*(int *)(a1 + 32) * 1.100000023841858));
    return (*(__int64 (__fastcall **)(__int64 *, _OWORD *))(v3 + 24))(v1, v4);
  }
  return result;
}
