/*
 * XREFs of sub_1802B2968 @ 0x1802B2968
 * Callers:
 *     sub_1802B5204 @ 0x1802B5204 (sub_1802B5204.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B2968(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi

  v1 = *(_QWORD *)(a1 + 168);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*(_QWORD *)(a1 + 168));
    v3 = *(_QWORD *)(a1 + 192);
  }
  else
  {
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 192), 0);
    v3 = *(_QWORD *)(a1 + 80);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 168LL))(v3);
}
