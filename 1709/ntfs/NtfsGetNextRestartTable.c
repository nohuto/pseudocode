/*
 * XREFs of NtfsGetNextRestartTable @ 0x1C013B8C8
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C00242E4 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCalculateNamedBytes @ 0x1C0024B3C (NtfsCalculateNamedBytes.c)
 *     AnalysisPass @ 0x1C00A6E98 (AnalysisPass.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C012FF2C (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C013B2A8 (NtfsCloseAttributesFromRestart.c)
 *     FindDirtyPage @ 0x1C01E1898 (FindDirtyPage.c)
 *     OpenAttributesForRestart @ 0x1C01E1910 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C01E1FA0 (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C01E2B50 (UndoPass.c)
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
