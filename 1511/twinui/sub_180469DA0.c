/*
 * XREFs of sub_180469DA0 @ 0x180469DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180469DA0(__int64 a1)
{
  unsigned int v2; // edi
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx

  v2 = 1;
  v3 = *(DirectUI::Element **)(a1 + 24);
  if ( v3 && DirectUI::Element::GetKeyWithin(v3) )
    return 0;
  v4 = *(DirectUI::Element **)(a1 + 56);
  if ( v4 )
  {
    if ( DirectUI::Element::GetKeyWithin(v4) )
      return 0;
  }
  v5 = *(DirectUI::Element **)(a1 - 176);
  if ( v5 )
  {
    if ( DirectUI::Element::GetKeyWithin(v5) )
      return 0;
  }
  return v2;
}
