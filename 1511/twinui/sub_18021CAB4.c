/*
 * XREFs of sub_18021CAB4 @ 0x18021CAB4
 * Callers:
 *     sub_18021A2C0 @ 0x18021A2C0 (sub_18021A2C0.c)
 *     sub_18021C8FC @ 0x18021C8FC (sub_18021C8FC.c)
 * Callees:
 *     sub_18021A1E4 @ 0x18021A1E4 (sub_18021A1E4.c)
 */

__int64 __fastcall sub_18021CAB4(__int64 *a1, unsigned int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax

  v4 = StrToID(L"eProgress");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, -3);
  DirectUI::Element::SetEnabled((DirectUI::Element *)a1, 0);
  sub_18021A1E4(a1[50], a2);
  return 0LL;
}
