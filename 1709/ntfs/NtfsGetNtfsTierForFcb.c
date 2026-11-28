/*
 * XREFs of NtfsGetNtfsTierForFcb @ 0x1C010CC24
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetNtfsTierForFcb(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rax
  __int64 v3; // rcx

  v1 = *(_DWORD *)(a1 + 4);
  if ( (v1 & 0x8000) == 0 && ((v1 & 0x100) != 0 || *(_BYTE *)(a1 + 216) == 2) )
  {
    v2 = *(_QWORD *)(a1 + 88);
    v3 = *(_QWORD *)(v2 + 528);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 88);
    v3 = *(_QWORD *)(v2 + 520);
  }
  if ( !v3 )
  {
    v3 = *(_QWORD *)(v2 + 528);
    if ( !v3 )
      return *(_QWORD *)(v2 + 520);
  }
  return v3;
}
