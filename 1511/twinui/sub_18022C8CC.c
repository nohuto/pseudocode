/*
 * XREFs of sub_18022C8CC @ 0x18022C8CC
 * Callers:
 *     sub_18022C540 @ 0x18022C540 (sub_18022C540.c)
 * Callees:
 *     ?length@?$char_traits@D@std@@SA_KPEBD@Z @ 0x18022CBB0 (-length@-$char_traits@D@std@@SA_KPEBD@Z.c)
 */

__int64 __fastcall sub_18022C8CC(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  v4 = std::char_traits<char>::length(a2);
  return sub_18022C904(a1, a2, v4);
}
