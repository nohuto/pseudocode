/*
 * XREFs of sub_1802B314C @ 0x1802B314C
 * Callers:
 *     sub_1802B1DD8 @ 0x1802B1DD8 (sub_1802B1DD8.c)
 *     sub_1802B2E48 @ 0x1802B2E48 (sub_1802B2E48.c)
 *     sub_1802B3E28 @ 0x1802B3E28 (sub_1802B3E28.c)
 *     sub_1802B83F0 @ 0x1802B83F0 (sub_1802B83F0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802B314C(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  char v3; // bl

  v2 = StrToID(L"StoreTile");
  v3 = 0;
  if ( a1 && v2 )
    return DirectUI::Element::GetID(a1) == v2;
  return v3;
}
