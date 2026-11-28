/*
 * XREFs of sub_18045C238 @ 0x18045C238
 * Callers:
 *     sub_180456D50 @ 0x180456D50 (sub_180456D50.c)
 *     sub_18045EDA0 @ 0x18045EDA0 (sub_18045EDA0.c)
 *     sub_18046102C @ 0x18046102C (sub_18046102C.c)
 *     sub_1804837F0 @ 0x1804837F0 (sub_1804837F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_18045C238(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int result; // eax
  DirectUI::Element *v5; // rcx

  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 752) + 40LL))(*(_QWORD *)(a1 + 752), a2);
  LOBYTE(v3) = 1;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 736) + 72LL))(*(_QWORD *)(a1 + 736), v3);
  v5 = *(DirectUI::Element **)(a1 + 728);
  if ( v5 )
    return DirectUI::Element::SetEnabled(v5, 1);
  return result;
}
