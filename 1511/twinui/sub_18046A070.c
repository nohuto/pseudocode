/*
 * XREFs of sub_18046A070 @ 0x18046A070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046A070(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // ebx
  DirectUI::Element *v3; // rcx

  v2 = 0;
  *a2 = 0;
  v3 = *(DirectUI::Element **)(a1 + 104);
  if ( v3 )
    *a2 = DirectUI::Element::GetKeyWithin(v3);
  else
    return (unsigned int)-2147467259;
  return v2;
}
