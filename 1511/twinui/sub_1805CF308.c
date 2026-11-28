/*
 * XREFs of sub_1805CF308 @ 0x1805CF308
 * Callers:
 *     sub_1805D0470 @ 0x1805D0470 (sub_1805D0470.c)
 *     sub_1805D1098 @ 0x1805D1098 (sub_1805D1098.c)
 *     sub_1805D16E8 @ 0x1805D16E8 (sub_1805D16E8.c)
 *     sub_1805D1958 @ 0x1805D1958 (sub_1805D1958.c)
 *     sub_1805D1F4C @ 0x1805D1F4C (sub_1805D1F4C.c)
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 *     sub_1805D4510 @ 0x1805D4510 (sub_1805D4510.c)
 * Callees:
 *     sub_1805CF5C8 @ 0x1805CF5C8 (sub_1805CF5C8.c)
 */

int __fastcall sub_1805CF308(DirectUI::Element *a1, __int64 a2, int a3, char a4)
{
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rbx

  v7 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  v9 = Descendent;
  if ( Descendent )
  {
    LODWORD(Descendent) = DirectUI::Element::GetLayoutPos(Descendent);
    if ( a3 != (_DWORD)Descendent )
    {
      LODWORD(Descendent) = DirectUI::Element::SetLayoutPos(v9, a3);
      if ( a4 )
      {
        if ( a3 != -3 )
          LODWORD(Descendent) = sub_1805CF5C8(v9);
      }
    }
  }
  return (int)Descendent;
}
