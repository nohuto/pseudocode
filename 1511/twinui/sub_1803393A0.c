/*
 * XREFs of sub_1803393A0 @ 0x1803393A0
 * Callers:
 *     sub_180339290 @ 0x180339290 (sub_180339290.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803393A0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx

  v1 = a1 - 360;
  LOBYTE(v2) = DirectUI::Element::GetKeyFocused((DirectUI::Element *)(a1 - 360));
  return sub_1803397D4(v1, v2);
}
