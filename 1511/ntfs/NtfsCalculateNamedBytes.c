/*
 * XREFs of NtfsCalculateNamedBytes @ 0x1C000A8B0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsGetFirstRestartTable @ 0x1C00ADA88 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00AE4BC (NtfsGetNextRestartTable.c)
 */

__int64 __fastcall NtfsCalculateNamedBytes(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 i; // rax
  unsigned int v4; // r11d

  v2 = a2 + 840;
  for ( i = NtfsGetFirstRestartTable(a2 + 840); i; i = NtfsGetNextRestartTable(v2, i) )
    *(_BYTE *)(i + 12) = 0;
  return v4;
}
