/*
 * XREFs of sub_18046E4EC @ 0x18046E4EC
 * Callers:
 *     sub_18046CBD0 @ 0x18046CBD0 (sub_18046CBD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046E4EC(DirectUI::Element **a1)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx

  v2 = -1;
  v3 = 0;
  if ( !DirectUI::Element::GetKeyWithin(a1[83]) )
  {
    if ( DirectUI::Element::GetKeyWithin(a1[109]) )
    {
      return 1;
    }
    else if ( DirectUI::Element::GetKeyWithin(a1[111]) )
    {
      return 2;
    }
    else
    {
      if ( DirectUI::Element::GetKeyWithin(a1[113]) )
        return 3;
      return v2;
    }
  }
  return v3;
}
