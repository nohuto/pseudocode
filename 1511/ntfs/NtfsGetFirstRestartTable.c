/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1C00ADA88
 * Callers:
 *     NtfsCalculateNamedBytes @ 0x1C000A8B0 (NtfsCalculateNamedBytes.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0027004 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C011729C (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C0126298 (NtfsCloseAttributesFromRestart.c)
 *     AnalysisPass @ 0x1C0149464 (AnalysisPass.c)
 *     FindDirtyPage @ 0x1C01B4424 (FindDirtyPage.c)
 *     OpenAttributesForRestart @ 0x1C01B4494 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C01B4950 (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C01B54E8 (UndoPass.c)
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
