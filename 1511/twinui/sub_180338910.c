/*
 * XREFs of sub_180338910 @ 0x180338910
 * Callers:
 *     sub_1803392C0 @ 0x1803392C0 (sub_1803392C0.c)
 *     sub_1803392F0 @ 0x1803392F0 (sub_1803392F0.c)
 *     sub_180339598 @ 0x180339598 (sub_180339598.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180338910(DirectUI::Element *a1, int a2)
{
  const unsigned __int16 *v2; // rax

  v2 = L"mode.default";
  if ( a2 )
    v2 = L"mode.minimal";
  return DirectUI::Element::SetClass(a1, v2);
}
