/*
 * XREFs of sub_18058AB3C @ 0x18058AB3C
 * Callers:
 *     sub_18038E234 @ 0x18038E234 (sub_18038E234.c)
 * Callees:
 *     sub_18058C020 @ 0x18058C020 (sub_18058C020.c)
 */

__int64 __fastcall sub_18058AB3C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_18058C020(1LL, a1, a2, a3);
  if ( (int)result >= 0 )
    return sub_18058C020(2LL, a1, a2, a3);
  return result;
}
