/*
 * XREFs of NtfsGetFirstRestartTable @ 0x1C010D978
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C00010C4 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCalculateNamedBytes @ 0x1C001DD80 (NtfsCalculateNamedBytes.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C012CAD4 (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C014276C (NtfsCloseAttributesFromRestart.c)
 *     AnalysisPass @ 0x1C01CF170 (AnalysisPass.c)
 *     FindDirtyPage @ 0x1C01CF9E8 (FindDirtyPage.c)
 *     OpenAttributesForRestart @ 0x1C01CFA60 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C01D011C (PageUpdateAnalysis.c)
 *     UndoPass @ 0x1C01D0D5C (UndoPass.c)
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
