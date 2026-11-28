/*
 * XREFs of NtfsQueryFileMetadataOptimization @ 0x1C01CC9C0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01AAE2C (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01AD210 (NtfsScanFileMetadataUsage.c)
 */

__int64 __fastcall NtfsQueryFileMetadataOptimization(__int64 a1, _IRP *a2)
{
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // r9
  unsigned int v9; // esi
  __int64 v10; // r8
  size_t v11; // rax
  _DWORD *v12; // rsi
  int v13; // eax
  int v14; // eax
  __int64 v15; // r9
  __int64 v17; // [rsp+40h] [rbp-58h] BYREF
  __int64 v18; // [rsp+48h] [rbp-50h] BYREF
  __int64 v19; // [rsp+50h] [rbp-48h] BYREF
  int v20[2]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v21; // [rsp+60h] [rbp-38h] BYREF
  __int64 v22; // [rsp+68h] [rbp-30h] BYREF
  int v23; // [rsp+A8h] [rbp+10h] BYREF
  int v24; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v22, v20, (__int64)&v19, (__int64)&v21, 1);
  if ( ((v5 - 2) & 0xFFFFFFFA) != 0
    || v5 == 7
    || v5 == 2 && *(_DWORD *)(v19 + 240) != 128
    || v5 == 3 && *(_DWORD *)(v19 + 240) != 160
    || v5 == 6 && *(_DWORD *)(v19 + 240) != 160
    || !v21
    || *(char *)(v21 + 104) >= 0 )
  {
    v9 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1227539LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1227540LL;
    goto LABEL_40;
  }
  v7 = *(_QWORD *)v20;
  if ( !NtfsIsFrsConsolidationAllowedOnFile((unsigned int *)(*(_QWORD *)v20 + 8LL)) )
  {
    v9 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1227545LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v8, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1227546LL;
LABEL_40:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  v11 = *(unsigned int *)(v4 + 8);
  if ( (unsigned int)v11 < 0x24 )
  {
    v9 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1227551LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v9;
    v10 = 1227552LL;
    goto LABEL_40;
  }
  v12 = (_DWORD *)*((_QWORD *)a2 + 3);
  memset(v12, 0, v11);
  *v12 = 0;
  NtfsAcquireSharedFcb(a1, v7, 0LL, 0);
  v13 = *(_DWORD *)(v7 + 4);
  if ( (v13 & 0x80u) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1227567LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1227567LL);
  }
  if ( (v13 & 0x8000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1227572LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 1227572LL);
  }
  NtfsScanFileMetadataUsage(a1, v7, &v23, &v24, &v25, &v17, (_DWORD *)&v17 + 1, &v18);
  v12[2] = v23;
  v12[3] = v24;
  v12[1] = v25;
  *((_QWORD *)v12 + 2) = v17;
  v12[6] = v18;
  KeAcquireGuardedMutex(&stru_1C0084360);
  v12[7] = dword_1C00843C8;
  v12[8] = dword_1C00843D0;
  KeReleaseGuardedMutex(&stru_1C0084360);
  v14 = *(_DWORD *)(v7 + 16);
  if ( (v14 & 8) != 0 )
  {
    *v12 = 2;
    if ( !v12[8] )
      v12[8] = 1;
  }
  else if ( (v14 & 4) != 0 )
  {
    *v12 = 1;
    if ( !v12[7] )
      v12[7] = 1;
  }
  *((_QWORD *)a2 + 7) = 36LL;
  NtfsReleaseFcb(a1, v7);
  LOBYTE(v15) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v15, 1);
  return 0LL;
}
