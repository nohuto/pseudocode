/*
 * XREFs of sub_1803038CC @ 0x1803038CC
 * Callers:
 *     sub_1803040CC @ 0x1803040CC (sub_1803040CC.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_1802B152C @ 0x1802B152C (sub_1802B152C.c)
 */

__int64 __fastcall sub_1803038CC(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // r14
  unsigned int v6; // ebx
  int v7; // esi

  v1 = *(DirectUI::Element **)(a1 + 160);
  v3 = StrToID(L"UninstallFlyout.SyncCheckbox");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = (DirectUI::Element *)sub_1802B152C((__int64)Descendent);
  sub_1801489A4(a1 + 136);
  v6 = 0;
  v7 = -2147024809;
  if ( v5 )
  {
    *(_QWORD *)(a1 + 144) = v5;
    v7 = DirectUI::Element::AddListener(v5, (struct DirectUI::IElementListener *)(a1 + 136));
    if ( v7 >= 0 )
    {
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 144), *(_BYTE *)(a1 + 168) != 0 ? 1 : -3);
      LOBYTE(v6) = *(_BYTE *)(a1 + 169) != 0;
      DirectUI::TouchCheckBox::SetCheckedState(*(_QWORD *)(a1 + 144), v6);
    }
    else
    {
      *(_QWORD *)(a1 + 144) = 0LL;
    }
  }
  return (unsigned int)v7;
}
