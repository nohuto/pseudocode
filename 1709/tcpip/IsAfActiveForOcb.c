/*
 * XREFs of IsAfActiveForOcb @ 0x1C012B2DC
 * Callers:
 *     NeedToOffloadConnection @ 0x1C012B3BC (NeedToOffloadConnection.c)
 *     NeedToUploadConnection @ 0x1C012B590 (NeedToUploadConnection.c)
 *     OlmReinstateConnection @ 0x1C012CC58 (OlmReinstateConnection.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsAfActiveForOcb(__int64 a1)
{
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL) + 24LL) == 2 )
    return *(_DWORD *)(*(_QWORD *)(a1 + 56) + 308LL) & 1;
  else
    return (*(_DWORD *)(*(_QWORD *)(a1 + 56) + 308LL) & 2) != 0;
}
