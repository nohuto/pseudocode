/*
 * XREFs of GetAfInfoForOcb @ 0x1C0124430
 * Callers:
 *     NeedToOffloadConnection @ 0x1C01245B8 (NeedToOffloadConnection.c)
 *     NeedToUploadConnection @ 0x1C012478C (NeedToUploadConnection.c)
 *     OlmReinstateConnection @ 0x1C0125CA0 (OlmReinstateConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetAfInfoForOcb(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 56);
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL) + 24LL) == 2 )
    return v1 + 32;
  else
    return v1 + 88;
}
