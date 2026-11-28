/*
 * XREFs of sub_1802B30F8 @ 0x1802B30F8
 * Callers:
 *     sub_1802B83F0 @ 0x1802B83F0 (sub_1802B83F0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802B30F8(DirectUI::Element *a1)
{
  char v2; // bl
  unsigned __int16 v3; // di

  v2 = 0;
  v3 = StrToID(L"New");
  if ( v3 )
    return DirectUI::Element::GetID(a1) == v3;
  return v2;
}
