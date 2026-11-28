/*
 * XREFs of sub_1805941B4 @ 0x1805941B4
 * Callers:
 *     sub_180594A14 @ 0x180594A14 (sub_180594A14.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180593EB0 @ 0x180593EB0 (sub_180593EB0.c)
 */

__int64 *__fastcall sub_1805941B4(__int64 *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v3 = sub_180593EB0((__int64 *)&v7, a2);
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
