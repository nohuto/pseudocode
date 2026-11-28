/*
 * XREFs of sub_180503820 @ 0x180503820
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180503820(__int64 a1)
{
  __int64 *v1; // r14
  __int64 v2; // rdi
  __int64 v3; // rsi

  v1 = (__int64 *)(a1 + 144);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 144);
  if ( v3 )
  {
    if ( a1 != 16 )
      v2 = a1 + 72;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v3 + 64LL))(*(_QWORD *)(a1 + 144), v2);
    sub_1800CE624(v1);
  }
  return 0LL;
}
