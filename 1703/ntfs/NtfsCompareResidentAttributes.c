/*
 * XREFs of NtfsCompareResidentAttributes @ 0x1C0043CC8
 * Callers:
 *     NtfsSortFileRecord @ 0x1C0046064 (NtfsSortFileRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCompareResidentAttributes(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  char *v5; // rbp
  char *v6; // r14
  int v7; // eax

  v2 = *(_DWORD *)(a2 + 16);
  if ( *(_DWORD *)(a1 + 16) < v2 )
    v2 = *(_DWORD *)(a1 + 16);
  v5 = (char *)(a1 + *(unsigned __int16 *)(a1 + 20));
  v6 = (char *)(a2 + *(unsigned __int16 *)(a2 + 20));
  v7 = RtlCompareMemory(v5, v6, v2);
  if ( v7 == v2 )
    return (unsigned int)(*(_DWORD *)(a1 + 16) - *(_DWORD *)(a2 + 16));
  else
    return (unsigned int)(v5[v7] - v6[v7]);
}
