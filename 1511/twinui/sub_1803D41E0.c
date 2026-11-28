/*
 * XREFs of sub_1803D41E0 @ 0x1803D41E0
 * Callers:
 *     sub_1803D3FF0 @ 0x1803D3FF0 (sub_1803D3FF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D3B50 @ 0x1803D3B50 (sub_1803D3B50.c)
 */

__int64 *__fastcall sub_1803D41E0(__int64 *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v3 = sub_1803D3B50((__int64 *)&v7, a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = (__int64)v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
