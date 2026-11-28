/*
 * XREFs of sub_1803222D0 @ 0x1803222D0
 * Callers:
 *     sub_1803116B0 @ 0x1803116B0 (sub_1803116B0.c)
 *     sub_180314610 @ 0x180314610 (sub_180314610.c)
 *     sub_180319CB4 @ 0x180319CB4 (sub_180319CB4.c)
 *     sub_18031E5F0 @ 0x18031E5F0 (sub_18031E5F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803222D0(DirectUI::Element *a1)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)a1 + 24);
  if ( !v1 || !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 88LL))(*((_QWORD *)a1 + 24)) )
    DirectUI::Element::SetKeyFocus(a1);
}
