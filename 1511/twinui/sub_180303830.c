/*
 * XREFs of sub_180303830 @ 0x180303830
 * Callers:
 *     sub_180302FC0 @ 0x180302FC0 (sub_180302FC0.c)
 *     sub_1803039B0 @ 0x1803039B0 (sub_1803039B0.c)
 *     sub_180303B50 @ 0x180303B50 (sub_180303B50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180303830(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  __int64 v3; // rdi

  v2 = *(DirectUI::Element **)(a1 + 160);
  if ( v2 )
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 168LL))(*(_QWORD *)(a1 + 56), 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 296LL))(*(_QWORD *)(a1 + 56));
    sub_180008184((__int64 *)(a1 + 56));
  }
  return sub_180008184((__int64 *)(a1 + 64));
}
