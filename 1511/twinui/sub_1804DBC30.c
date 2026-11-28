/*
 * XREFs of sub_1804DBC30 @ 0x1804DBC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_1804DBC30(DirectUI::TouchButton *a1, struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  struct DirectUI::Element *result; // rax

  DirectUI::TouchButton::OnHosted(a1, a2);
  v3 = StrToID(L"eGlyph");
  *((_QWORD *)a1 + 45) = DirectUI::Element::FindDescendent(a1, v3);
  v4 = StrToID(L"eTitle");
  result = DirectUI::Element::FindDescendent(a1, v4);
  *((_QWORD *)a1 + 46) = result;
  return result;
}
