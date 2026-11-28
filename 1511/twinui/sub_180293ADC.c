/*
 * XREFs of sub_180293ADC @ 0x180293ADC
 * Callers:
 *     sub_1802953E0 @ 0x1802953E0 (sub_1802953E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802938C4 @ 0x1802938C4 (sub_1802938C4.c)
 */

_QWORD *__fastcall sub_180293ADC(_QWORD *a1, _OWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = sub_1802938C4(&v7, a2);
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
