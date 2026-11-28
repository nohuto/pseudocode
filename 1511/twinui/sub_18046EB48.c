/*
 * XREFs of sub_18046EB48 @ 0x18046EB48
 * Callers:
 *     sub_18046C930 @ 0x18046C930 (sub_18046C930.c)
 *     sub_18046CBD0 @ 0x18046CBD0 (sub_18046CBD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046EB48(DirectUI::Element **a1)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx

  v2 = -1;
  v3 = 0;
  if ( !DirectUI::Element::GetKeyWithin(a1[50]) )
  {
    if ( DirectUI::Element::GetKeyWithin(a1[54]) )
    {
      return 1;
    }
    else
    {
      if ( DirectUI::Element::GetKeyWithin(a1[58]) )
        return 2;
      return v2;
    }
  }
  return v3;
}
