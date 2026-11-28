/*
 * XREFs of FindAndReferenceOffloadInterface @ 0x1C00827E0
 * Callers:
 *     OlmCreateOcb @ 0x1C0082780 (OlmCreateOcb.c)
 *     OlmUpdateStatistics @ 0x1C01209B8 (OlmUpdateStatistics.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C009DCF8 (_OlmReferenceInterface.c)
 */

__int64 __fastcall FindAndReferenceOffloadInterface(__int64 a1, __int16 a2)
{
  __int64 v2; // rbx

  if ( !a1 )
    return 0LL;
  v2 = *(_QWORD *)(a1 + 24);
  if ( !v2 )
    return 0LL;
  if ( (a2 != 2 || (*(_BYTE *)(v2 + 320) & 5) != 5) && (a2 != 23 || (*(_BYTE *)(v2 + 320) & 0xA) != 0xA) )
    return 0LL;
  OlmReferenceInterface(v2, 3514LL);
  return v2;
}
