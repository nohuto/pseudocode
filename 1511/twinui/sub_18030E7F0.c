/*
 * XREFs of sub_18030E7F0 @ 0x18030E7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_18030E7F0(__int64 a1)
{
  DirectUI::Element *v1; // rcx
  bool result; // al

  v1 = *(DirectUI::Element **)(a1 + 360);
  result = 0;
  if ( *((_BYTE *)v1 + 212) )
    return DirectUI::Element::GetKeyWithin(v1);
  return result;
}
