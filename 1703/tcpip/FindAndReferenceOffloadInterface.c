/*
 * XREFs of FindAndReferenceOffloadInterface @ 0x1C006E0B4
 * Callers:
 *     OlmCreateOcb @ 0x1C006E04C (OlmCreateOcb.c)
 *     OlmUpdateStatistics @ 0x1C01261D0 (OlmUpdateStatistics.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C0086380 (_OlmReferenceInterface.c)
 */

__int64 __fastcall FindAndReferenceOffloadInterface(__int64 a1, __int16 a2)
{
  __int64 v2; // rbx

  if ( !a1 )
    return 0LL;
  v2 = *(_QWORD *)(a1 + 24);
  if ( !v2 )
    return 0LL;
  if ( (a2 != 2 || (*(_BYTE *)(v2 + 308) & 5) != 5) && (a2 != 23 || (*(_BYTE *)(v2 + 308) & 0xA) != 0xA) )
    return 0LL;
  OlmReferenceInterface(v2, 3527LL);
  return v2;
}
