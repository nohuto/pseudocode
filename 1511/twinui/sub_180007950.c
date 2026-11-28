/*
 * XREFs of sub_180007950 @ 0x180007950
 * Callers:
 *     sub_180115DA0 @ 0x180115DA0 (sub_180115DA0.c)
 * Callees:
 *     sub_180110110 @ 0x180110110 (sub_180110110.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180007950(__int64 a1)
{
  __int64 (__fastcall *v1)(_QWORD, _QWORD); // rsi

  v1 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 24LL);
  if ( v1 == sub_180110110 )
    return sub_180110110(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  else
    return v1(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
}
