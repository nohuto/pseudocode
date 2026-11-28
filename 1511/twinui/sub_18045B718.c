/*
 * XREFs of sub_18045B718 @ 0x18045B718
 * Callers:
 *     sub_1804583E0 @ 0x1804583E0 (sub_1804583E0.c)
 *     sub_180458550 @ 0x180458550 (sub_180458550.c)
 *     sub_18046102C @ 0x18046102C (sub_18046102C.c)
 *     sub_1804616D0 @ 0x1804616D0 (sub_1804616D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_18045B718(__int64 a1, int a2)
{
  int result; // eax
  DirectUI::Element *v5; // rcx

  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 752) + 40LL))(*(_QWORD *)(a1 + 752), 0LL);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 736) + 72LL))(*(_QWORD *)(a1 + 736), 0LL);
  v5 = *(DirectUI::Element **)(a1 + 728);
  if ( v5 )
  {
    if ( a2 != 1 )
      return DirectUI::Element::SetEnabled(v5, 0);
  }
  return result;
}
