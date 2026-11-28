/*
 * XREFs of sub_18046E880 @ 0x18046E880
 * Callers:
 *     sub_18046CBD0 @ 0x18046CBD0 (sub_18046CBD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046E880(DirectUI::Element **a1)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx

  v2 = -1;
  v3 = 0;
  if ( !DirectUI::Element::GetKeyWithin(a1[79]) )
  {
    if ( DirectUI::Element::GetKeyWithin(a1[95]) )
    {
      return 1;
    }
    else if ( DirectUI::Element::GetKeyWithin(a1[87]) )
    {
      return 2;
    }
    else
    {
      if ( DirectUI::Element::GetKeyWithin(a1[91]) )
        return 3;
      return v2;
    }
  }
  return v3;
}
