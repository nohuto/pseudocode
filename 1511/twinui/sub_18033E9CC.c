/*
 * XREFs of sub_18033E9CC @ 0x18033E9CC
 * Callers:
 *     sub_18033E680 @ 0x18033E680 (sub_18033E680.c)
 *     sub_18033E6A0 @ 0x18033E6A0 (sub_18033E6A0.c)
 *     sub_18033EA70 @ 0x18033EA70 (sub_18033EA70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18033E9CC(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  __int64 v3; // rdi

  v2 = *(DirectUI::Element **)(a1 + 144);
  if ( v2 )
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
  v3 = *(_QWORD *)(a1 + 112);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 168LL))(*(_QWORD *)(a1 + 112), 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 296LL))(*(_QWORD *)(a1 + 112));
    sub_180008184((__int64 *)(a1 + 112));
  }
  if ( *(_QWORD *)(a1 + 120) )
    sub_180008184((__int64 *)(a1 + 120));
}
