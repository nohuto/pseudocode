/*
 * XREFs of sub_180442960 @ 0x180442960
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804406D4 @ 0x1804406D4 (sub_1804406D4.c)
 *     sub_18044C4D0 @ 0x18044C4D0 (sub_18044C4D0.c)
 */

__int64 __fastcall sub_180442960(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax

  result = sub_18044C4D0(a1);
  if ( (int)result >= 0 )
    return sub_1804406D4(a1 + 136, a2, a3);
  return result;
}
