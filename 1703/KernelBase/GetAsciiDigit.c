/*
 * XREFs of GetAsciiDigit @ 0x1800B9298
 * Callers:
 *     FoldDigits @ 0x1800B8FCC (FoldDigits.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall GetAsciiDigit(__int64 a1, __int16 a2)
{
  __int16 v2; // ax

  v2 = *(_WORD *)(a1
                + 2
                * ((a2 & 0xF)
                 + (unsigned __int64)*(unsigned __int16 *)(a1
                                                         + 2LL
                                                         * (((unsigned __int8)a2 >> 4)
                                                          + (unsigned int)*(unsigned __int16 *)(a1 + 2LL * HIBYTE(a2))))));
  if ( v2 )
    return (unsigned __int8)(a2 + v2);
  else
    return a2;
}
