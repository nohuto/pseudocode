/*
 * XREFs of NtfsAllocateRestartTableIndex @ 0x1C0019BF0
 * Callers:
 *     DirtyPageRoutine @ 0x1C0019AA0 (DirtyPageRoutine.c)
 *     OpenAttributeForRestart @ 0x1C009F698 (OpenAttributeForRestart.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C01068C0 (NtfsAddOpenAttributeForScb.c)
 *     InitializeRestartState @ 0x1C012CAD4 (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C01CF170 (AnalysisPass.c)
 *     PageUpdateAnalysis @ 0x1C01D011C (PageUpdateAnalysis.c)
 * Callees:
 *     NtfsExtendRestartTable @ 0x1C0019CD4 (NtfsExtendRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

__int64 __fastcall NtfsAllocateRestartTableIndex(__int64 a1)
{
  unsigned __int16 *v2; // rbx
  __int64 v3; // rsi
  unsigned __int16 *v4; // rdx
  _DWORD *v5; // rdi
  char v7; // si

  v2 = *(unsigned __int16 **)(a1 + 208);
  if ( !*((_DWORD *)v2 + 4) )
  {
    v7 = 0;
    if ( *(_BYTE *)(a1 + 218) && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 104)) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 104), 1u);
      v7 = 1;
    }
    NtfsExtendRestartTable(a1, 16LL, 0xFFFFFFFFLL);
    v2 = *(unsigned __int16 **)(a1 + 208);
    if ( v7 )
      ExReleaseResourceLite((PERESOURCE)(a1 + 104));
  }
  v3 = *((unsigned int *)v2 + 4);
  v4 = *(unsigned __int16 **)(a1 + 208);
  if ( (v4[3] & 1) != 0 )
    v5 = (_DWORD *)((char *)v4 + ((_DWORD)v3 - 1) * (unsigned int)*v4 + 24);
  else
    v5 = (_DWORD *)((char *)v4 + v3);
  *((_DWORD *)v2 + 4) = *v5;
  memset(v5, 0, *v2);
  *v5 = -1;
  if ( !*((_DWORD *)v2 + 4) )
    *((_DWORD *)v2 + 5) = 0;
  ++v2[2];
  return (unsigned int)v3;
}
