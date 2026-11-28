/*
 * XREFs of sub_18023B948 @ 0x18023B948
 * Callers:
 *     sub_18023E500 @ 0x18023E500 (sub_18023E500.c)
 *     sub_1802417A0 @ 0x1802417A0 (sub_1802417A0.c)
 *     sub_180243E90 @ 0x180243E90 (sub_180243E90.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18023B948(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rcx

  v1 = a1[11];
  if ( v1 )
  {
    a1[11] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  sub_1800C57DC((__int64)(a1 + 5));
  sub_1800C57DC((__int64)(a1 + 1));
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    sub_180107F00(v3);
  }
}
