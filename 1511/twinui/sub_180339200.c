/*
 * XREFs of sub_180339200 @ 0x180339200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180339444 @ 0x180339444 (sub_180339444.c)
 *     sub_180339598 @ 0x180339598 (sub_180339598.c)
 */

__int64 __fastcall sub_180339200(__int64 a1, const unsigned __int16 *a2)
{
  DirectUI::Element *v2; // rbx
  DirectUI::Element *v4; // rax
  int v5; // esi

  v2 = (DirectUI::Element *)(a1 - 360);
  v4 = (DirectUI::Element *)sub_180339444(a1 - 360);
  v5 = DirectUI::Element::SetContentString(v4, a2);
  if ( v5 >= 0 )
  {
    DirectUI::Element::SetAccName(v2, a2);
    DirectUI::Element::SetAccHelp(v2, a2);
    sub_180339598(v2);
  }
  return (unsigned int)v5;
}
