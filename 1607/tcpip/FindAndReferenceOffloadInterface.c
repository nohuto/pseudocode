/*
 * XREFs of FindAndReferenceOffloadInterface @ 0x1C0124F4C
 * Callers:
 *     OlmCreateOcb @ 0x1C01254E8 (OlmCreateOcb.c)
 *     OlmUpdateStatistics @ 0x1C0126D4C (OlmUpdateStatistics.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C00A9A84 (_OlmReferenceInterface.c)
 */

__int64 __fastcall FindAndReferenceOffloadInterface(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx

  if ( !a1 )
    return 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  if ( !v4 )
    return 0LL;
  if ( (a2 != 2 || (*(_BYTE *)(v4 + 320) & 5) != 5) && (a2 != 23 || (*(_BYTE *)(v4 + 320) & 0xA) != 0xA) )
    return 0LL;
  OlmReferenceInterface(v4, 3514, a3, a4);
  return v4;
}
