/*
 * XREFs of sub_18030E880 @ 0x18030E880
 * Callers:
 *     sub_180163980 @ 0x180163980 (sub_180163980.c)
 * Callees:
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 */

bool __fastcall sub_18030E880(__int64 a1)
{
  DirectUI::Element *v1; // rax

  v1 = (DirectUI::Element *)sub_180317AF0(a1 - 32);
  return DirectUI::Element::IsRTL(v1);
}
