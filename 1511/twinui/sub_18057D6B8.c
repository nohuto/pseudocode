/*
 * XREFs of sub_18057D6B8 @ 0x18057D6B8
 * Callers:
 *     sub_18057CF28 @ 0x18057CF28 (sub_18057CF28.c)
 *     sub_18057D558 @ 0x18057D558 (sub_18057D558.c)
 *     sub_18057D62C @ 0x18057D62C (sub_18057D62C.c)
 * Callees:
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 */

unsigned __int64 __fastcall sub_18057D6B8(DirectUI::Element *a1, int a2, unsigned int a3, unsigned int a4, int a5)
{
  char v7; // al
  DirectUI::Element *Parent; // rdi
  int v9; // ebx
  unsigned __int64 v11; // [rsp+20h] [rbp-18h]

  v11 = __PAIR64__(a4, a3);
  if ( a2 != a5 )
  {
    DirectUI::Element::IsRTL(a1);
    if ( v7 )
    {
      Parent = DirectUI::Element::GetParent(a1);
      if ( Parent )
      {
        v9 = sub_18057CD58(a1);
        LODWORD(v11) = sub_18057CD58(Parent) - v9 - a3;
      }
    }
  }
  return v11;
}
