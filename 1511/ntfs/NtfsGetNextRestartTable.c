/*
 * XREFs of NtfsGetNextRestartTable @ 0x1C00AE4BC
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

_DWORD *__fastcall NtfsGetNextRestartTable(__int64 a1, __int64 a2)
{
  unsigned __int16 *v2; // rax
  __int64 v3; // r9
  _DWORD *i; // r8

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = *v2;
  for ( i = (_DWORD *)(v3 + a2);
        (unsigned int)i - (unsigned int)*(_QWORD *)(a1 + 208) < (unsigned int)v3 * v2[1] + 24;
        i = (_DWORD *)((char *)i + v3) )
  {
    if ( *i == -1 )
      return i;
  }
  return 0LL;
}
