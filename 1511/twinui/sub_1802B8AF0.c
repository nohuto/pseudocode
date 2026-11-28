/*
 * XREFs of sub_1802B8AF0 @ 0x1802B8AF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B14F8 @ 0x1802B14F8 (sub_1802B14F8.c)
 *     sub_1802B8A9C @ 0x1802B8A9C (sub_1802B8A9C.c)
 */

void __fastcall sub_1802B8AF0(DirectUI::Element *a1, struct DirectUI::Element *a2, DirectUI::Element *a3)
{
  DirectUI::Element *v6; // rax
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v8; // rbx
  __int64 v9; // rdi

  if ( a3 && DirectUI::Element::IsDescendent(a1, a3) )
  {
    if ( sub_1802B8A9C(a1) )
    {
      v6 = sub_1802B8A9C(a1);
      Parent = DirectUI::Element::GetParent(v6);
      v8 = (struct DirectUI::Element *)sub_1802B14F8((__int64)Parent);
      if ( v8 != DirectUI::Element::GetParent(a3) )
      {
        v9 = sub_1802B14F8((__int64)v8);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 360LL))(v9, 0LL);
      }
    }
    (*(void (__fastcall **)(DirectUI::Element *, DirectUI::Element *))(*(_QWORD *)a1 + 360LL))(a1, a3);
  }
  DirectUI::Element::OnKeyFocusMoved(a1, a2, a3);
}
