/*
 * XREFs of sub_1800249B0 @ 0x1800249B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800249B0(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rdi

  v2 = a1 + 312;
  v3 = *(_QWORD *)(a1 + 312);
  if ( v3 )
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v3 + 32LL))(*(_QWORD *)(a1 + 312), a2);
    sub_1800CE624(v2);
  }
  return 0LL;
}
