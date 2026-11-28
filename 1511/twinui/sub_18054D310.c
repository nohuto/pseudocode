/*
 * XREFs of sub_18054D310 @ 0x18054D310
 * Callers:
 *     sub_18057C30C @ 0x18057C30C (sub_18057C30C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18054D310(__int64 a1, __int16 a2)
{
  unsigned int v2; // edx
  __int64 result; // rax

  v2 = a2 & 0xFFF;
  if ( v2 <= 0x1F )
    return (unsigned __int16)word_1806D9360[v2];
  if ( v2 - 64 <= 9 )
    return aEnablenaturalq[v2];
  result = 4112LL;
  if ( v2 != 4095 )
    return 32LL;
  return result;
}
