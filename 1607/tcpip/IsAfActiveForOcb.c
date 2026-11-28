/*
 * XREFs of IsAfActiveForOcb @ 0x1C01250F4
 * Callers:
 *     NeedToOffloadConnection @ 0x1C0125114 (NeedToOffloadConnection.c)
 *     NeedToUploadConnection @ 0x1C01252E0 (NeedToUploadConnection.c)
 *     OlmReinstateConnection @ 0x1C0126840 (OlmReinstateConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsAfActiveForOcb(__int64 a1)
{
  unsigned int v1; // eax

  v1 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 320LL);
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL) + 24LL) != 2 )
    v1 >>= 1;
  return v1 & 1;
}
