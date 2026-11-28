/*
 * XREFs of sub_1805208A0 @ 0x1805208A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_1805216C4 @ 0x1805216C4 (sub_1805216C4.c)
 */

void __fastcall sub_1805208A0(DirectUI::Element *a1, DirectUI::Element *a2, DirectUI::Element *a3)
{
  unsigned __int16 ID; // ax
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  __int64 v11; // rcx

  if ( a2 )
  {
    ID = DirectUI::Element::GetID(a2);
    if ( ID == *((_WORD *)a1 + 109) || ID == *((_WORD *)a1 + 108) )
    {
      v7 = sub_1802AD7D0((__int64)a2);
      sub_1805216C4(v8, v7, 0LL);
    }
  }
  if ( a3 )
  {
    v9 = DirectUI::Element::GetID(a3);
    if ( v9 == *((_WORD *)a1 + 109) || v9 == *((_WORD *)a1 + 108) )
    {
      v10 = sub_1802AD7D0((__int64)a3);
      sub_1805216C4(v11, v10, 1LL);
    }
  }
  DirectUI::Element::OnMouseFocusMoved(a1, a2, a3);
}
