/*
 * XREFs of sub_1805CFAF0 @ 0x1805CFAF0
 * Callers:
 *     sub_1805D1DC4 @ 0x1805D1DC4 (sub_1805D1DC4.c)
 * Callees:
 *     sub_1805CFD88 @ 0x1805CFD88 (sub_1805CFD88.c)
 */

__int64 __fastcall sub_1805CFAF0(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rsi
  int v4; // ebx
  DirectUI::Element *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = StrToID(L"eSecondScreenArea");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  v4 = sub_1805CFD88(a1, &v6);
  if ( v4 >= 0 )
  {
    v4 = DirectUI::Element::SetLayoutPos(v6, -1);
    if ( v4 < 0 || (v4 = DirectUI::Element::Add(Descendent, v6), v4 < 0) )
      DirectUI::Element::Destroy(v6, 0);
  }
  return (unsigned int)v4;
}
