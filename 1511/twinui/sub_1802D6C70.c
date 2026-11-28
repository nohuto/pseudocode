/*
 * XREFs of sub_1802D6C70 @ 0x1802D6C70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_OWORD *__fastcall sub_1802D6C70(__int64 a1, _OWORD *a2)
{
  __int64 v2; // rdi
  __int64 *v3; // r14
  __int64 v5; // rsi
  unsigned int v6; // eax
  _OWORD *result; // rax
  __int128 v8; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 144);
  v3 = *(__int64 **)(a1 + 208);
  v8 = 0LL;
  v5 = *v3;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 360LL))(v2);
  (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(v5 + 32))(v3, v6, 0LL, 0LL, 0LL, &v8);
  result = a2;
  *a2 = v8;
  return result;
}
