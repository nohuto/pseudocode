/*
 * XREFs of sub_18021B030 @ 0x18021B030
 * Callers:
 *     sub_18022178C @ 0x18022178C (sub_18022178C.c)
 * Callees:
 *     sub_18021BC4C @ 0x18021BC4C (sub_18021BC4C.c)
 */

DirectUI::Element *__fastcall sub_18021B030(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *result; // rax

  v2 = StrToID(L"eOtherGroupTitle");
  result = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v2);
  if ( result )
  {
    DirectUI::Element::SetLayoutPos(result, 1);
    *(_DWORD *)(a1 + 324) = 1;
    return (DirectUI::Element *)sub_18021BC4C(a1);
  }
  return result;
}
