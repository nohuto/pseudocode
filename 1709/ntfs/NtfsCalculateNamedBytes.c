/*
 * XREFs of NtfsCalculateNamedBytes @ 0x1C0024B3C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsGetNextRestartTable @ 0x1C013B8C8 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C013B908 (NtfsGetFirstRestartTable.c)
 */

__int64 __fastcall NtfsCalculateNamedBytes(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 i; // rax
  __int64 v4; // r8
  unsigned int v5; // r11d

  v2 = a2 + 896;
  for ( i = NtfsGetFirstRestartTable(a2 + 896); i; i = NtfsGetNextRestartTable(v2, i, v4) )
    *(_BYTE *)(i + 12) = 0;
  return v5;
}
