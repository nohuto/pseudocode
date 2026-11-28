/*
 * XREFs of sub_1802858D4 @ 0x1802858D4
 * Callers:
 *     sub_180285590 @ 0x180285590 (sub_180285590.c)
 *     sub_18028620C @ 0x18028620C (sub_18028620C.c)
 *     sub_180286D80 @ 0x180286D80 (sub_180286D80.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180285CE0 @ 0x180285CE0 (sub_180285CE0.c)
 */

__int64 __fastcall sub_1802858D4(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 result; // rax
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *(__int64 **)(a1 + 32);
  *(_BYTE *)(a1 + 104) = 0;
  v2 = *v1;
  v3 = sub_180285CE0(a1, v5);
  result = (*(__int64 (__fastcall **)(__int64 *, __int64))(v2 + 32))(v1, v3);
  if ( (int)result < 0 )
    return sub_180145174((int)retaddr, 546, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", result);
  return result;
}
