/*
 * XREFs of NtfsQueryFileMetadataOptimization @ 0x1C019ABF0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C0176E1C (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsScanFileMetadataUsage @ 0x1C0179284 (NtfsScanFileMetadataUsage.c)
 */

__int64 __fastcall NtfsQueryFileMetadataOptimization(__int64 a1, _IRP *a2)
{
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // r15
  unsigned __int32 v7; // esi
  __int64 v8; // r8
  size_t v9; // rax
  _DWORD *v10; // rsi
  int v11; // eax
  int v12; // eax
  __int64 v14; // [rsp+40h] [rbp-58h] BYREF
  __int64 v15; // [rsp+48h] [rbp-50h] BYREF
  __int64 v16; // [rsp+50h] [rbp-48h] BYREF
  int v17[2]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v18; // [rsp+60h] [rbp-38h] BYREF
  __int64 v19; // [rsp+68h] [rbp-30h] BYREF
  int v20; // [rsp+A8h] [rbp+10h] BYREF
  int v21; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v19, v17, (__int64)&v16, (__int64)&v18, 1);
  if ( ((v5 - 2) & 0xFFFFFFFA) != 0
    || v5 == 7
    || v5 == 2 && *(_DWORD *)(v16 + 240) != 128
    || v5 == 3 && *(_DWORD *)(v16 + 240) != 160
    || v5 == 6 && *(_DWORD *)(v16 + 240) != 160
    || !v18
    || *(char *)(v18 + 104) >= 0 )
  {
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1226357LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1226358LL;
    goto LABEL_40;
  }
  v6 = *(_QWORD *)v17;
  if ( !NtfsIsFrsConsolidationAllowedOnFile((unsigned int *)(*(_QWORD *)v17 + 8LL)) )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1226363LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1226364LL;
LABEL_40:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v9 = *(unsigned int *)(v4 + 8);
  if ( (unsigned int)v9 < 0x24 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1226369LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1226370LL;
    goto LABEL_40;
  }
  v10 = (_DWORD *)*((_QWORD *)a2 + 3);
  memset(v10, 0, v9);
  *v10 = 0;
  NtfsAcquireSharedFcb(a1, v6, 0LL, 0);
  v11 = *(_DWORD *)(v6 + 4);
  if ( (v11 & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1226385LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1226385LL);
  }
  if ( (v11 & 0x8000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 1226390LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 1226390LL);
  }
  NtfsScanFileMetadataUsage(a1, v6, &v20, &v21, &v22, &v14, (_DWORD *)&v14 + 1, &v15);
  v10[2] = v20;
  v10[3] = v21;
  v10[1] = v22;
  *((_QWORD *)v10 + 2) = v14;
  v10[6] = v15;
  KeAcquireGuardedMutex(&stru_1C0078FD0);
  v10[7] = dword_1C0079038;
  v10[8] = dword_1C0079040;
  KeReleaseGuardedMutex(&stru_1C0078FD0);
  v12 = *(_DWORD *)(v6 + 16);
  if ( (v12 & 8) != 0 )
  {
    *v10 = 2;
    if ( !v10[8] )
      v10[8] = 1;
  }
  else if ( (v12 & 4) != 0 )
  {
    *v10 = 1;
    if ( !v10[7] )
      v10[7] = 1;
  }
  *((_QWORD *)a2 + 7) = 36LL;
  NtfsReleaseFcb(a1, v6);
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
