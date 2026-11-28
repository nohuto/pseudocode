/*
 * XREFs of sub_180438D10 @ 0x180438D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180438D10(__int64 a1)
{
  DirectUI::Element *v1; // rcx
  unsigned int v2; // edx

  v1 = *(DirectUI::Element **)(a1 + 64);
  v2 = 1;
  if ( v1 )
    return !DirectUI::Element::GetKeyWithin(v1);
  return v2;
}
