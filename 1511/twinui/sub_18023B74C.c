/*
 * XREFs of sub_18023B74C @ 0x18023B74C
 * Callers:
 *     sub_18023E320 @ 0x18023E320 (sub_18023E320.c)
 *     sub_180242730 @ 0x180242730 (sub_180242730.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18023B74C(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rcx

  v1 = a1[7];
  if ( v1 )
  {
    a1[7] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  sub_1800C57DC((__int64)(a1 + 1));
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    sub_180107F00(v3);
  }
}
