/*
 * XREFs of sub_18048D0D0 @ 0x18048D0D0
 * Callers:
 *     sub_18048C678 @ 0x18048C678 (sub_18048C678.c)
 *     sub_18048CF78 @ 0x18048CF78 (sub_18048CF78.c)
 *     sub_18048D370 @ 0x18048D370 (sub_18048D370.c)
 *     sub_18048D800 @ 0x18048D800 (sub_18048D800.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C99B0 @ 0x1800C99B0 (sub_1800C99B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18048D0D0(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64); // rdi

  sub_1800C57DC((__int64)(a1 + 8));
  sub_1800C57DC((__int64)(a1 + 4));
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( v3 == sub_1800C99B0 )
      sub_1800C99B0(v2);
    else
      v3(v2);
  }
}
