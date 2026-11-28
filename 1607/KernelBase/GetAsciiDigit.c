/*
 * XREFs of GetAsciiDigit @ 0x1800A6D18
 * Callers:
 *     FoldDigits @ 0x1800A6A04 (FoldDigits.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetAsciiDigit(__int64 a1, unsigned __int16 a2)
{
  __int16 v3; // dx

  v3 = *(_WORD *)(a1
                + 2LL
                * ((a2 & 0xF)
                 + *(unsigned __int16 *)(a1
                                       + 2LL
                                       * (*(unsigned __int16 *)(a1 + 2LL * HIBYTE(a2)) + ((unsigned __int8)a2 >> 4)))));
  if ( v3 )
    return (unsigned __int8)(a2 + v3);
  else
    return a2;
}
