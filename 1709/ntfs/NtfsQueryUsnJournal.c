/*
 * XREFs of NtfsQueryUsnJournal @ 0x1C00B5664
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  __int64 v6; // r13
  unsigned int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rbp
  __int64 v11; // rbp
  __int64 v12; // rax
  int v13; // ecx
  int v14; // eax
  __int64 v15; // r9
  __int64 v17; // rcx
  unsigned int v18; // edi
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // [rsp+60h] [rbp+8h]

  *(_DWORD *)(a1 + 8) |= 1u;
  v4 = (_QWORD *)*((_QWORD *)a2 + 3);
  v6 = *((_QWORD *)a2 + 23);
  if ( !v4 )
  {
    v17 = *((_QWORD *)a2 + 1);
    if ( !v17 )
    {
      v18 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2822878LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v18;
      v19 = 2822879LL;
      goto LABEL_61;
    }
    if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
      v4 = *(_QWORD **)(v17 + 24);
    else
      v4 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v4 )
    {
      v18 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2822872LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v18;
      v19 = 2822873LL;
      goto LABEL_61;
    }
  }
  v8 = 56;
  if ( *(_DWORD *)(v6 + 8) < 0x38u )
  {
    v18 = -1073741592;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2822888LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v18;
    v19 = 2822889LL;
    goto LABEL_61;
  }
  v9 = *(_QWORD *)(v6 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    v12 = *(_QWORD *)(v9 + 32);
    v13 = *(_DWORD *)(v11 + 4);
    if ( (v13 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v12 )
      goto LABEL_37;
  }
  else
  {
    v11 = v23;
    v12 = 0LL;
  }
  if ( !v12 )
  {
LABEL_37:
    v18 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2822913LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v18;
    v19 = 2822914LL;
    goto LABEL_61;
  }
  NtfsPurgeFileRecordCache(a1);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(v11 + 2232), *(_BYTE *)(a1 + 8) & 1) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901642LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901642LL);
  }
  v14 = *(_DWORD *)(v11 + 4);
  if ( (v14 & 1) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
    v18 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2822926LL);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v20, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v18;
    v19 = 2822927LL;
    goto LABEL_61;
  }
  if ( (v14 & 0x100000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
    v18 = -1073741129;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226167LL, 2822937LL);
    LOBYTE(v21) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741129, v21, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v18;
    v19 = 2822938LL;
    goto LABEL_61;
  }
  if ( (v14 & 0x80000) == 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
    v18 = -1073741128;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226168LL, 2822944LL);
    LOBYTE(v22) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741128, v22, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v18;
    v19 = 2822945LL;
LABEL_61:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    return v18;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 40) + 168LL), *(_QWORD *)(v11 + 40), 0);
  *v4 = *(_QWORD *)(v11 + 1976);
  v4[1] = *(_QWORD *)(v11 + 1992);
  v4[2] = *(_QWORD *)(*(_QWORD *)(v11 + 40) + 32LL);
  v4[3] = *(_QWORD *)(v11 + 1984);
  v4[4] = 0x7FFFFFFFFFFF0000LL;
  v4[5] = *(_QWORD *)(v11 + 1960);
  v4[6] = *(_QWORD *)(v11 + 1968);
  if ( *(_DWORD *)(v6 + 8) >= 0x3Cu )
  {
    v8 = 64;
    *((_DWORD *)v4 + 14) = 262146;
    if ( *(_DWORD *)(v6 + 8) < 0x40u )
      v8 = 60;
    else
      *((_DWORD *)v4 + 15) = 0;
    if ( *(_DWORD *)(v6 + 8) >= 0x50u )
    {
      *((_DWORD *)v4 + 15) = 0;
      v4[8] = 0LL;
      v4[9] = 0LL;
      ExAcquireResourceSharedLite((PERESOURCE)(v11 + 8032), 1u);
      if ( (*(_DWORD *)(v11 + 8008) & 1) != 0 )
      {
        *((_DWORD *)v4 + 15) |= 1u;
        v4[8] = *(_QWORD *)(v11 + 8016);
        v4[9] = *(_QWORD *)(v11 + 8024);
      }
      ExReleaseResourceLite((PERESOURCE)(v11 + 8032));
      v8 = 80;
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 40) + 168LL));
  ExReleaseResourceLite((PERESOURCE)(v11 + 2232));
  LOBYTE(v15) = 1;
  *((_QWORD *)a2 + 7) = v8;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v15, 1);
  return 0LL;
}
