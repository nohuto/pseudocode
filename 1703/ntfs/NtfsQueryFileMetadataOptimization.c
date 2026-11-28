/*
 * XREFs of NtfsQueryFileMetadataOptimization @ 0x1C01B98E4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C0195EF4 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01982D0 (NtfsScanFileMetadataUsage.c)
 */

__int64 __fastcall NtfsQueryFileMetadataOptimization(__int64 a1, _IRP *a2)
{
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // r9
  unsigned __int32 v9; // esi
  __int64 v10; // r8
  size_t v11; // rax
  _DWORD *v12; // rsi
  int v13; // eax
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // r9
  __int64 v18; // [rsp+40h] [rbp-58h] BYREF
  __int64 v19; // [rsp+48h] [rbp-50h] BYREF
  __int64 v20; // [rsp+50h] [rbp-48h] BYREF
  int v21[2]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v22; // [rsp+60h] [rbp-38h] BYREF
  __int64 v23; // [rsp+68h] [rbp-30h] BYREF
  int v24; // [rsp+A8h] [rbp+10h] BYREF
  int v25; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v23, v21, (__int64)&v20, (__int64)&v22, 1);
  if ( ((v5 - 2) & 0xFFFFFFFA) != 0
    || v5 == 7
    || v5 == 2 && *(_DWORD *)(v20 + 240) != 128
    || v5 == 3 && *(_DWORD *)(v20 + 240) != 160
    || v5 == 6 && *(_DWORD *)(v20 + 240) != 160
    || !v22
    || *(char *)(v22 + 104) >= 0 )
  {
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1226628LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1226629LL;
    goto LABEL_40;
  }
  v7 = *(_QWORD *)v21;
  if ( !NtfsIsFrsConsolidationAllowedOnFile((unsigned int *)(*(_QWORD *)v21 + 8LL)) )
  {
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1226634LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1226635LL;
LABEL_40:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  v11 = *(unsigned int *)(v4 + 8);
  if ( (unsigned int)v11 < 0x24 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1226640LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1226641LL;
    goto LABEL_40;
  }
  v12 = (_DWORD *)*((_QWORD *)a2 + 3);
  memset(v12, 0, v11);
  *v12 = 0;
  NtfsAcquireSharedFcb(a1, v7, 0LL, 0);
  v13 = *(_DWORD *)(v7 + 4);
  if ( (v13 & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1226656LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1226656LL);
  }
  if ( (v13 & 0x8000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 1226661LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 1226661LL);
  }
  NtfsScanFileMetadataUsage(a1, v7, &v24, &v25, &v26, &v18, (_DWORD *)&v18 + 1, &v19);
  v12[2] = v24;
  v12[3] = v25;
  v12[1] = v26;
  *((_QWORD *)v12 + 2) = v18;
  v12[6] = v19;
  KeAcquireGuardedMutex(&stru_1C007F330);
  v12[7] = dword_1C007F398;
  v12[8] = dword_1C007F3A0;
  KeReleaseGuardedMutex(&stru_1C007F330);
  v15 = *(_DWORD *)(v7 + 16);
  if ( (v15 & 8) != 0 )
  {
    *v12 = 2;
    if ( !v12[8] )
      v12[8] = 1;
  }
  else if ( (v15 & 4) != 0 )
  {
    *v12 = 1;
    if ( !v12[7] )
      v12[7] = 1;
  }
  *((_QWORD *)a2 + 7) = 36LL;
  NtfsReleaseFcb(a1, v7, v14);
  LOBYTE(v16) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v16, 1);
  return 0LL;
}
