/*
 * XREFs of sub_18013FA7C @ 0x18013FA7C
 * Callers:
 *     sub_18000703C @ 0x18000703C (sub_18000703C.c)
 *     sub_1800C4FC8 @ 0x1800C4FC8 (sub_1800C4FC8.c)
 *     sub_1801366D8 @ 0x1801366D8 (sub_1801366D8.c)
 *     sub_18025CF1C @ 0x18025CF1C (sub_18025CF1C.c)
 *     sub_18036AD4C @ 0x18036AD4C (sub_18036AD4C.c)
 *     sub_180487CD4 @ 0x180487CD4 (sub_180487CD4.c)
 *     sub_1804A0FF0 @ 0x1804A0FF0 (sub_1804A0FF0.c)
 *     sub_1804A6450 @ 0x1804A6450 (sub_1804A6450.c)
 *     sub_1805199E0 @ 0x1805199E0 (sub_1805199E0.c)
 *     sub_180519EFC @ 0x180519EFC (sub_180519EFC.c)
 *     sub_18054FCDC @ 0x18054FCDC (sub_18054FCDC.c)
 *     sub_180587C5C @ 0x180587C5C (sub_180587C5C.c)
 *     sub_1805911D4 @ 0x1805911D4 (sub_1805911D4.c)
 *     sub_180592430 @ 0x180592430 (sub_180592430.c)
 *     sub_180592540 @ 0x180592540 (sub_180592540.c)
 *     sub_1805984E4 @ 0x1805984E4 (sub_1805984E4.c)
 *     sub_1805BDB58 @ 0x1805BDB58 (sub_1805BDB58.c)
 * Callees:
 *     sub_18013FAB4 @ 0x18013FAB4 (sub_18013FAB4.c)
 */

__int64 __fastcall sub_18013FA7C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_18013FAB4(a1, a2);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
