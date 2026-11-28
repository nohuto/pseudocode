/*
 * XREFs of NtfsAllocateRestartTableIndex @ 0x1C0010D30
 * Callers:
 *     DirtyPageRoutine @ 0x1C0010BC0 (DirtyPageRoutine.c)
 *     OpenAttributeForRestart @ 0x1C009B500 (OpenAttributeForRestart.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0111DB4 (NtfsAddOpenAttributeForScb.c)
 *     InitializeRestartState @ 0x1C0133BDC (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C01B152C (AnalysisPass.c)
 *     PageUpdateAnalysis @ 0x1C01B253C (PageUpdateAnalysis.c)
 * Callees:
 *     NtfsExtendRestartTable @ 0x1C0021CF4 (NtfsExtendRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

__int64 __fastcall NtfsAllocateRestartTableIndex(__int64 a1)
{
  unsigned __int16 *v2; // rbx
  char v3; // si
  __int64 v4; // rsi
  unsigned __int16 *v5; // rdx
  _DWORD *v6; // rdi
  unsigned __int16 v7; // cx

  v2 = *(unsigned __int16 **)(a1 + 208);
  if ( !*((_DWORD *)v2 + 4) )
  {
    v3 = 0;
    if ( *(_BYTE *)(a1 + 218) && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 104)) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 104), 1u);
      v3 = 1;
    }
    NtfsExtendRestartTable(a1, 16LL, 0xFFFFFFFFLL);
    v2 = *(unsigned __int16 **)(a1 + 208);
    if ( v3 )
      ExReleaseResourceLite((PERESOURCE)(a1 + 104));
  }
  if ( !*v2 || !v2[1] )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1447624LL);
    ExRaiseStatus(-1073741774);
  }
  v4 = *((unsigned int *)v2 + 4);
  v5 = *(unsigned __int16 **)(a1 + 208);
  if ( (v5[3] & 1) != 0 )
    v6 = (_DWORD *)((char *)v5 + ((_DWORD)v4 - 1) * (unsigned int)*v5 + 24);
  else
    v6 = (_DWORD *)((char *)v5 + v4);
  *((_DWORD *)v2 + 4) = *v6;
  memset(v6, 0, *v2);
  *v6 = -1;
  if ( !*((_DWORD *)v2 + 4) )
    *((_DWORD *)v2 + 5) = 0;
  v7 = ++v2[2];
  if ( v7 == 0xFFFF || v7 > v2[1] )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 1447665LL);
    ExRaiseStatus(-1073741774);
  }
  return (unsigned int)v4;
}
