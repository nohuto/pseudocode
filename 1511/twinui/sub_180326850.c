/*
 * XREFs of sub_180326850 @ 0x180326850
 * Callers:
 *     sub_180312CD0 @ 0x180312CD0 (sub_180312CD0.c)
 *     sub_18031D9C8 @ 0x18031D9C8 (sub_18031D9C8.c)
 *     sub_180325A4C @ 0x180325A4C (sub_180325A4C.c)
 *     sub_180326CDC @ 0x180326CDC (sub_180326CDC.c)
 *     sub_180327528 @ 0x180327528 (sub_180327528.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D58F4 @ 0x1802D58F4 (sub_1802D58F4.c)
 */

void __fastcall sub_180326850(__int64 a1, bool a2)
{
  DirectUI::Element *v4; // rax
  int LayoutPos; // r15d
  DirectUI::Element *v6; // rax
  DirectUI::Element *v7; // rax
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::Element *v9; // rsi
  DirectUI::Element *v10; // rax
  DirectUI::Element *v11; // rsi
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rax
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rcx

  if ( *(_QWORD *)(a1 + 64) )
  {
    v4 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88));
    LayoutPos = DirectUI::Element::GetLayoutPos(v4);
    v6 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88));
    DirectUI::Element::SetLayoutPos(v6, -3);
    v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88));
    DisplayNode = DirectUI::Element::GetDisplayNode(v7);
    SetGadgetRect(DisplayNode, 0LL, 0LL, 0LL, 0, 9);
    v9 = *(struct DirectUI::Element **)(a1 + 136);
    v10 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88));
    if ( DirectUI::Element::GetParent(v10) != v9 )
    {
      v11 = *(DirectUI::Element **)(a1 + 136);
      v12 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88));
      DirectUI::Element::Add(v11, v12);
    }
    v13 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88));
    DirectUI::Element::SetLayoutPos(v13, LayoutPos);
    v14 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88));
    DirectUI::Element::SetVisible(v14, a2);
    v15 = *(DirectUI::Element **)(a1 + 64);
    if ( v15 )
      DirectUI::Element::Destroy(v15, 1);
    sub_1801489A4(a1 + 56);
  }
  if ( *(_QWORD *)(a1 + 176) )
    sub_1802D58F4(a1 + 168);
}
