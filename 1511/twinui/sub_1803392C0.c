/*
 * XREFs of sub_1803392C0 @ 0x1803392C0
 * Callers:
 *     sub_18032D004 @ 0x18032D004 (sub_18032D004.c)
 * Callees:
 *     sub_180338910 @ 0x180338910 (sub_180338910.c)
 */

__int64 __fastcall sub_1803392C0(__int64 a1, int a2)
{
  __int64 v2; // rbx

  v2 = a1 - 360;
  sub_180338910((DirectUI::Element *)(a1 - 360), a2);
  return sub_180339598(v2);
}
