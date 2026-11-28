/*
 * XREFs of NtfsRestartVolume @ 0x1C0133624
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     LfsResetUndoTotal @ 0x1C0103310 (LfsResetUndoTotal.c)
 *     ReleaseRestartState @ 0x1C01337E4 (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C0133BDC (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C01B152C (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C01B1E84 (OpenAttributesForRestart.c)
 *     RedoPass @ 0x1C01B2C74 (RedoPass.c)
 *     UndoPass @ 0x1C01B341C (UndoPass.c)
 */

char __fastcall NtfsRestartVolume(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // di
  __int64 v7; // r9
  __int64 v9; // [rsp+38h] [rbp-130h] BYREF
  __int64 v10; // [rsp+40h] [rbp-128h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-120h] BYREF
  _QWORD v12[28]; // [rsp+60h] [rbp-108h] BYREF

  v11[1] = a2;
  v6 = 0;
  v10 = 0LL;
  memset(v12, 0, sizeof(v12));
  InitializeRestartState(a1, a2, v12, &v10, v11, a3, 0, 0LL);
  if ( v11[0] )
  {
    if ( !NtfsDisableRestart && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0 )
      AnalysisPass(a1, a2, v11[0], v12, &v9);
    if ( *(_WORD *)(v12[26] + 4LL) || *(_WORD *)(*(_QWORD *)(a2 + 1288) + 4LL) )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
      {
        LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2, 8304);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1966435LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 1966435LL);
      }
      v6 = 1;
      if ( *(_DWORD *)(a2 + 4844) < 2u )
        OpenAttributesForRestart(a1);
      RedoPass(a1, a2);
      UndoPass(a1, a2);
    }
  }
  LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2, 8304);
  LOBYTE(v7) = 1;
  ReleaseRestartState(a2, v12, v10, v7);
  return v6;
}
