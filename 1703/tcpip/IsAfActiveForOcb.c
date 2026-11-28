/*
 * XREFs of IsAfActiveForOcb @ 0x1C0124590
 * Callers:
 *     NeedToOffloadConnection @ 0x1C01245B8 (NeedToOffloadConnection.c)
 *     NeedToUploadConnection @ 0x1C012478C (NeedToUploadConnection.c)
 *     OlmReinstateConnection @ 0x1C0125CA0 (OlmReinstateConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsAfActiveForOcb(__int64 a1)
{
  unsigned int v1; // eax

  v1 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 308LL);
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL) + 24LL) != 2 )
    v1 >>= 1;
  return v1 & 1;
}
