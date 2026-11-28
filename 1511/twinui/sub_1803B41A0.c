/*
 * XREFs of sub_1803B41A0 @ 0x1803B41A0
 * Callers:
 *     sub_1803B39CC @ 0x1803B39CC (sub_1803B39CC.c)
 *     sub_1803B3C34 @ 0x1803B3C34 (sub_1803B3C34.c)
 * Callees:
 *     sub_1803B41E0 @ 0x1803B41E0 (sub_1803B41E0.c)
 *     sub_1803B4314 @ 0x1803B4314 (sub_1803B4314.c)
 */

__int64 __fastcall sub_1803B41A0(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // r10d
  int v5; // edx

  v4 = -2147467259;
  v5 = a2 - 2;
  if ( !v5 )
    return (unsigned int)sub_1803B4314(a1, a3, a4);
  if ( v5 == 1 )
    return (unsigned int)sub_1803B41E0(a1, a3, a4);
  return v4;
}
