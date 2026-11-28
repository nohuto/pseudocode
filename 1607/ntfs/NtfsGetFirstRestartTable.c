/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1C00AD0C0
 * Callers:
 *     NtfsCalculateNamedBytes @ 0x1C00060D0 (NtfsCalculateNamedBytes.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C003918C (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C0133BDC (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C0149B6C (NtfsCloseAttributesFromRestart.c)
 *     AnalysisPass @ 0x1C01B152C (AnalysisPass.c)
 *     FindDirtyPage @ 0x1C01B1E14 (FindDirtyPage.c)
 *     OpenAttributesForRestart @ 0x1C01B1E84 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C01B253C (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C01B341C (UndoPass.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsGetFirstRestartTable(__int64 a1)
{
  unsigned __int16 *v1; // rax
  __int64 v3; // r8
  _DWORD *i; // rcx

  v1 = *(unsigned __int16 **)(a1 + 208);
  if ( v1[2] )
  {
    v3 = *v1;
    for ( i = v1 + 12; (int)i - (int)v1 < (unsigned int)v3 * v1[1] + 24; i = (_DWORD *)((char *)i + v3) )
    {
      if ( *i == -1 )
        return i;
    }
  }
  return 0LL;
}
