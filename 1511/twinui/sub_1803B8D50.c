/*
 * XREFs of sub_1803B8D50 @ 0x1803B8D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803ADF98 @ 0x1803ADF98 (sub_1803ADF98.c)
 */

__int64 __fastcall sub_1803B8D50(__int64 a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 result; // rax

  v2 = StrToID(L"Logo");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 208), v2);
  result = sub_1803ADF98((__int64)Descendent);
  *(_QWORD *)(a1 + 64) = result;
  return result;
}
