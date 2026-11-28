/*
 * XREFs of sub_18033A3CC @ 0x18033A3CC
 * Callers:
 *     sub_18033CC14 @ 0x18033CC14 (sub_18033CC14.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18033A3CC(DirectUI::Element *a1, char a2)
{
  int result; // eax

  if ( *((_BYTE *)a1 + 377) != a2 )
  {
    *((_BYTE *)a1 + 377) = a2;
    DirectUI::Element::SetAccessible(a1, a2 == 0);
    result = DirectUI::Element::SetActive(a1, *((_BYTE *)a1 + 377) == 0 ? 0xF : 0);
    if ( *((_BYTE *)a1 + 377) )
    {
      *((_BYTE *)a1 + 378) = 0;
      return DirectUI::TouchButton::SetPressed(a1, 0);
    }
  }
  return result;
}
