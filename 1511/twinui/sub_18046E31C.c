/*
 * XREFs of sub_18046E31C @ 0x18046E31C
 * Callers:
 *     sub_180469D70 @ 0x180469D70 (sub_180469D70.c)
 *     sub_18046CB00 @ 0x18046CB00 (sub_18046CB00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046E31C(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = -1;
  if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 272)) )
  {
    return 1;
  }
  else if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 304)) )
  {
    return 0;
  }
  return v2;
}
