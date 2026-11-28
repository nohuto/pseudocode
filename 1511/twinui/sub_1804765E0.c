/*
 * XREFs of sub_1804765E0 @ 0x1804765E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18047683C @ 0x18047683C (sub_18047683C.c)
 *     sub_180476878 @ 0x180476878 (sub_180476878.c)
 */

__int64 __fastcall sub_1804765E0(__int64 a1, DirectUI::Element *a2, __int64 a3, int a4)
{
  unsigned __int16 ID; // bx
  __int64 result; // rax
  struct DirectUI::Element *Selection; // rax
  struct DirectUI::Element *v10; // rax

  ID = DirectUI::Element::GetID(a2);
  result = StrToID(L"Suggestions");
  if ( ID == (_WORD)result )
  {
    result = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Selector::SelectionProp);
    if ( (_BYTE)result )
    {
      Selection = DirectUI::Selector::GetSelection(*(DirectUI::Selector **)(a1 + 16));
      sub_180476878(a1 - 192, Selection);
      v10 = DirectUI::Selector::GetSelection(*(DirectUI::Selector **)(a1 + 16));
      return sub_18047683C(a1 - 192, v10, 0LL);
    }
  }
  return result;
}
