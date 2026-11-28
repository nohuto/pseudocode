/*
 * XREFs of sub_180489150 @ 0x180489150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180489150(__int64 a1)
{
  unsigned int v2; // ebx
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rcx

  v2 = 1;
  v3 = *(DirectUI::Element **)(a1 + 64);
  if ( v3 && DirectUI::Element::GetKeyWithin(v3) )
    return 0;
  v4 = *(DirectUI::Element **)(a1 + 192);
  if ( v4 )
  {
    if ( DirectUI::Element::GetKeyWithin(v4) )
      return 0;
  }
  return v2;
}
