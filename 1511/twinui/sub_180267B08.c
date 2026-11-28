/*
 * XREFs of sub_180267B08 @ 0x180267B08
 * Callers:
 *     sub_180267EB0 @ 0x180267EB0 (sub_180267EB0.c)
 *     sub_18026B018 @ 0x18026B018 (sub_18026B018.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180267B08(__int64 *a1)
{
  __int64 v2; // rdi

  sub_1800C57DC((__int64)(a1 + 10));
  sub_1800C57DC((__int64)(a1 + 2));
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
