/*
 * XREFs of sub_180489830 @ 0x180489830
 * Callers:
 *     <none>
 * Callees:
 *     sub_18048A4AC @ 0x18048A4AC (sub_18048A4AC.c)
 *     sub_18048A644 @ 0x18048A644 (sub_18048A644.c)
 */

__int64 __fastcall sub_180489830(__int64 a1, bool a2)
{
  DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 88), a2);
  if ( (unsigned __int8)sub_18048A4AC(a1 - 24) )
  {
    DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 184), a2);
    sub_18048A644(a1 - 24);
  }
  return 0LL;
}
