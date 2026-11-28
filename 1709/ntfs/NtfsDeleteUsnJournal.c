/*
 * XREFs of NtfsDeleteUsnJournal @ 0x1C015AA9C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsClearCancelRoutine @ 0x1C0009808 (NtfsClearCancelRoutine.c)
 *     NtfsSetCancelRoutine @ 0x1C0009848 (NtfsSetCancelRoutine.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C000D820 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00294CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsCloseAttributeSafe @ 0x1C0120384 (NtOfsCloseAttributeSafe.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsPostSpecial @ 0x1C0152A8C (NtfsPostSpecial.c)
 *     NtfsTelemetryUsnDelete @ 0x1C015B1AC (NtfsTelemetryUsnDelete.c)
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdi
  _DWORD *v7; // r12
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // rdi
  int v11; // ecx
  __int64 v12; // r8
  _QWORD *v13; // r14
  __int64 v14; // r15
  __int64 v15; // rcx
  struct _KEVENT *v16; // rax
  struct _KEVENT *v17; // r14
  __int64 v18; // r9
  _LIST_ENTRY *v19; // rcx
  _LIST_ENTRY *Flink; // rax
  _IRP *v21; // rdx
  _QWORD *v22; // r8
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  __int64 *v27; // rax
  __int64 v28; // rcx
  __int64 **v29; // rdx
  _QWORD *v30; // rax
  __int64 v31; // rcx
  _QWORD *v32; // rdx
  __int64 v33; // r9
  unsigned int v34; // ebx
  int v35; // edx
  _QWORD *v36; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  char v40; // [rsp+40h] [rbp-A8h]
  char v41; // [rsp+41h] [rbp-A7h]
  char v42; // [rsp+42h] [rbp-A6h]
  char v43; // [rsp+43h] [rbp-A5h]
  int v44; // [rsp+48h] [rbp-A0h]
  __int64 v45; // [rsp+50h] [rbp-98h]
  struct _KEVENT *v46; // [rsp+58h] [rbp-90h]
  __int128 v47; // [rsp+60h] [rbp-88h] BYREF
  _OWORD v48[2]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v49; // [rsp+90h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+98h] [rbp-50h] BYREF
  __int64 v51; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v52; // [rsp+100h] [rbp+18h] BYREF
  __int64 v53; // [rsp+108h] [rbp+20h] BYREF

  v4 = 0;
  v44 = 0;
  v51 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  v40 = 0;
  v45 = 0LL;
  memset(v48, 0, sizeof(v48));
  v43 = 0;
  v42 = 0;
  v6 = a2[23];
  *(_DWORD *)(a1 + 8) |= 1u;
  v7 = (_DWORD *)a2[3];
  if ( !v7 )
  {
    v38 = a2[1];
    if ( !v38 )
    {
      v34 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823096LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741592, v5, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v34;
      v39 = 2823097LL;
      goto LABEL_121;
    }
    if ( (*(_BYTE *)(v38 + 10) & 5) != 0 )
      v7 = *(_DWORD **)(v38 + 24);
    else
      v7 = MmMapLockedPagesSpecifyCache((PMDL)v38, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v7 )
    {
      v34 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2823090LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741670, v5, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v34;
      v39 = 2823091LL;
      goto LABEL_121;
    }
  }
  if ( *(_DWORD *)(v6 + 16) < 0x10u )
  {
    v34 = -1073741592;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823102LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741592, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v34;
    v39 = 2823103LL;
    goto LABEL_121;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v51, &v49, (__int64)&v53, (__int64)&v52, 1);
  if ( !v52 || (*(_WORD *)(v52 + 104) & 0x200) == 0 )
  {
    v34 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2823121LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v8, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v34;
    v39 = 2823122LL;
    goto LABEL_121;
  }
  v9 = v7[2];
  if ( v9 )
  {
    if ( (v9 & 0xFFFFFFFC) != 0 )
    {
      v34 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2823137LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v34;
      v39 = 2823138LL;
    }
    else
    {
      v10 = v51;
      if ( (*(_DWORD *)(v51 + 4) & 0x2000000) == 0 )
      {
        v47 = *(_OWORD *)v7;
        NtfsAcquireCheckpointSynchronization(a1, v51, 18);
        v41 = 1;
        NtfsAcquireExclusiveVcb(a1, v10, 1);
        v48[0] = *(_OWORD *)(v10 + 1960);
        v48[1] = *(_OWORD *)(v10 + 1976);
        v11 = *(_DWORD *)(v10 + 4);
        if ( (v11 & 1) != 0 )
        {
          if ( (v7[2] & 1) == 0 )
            goto LABEL_10;
          if ( (v11 & 0x100000) != 0 )
          {
            v4 = -1073741129;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_15;
            v12 = 2823221LL;
            goto LABEL_14;
          }
          if ( (v11 & 0x200000) == 0 && !*(_QWORD *)(v10 + 40) )
          {
LABEL_10:
            if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 && (v7[2] & 2) != 0 )
            {
              if ( !v40 )
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 544));
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2823475LL);
              v4 = 259;
              v44 = 259;
              if ( NtfsSetCancelRoutine((__int64)a2, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
              {
                v30 = a2 + 21;
                v10 = v51;
                v31 = v51 + 2024;
                v32 = *(_QWORD **)(v51 + 2032);
                if ( *v32 != v51 + 2024 )
                  __fastfail(3u);
                *v30 = v31;
                a2[22] = v32;
                *v32 = v30;
                *(_QWORD *)(v31 + 8) = v30;
                v42 = 1;
              }
              else
              {
                v4 = -1073741536;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 2823481LL);
                v44 = -1073741536;
                v10 = v51;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 544));
              v40 = 0;
            }
            goto LABEL_76;
          }
          v13 = (_QWORD *)(v10 + 40);
          v14 = *(_QWORD *)(v10 + 40);
          if ( !v14 || *(_QWORD *)v7 == *(_QWORD *)(v10 + 1976) )
          {
            NtfsSetVolumeInformationFlags(a1, v10, 0x10u, 0x10u, 1, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
            _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFFF7FFFF);
            NtfsFlushVolume((_DWORD *)a1, v51, 0x20u);
            v45 = v14;
            if ( v14 )
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, v14, 0);
            _InterlockedOr((volatile signed __int32 *)(v10 + 4), 0x100000u);
            v10 = v51;
            *(_WORD *)(v51 + 2212) = 0;
            *(_DWORD *)(v10 + 2208) = 0;
            ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 8032), 1u);
            *(_DWORD *)(v10 + 8008) &= ~1u;
            *(_QWORD *)(v10 + 8016) = 0LL;
            *(_QWORD *)(v10 + 8024) = 0LL;
            ExReleaseResourceLite((PERESOURCE)(v10 + 8032));
            *(_WORD *)(v10 + 2214) = 0;
            *(_DWORD *)(v10 + 2224) = 0;
            *(_QWORD *)(v10 + 2216) = *v13;
            *v13 = 0LL;
            if ( v14 )
            {
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v14 + 272) + 16LL), 0LL, 0, &IoStatus);
              NtfsPurgeCacheSection(v15, v14, 0LL, 0, 0);
              *(_DWORD *)(v14 + 496) &= ~1u;
              *(_QWORD *)(v14 + 448) = 0LL;
            }
            *(_QWORD *)(v10 + 2016) = 0LL;
            *(_QWORD *)(v10 + 2008) = 0LL;
            NtfsReleaseCheckpointSynchronization(a1, v10, 18);
            v41 = 0;
            if ( v14 )
            {
              FsRtlAcquireHeaderMutex(v14 + 104, v14 + 144);
              v16 = (struct _KEVENT *)(v14 + 560);
              v17 = *(struct _KEVENT **)(v14 + 560);
              while ( v17 != v16 )
              {
                v46 = *(struct _KEVENT **)&v17->Header.Lock;
                if ( NtfsClearCancelRoutine(*(_QWORD *)&v17[2].Header.Lock) )
                {
                  if ( (HIDWORD(v17[2].Header.WaitListHead.Blink) & 1) != 0 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v14 + 196));
                    v19 = *(_LIST_ENTRY **)&v17->Header.Lock;
                    Flink = v17->Header.WaitListHead.Flink;
                    if ( *(struct _KEVENT **)(*(_QWORD *)&v17->Header.Lock + 8LL) != v17
                      || (struct _KEVENT *)Flink->Flink != v17 )
                    {
                      __fastfail(3u);
                    }
                    Flink->Flink = v19;
                    v19->Blink = Flink;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2823371LL);
                    v21 = *(_IRP **)&v17[2].Header.Lock;
                    LOBYTE(v18) = v21 != 0LL;
                    NtfsExtendedCompleteRequestInternal(0LL, v21, -1073741129, v18, 0);
                    if ( a1 && *(_QWORD *)(a1 + 72) == *(_QWORD *)&v17[2].Header.Lock )
                      *(_QWORD *)(a1 + 72) = 0LL;
                    *(_QWORD *)&v17[2].Header.Lock = 0LL;
                    ExFreePoolWithTag(v17, 0);
                  }
                  else
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 3221226167LL, 2823381LL);
                    LODWORD(v17[2].Header.WaitListHead.Blink) = -1073741129;
                    KeSetEvent(v17 + 1, 0, 0);
                  }
                  v10 = v51;
                }
                v17 = v46;
                v16 = (struct _KEVENT *)(v14 + 560);
              }
              FsRtlReleaseHeaderMutex(v14 + 104, v14 + 144);
              ExAcquireFastMutex((PFAST_MUTEX)(v10 + 2056));
              v22 = (_QWORD *)(v10 + 2040);
              v23 = *(_QWORD **)(v10 + 2040);
              v24 = v23;
              while ( v23 != v22 )
              {
                v25 = *v24;
                v26 = (_QWORD *)v24[1];
                if ( *(_QWORD **)(*v24 + 8LL) != v24 || (_QWORD *)*v26 != v24 )
                  __fastfail(3u);
                *v26 = v25;
                *(_QWORD *)(v25 + 8) = v26;
                *v24 = 0LL;
                v27 = v24 - 2;
                v28 = *v27;
                if ( *v27 )
                {
                  v29 = (__int64 **)v27[1];
                  if ( *(__int64 **)(v28 + 8) != v27 || *v29 != v27 )
                    __fastfail(3u);
                  *v29 = (__int64 *)v28;
                  *(_QWORD *)(v28 + 8) = v29;
                }
                v23 = (_QWORD *)*v22;
                v24 = (_QWORD *)*v22;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(v10 + 2056));
              NtOfsCloseAttributeSafe(a1, v14);
              v45 = 0LL;
            }
            v43 = 1;
            if ( (v7[2] & 2) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 544));
              v40 = 1;
            }
            NtfsPostSpecial(a1, v10, NtfsDeleteUsnSpecial, (_QWORD *)(v10 + 2208), 13);
            v4 = 0;
            goto LABEL_10;
          }
          v4 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v12 = 2823241LL;
            goto LABEL_14;
          }
        }
        else
        {
          v4 = -1073741202;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v12 = 2823193LL;
LABEL_14:
            NtfsStatusTraceAndDebugInternal(0LL, v4, v12);
          }
        }
LABEL_15:
        v44 = v4;
        v10 = v51;
LABEL_76:
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryUsnDelete(a1, v10, (unsigned int)&v47, (unsigned int)v48, v43, v42, v4);
        if ( v40 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 544));
        if ( v45 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v45 + 168));
        ExReleaseResourceLite((PERESOURCE)(v10 + 2232));
        if ( v41 )
          NtfsReleaseCheckpointSynchronization(a1, v10, 18);
        v34 = v44;
        if ( (_BYTE)NtfsStatusDebugFlags && v44 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v44, 2823568LL);
        v35 = 0;
        v36 = a2;
        if ( v44 == 259 )
        {
          v36 = 0LL;
          a2 = 0LL;
        }
        LOBYTE(v33) = v36 != 0LL;
        LOBYTE(v35) = v44 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v44, v33, v35);
        return v34;
      }
      v34 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2823143LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v8, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v34;
      v39 = 2823144LL;
    }
LABEL_121:
    NtfsStatusTraceAndDebugInternal(0LL, v34, v39);
    return v34;
  }
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v8, 1);
  return 0LL;
}
