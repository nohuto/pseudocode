/*
 * XREFs of sub_180030360 @ 0x180030360
 * Callers:
 *     sub_180030040 @ 0x180030040 (sub_180030040.c)
 * Callees:
 *     sub_180030488 @ 0x180030488 (sub_180030488.c)
 *     sub_180030590 @ 0x180030590 (sub_180030590.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180030360(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v4)(_QWORD); // rsi
  int v5; // eax

  v2 = *(_QWORD *)(a1 + 568);
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 200LL);
    if ( v4 == sub_180030590 )
      v5 = sub_180030590(*(_QWORD *)(a1 + 568));
    else
      v5 = ((__int64 (__fastcall *)(_QWORD, __int64))v4)(*(_QWORD *)(a1 + 568), a2);
    if ( v5 )
      sub_180030488(a1);
  }
}
