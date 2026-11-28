/*
 * XREFs of FlpAddEthernetHeaderPatternAndMask @ 0x1C0188E5C
 * Callers:
 *     FlpAddLocalPortWolPattern @ 0x1C0189C88 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C0189EE8 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C018A234 (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C018A428 (FlpCreateTcpWolPattern.c)
 *     FlpGenerateWolPatternForAddress @ 0x1C018C288 (FlpGenerateWolPatternForAddress.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpAddEthernetHeaderPatternAndMask(
        int a1,
        int a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        PRTL_BITMAP BitMapHeader,
        __int64 a7)
{
  unsigned int v7; // ebx

  v7 = 0;
  if ( !a1 )
  {
    *(_DWORD *)a7 = *(_DWORD *)a5;
    *(_WORD *)(a7 + 4) = *(_WORD *)(a5 + 4);
    RtlSetBits(BitMapHeader, 0, 6u);
    v7 = 14;
    if ( a2 == 14 )
    {
      *(_WORD *)(a7 + 12) = __ROR2__(a3, 8);
      RtlSetBits(BitMapHeader, 0xCu, 2u);
    }
    else if ( a7 != -14 )
    {
      *(_DWORD *)(a7 + 14) = 240298;
      *(_WORD *)(a7 + 18) = 0;
      *(_WORD *)(a7 + 20) = __ROR2__(a3, 8);
      RtlSetBits(BitMapHeader, 0xEu, 8u);
      return 22;
    }
  }
  return v7;
}
