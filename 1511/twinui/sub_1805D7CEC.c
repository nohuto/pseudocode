/*
 * XREFs of sub_1805D7CEC @ 0x1805D7CEC
 * Callers:
 *     sub_1805D7D70 @ 0x1805D7D70 (sub_1805D7D70.c)
 *     sub_1805D7DB0 @ 0x1805D7DB0 (sub_1805D7DB0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1805D7CEC(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_18022A7BC(a1 + 32);
}
