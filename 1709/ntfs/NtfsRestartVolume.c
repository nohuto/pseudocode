/*
 * XREFs of NtfsRestartVolume @ 0x1C0131170
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     AnalysisPass @ 0x1C00A6E98 (AnalysisPass.c)
 *     InitializeRestartState @ 0x1C012FF2C (InitializeRestartState.c)
 *     LfsResetUndoTotal @ 0x1C0131034 (LfsResetUndoTotal.c)
 *     ReleaseRestartState @ 0x1C013153C (ReleaseRestartState.c)
 *     OpenAttributesForRestart @ 0x1C01E1910 (OpenAttributesForRestart.c)
 *     RedoPass @ 0x1C01E2494 (RedoPass.c)
 *     UndoPass @ 0x1C01E2B50 (UndoPass.c)
 */

char __fastcall NtfsRestartVolume(__int64 a1, __int64 a2, _BYTE *a3)
{
  char v6; // si
  __int64 v7; // r9
  __int64 v9; // [rsp+38h] [rbp-140h] BYREF
  LARGE_INTEGER v10; // [rsp+40h] [rbp-138h] BYREF
  LARGE_INTEGER v11[3]; // [rsp+48h] [rbp-130h] BYREF
  _BYTE v12[224]; // [rsp+60h] [rbp-118h] BYREF

  v11[1].QuadPart = a2;
  v10.QuadPart = 0LL;
  v6 = 0;
  v9 = 0LL;
  memset(v12, 0, sizeof(v12));
  InitializeRestartState(a1, a2, (__int64)v12, &v9, v11, a3);
  if ( v11[0].QuadPart )
  {
    if ( !NtfsDisableRestart && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0 )
      AnalysisPass(a1, a2, v11[0].QuadPart, (struct _ERESOURCE *)v12, &v10);
    if ( *(_WORD *)(*(_QWORD *)&v12[208] + 4LL) || *(_WORD *)(*(_QWORD *)(a2 + 1336) + 4LL) )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
      {
        LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2, 8304);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1966433LL);
        NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 1966433LL);
      }
      v6 = 1;
      if ( *(_DWORD *)(a2 + 4892) < 2u )
        OpenAttributesForRestart(a1, a2, v12);
      RedoPass(a1);
      UndoPass(a1, a2);
    }
  }
  LfsResetUndoTotal(*(_QWORD *)(a2 + 224), 2, 8304);
  LOBYTE(v7) = 1;
  ReleaseRestartState(a2, v12, v9, v7);
  return v6;
}
