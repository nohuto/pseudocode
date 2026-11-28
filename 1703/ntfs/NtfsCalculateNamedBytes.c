/*
 * XREFs of NtfsCalculateNamedBytes @ 0x1C001DD80
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsGetNextRestartTable @ 0x1C010D938 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C010D978 (NtfsGetFirstRestartTable.c)
 */

__int64 __fastcall NtfsCalculateNamedBytes(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 i; // rax
  unsigned int v4; // r11d

  v2 = a2 + 896;
  for ( i = NtfsGetFirstRestartTable(a2 + 896); i; i = NtfsGetNextRestartTable(v2, i) )
    *(_BYTE *)(i + 12) = 0;
  return v4;
}
