/*
 * XREFs of sub_1804D9900 @ 0x1804D9900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_1804D9900(DirectUI::TouchButton *a1, struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  struct DirectUI::Element *result; // rax

  DirectUI::TouchButton::OnHosted(a1, a2);
  v3 = StrToID(L"eTitle");
  *((_QWORD *)a1 + 47) = DirectUI::Element::FindDescendent(a1, v3);
  v4 = StrToID(L"eDescription");
  result = DirectUI::Element::FindDescendent(a1, v4);
  *((_QWORD *)a1 + 48) = result;
  return result;
}
