/*
 * XREFs of sub_180295AD0 @ 0x180295AD0
 * Callers:
 *     sub_1802967B0 @ 0x1802967B0 (sub_1802967B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180295A04 @ 0x180295A04 (sub_180295A04.c)
 */

_QWORD *__fastcall sub_180295AD0(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = sub_180295A04(&v7);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
