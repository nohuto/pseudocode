/*
 * XREFs of NtfsDeleteUsnJournal @ 0x1C011CA7C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsClearCancelRoutine @ 0x1C0007CC8 (NtfsClearCancelRoutine.c)
 *     NtfsSetCancelRoutine @ 0x1C0007D08 (NtfsSetCancelRoutine.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0019340 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeCacheSection @ 0x1C00193E4 (NtfsPurgeCacheSection.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022CE4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0024688 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsTelemetryUsnDelete @ 0x1C011D1A4 (NtfsTelemetryUsnDelete.c)
 *     NtfsPostSpecial @ 0x1C013CAB8 (NtfsPostSpecial.c)
 *     NtOfsCloseAttributeSafe @ 0x1C0159CD4 (NtOfsCloseAttributeSafe.c)
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r13
  unsigned __int32 v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdi
  char v8; // r14
  _DWORD *v9; // r15
  __int64 v10; // r9
  int v11; // eax
  _QWORD *v12; // rdi
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  struct _KEVENT *v17; // rax
  struct _KEVENT *v18; // r15
  __int64 v19; // r9
  _LIST_ENTRY *v20; // rcx
  _LIST_ENTRY *Flink; // rax
  _IRP *v22; // rdx
  _QWORD *v23; // r8
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 **v30; // rdx
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  _QWORD **v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  unsigned __int32 v36; // ebx
  int v37; // eax
  __int64 v39; // rcx
  __int64 v40; // r8
  char v41; // [rsp+68h] [rbp-A8h]
  char v42; // [rsp+69h] [rbp-A7h]
  char v43; // [rsp+6Ah] [rbp-A6h]
  char v44; // [rsp+6Bh] [rbp-A5h]
  signed __int32 v45; // [rsp+70h] [rbp-A0h]
  __int64 v46; // [rsp+78h] [rbp-98h]
  _QWORD *v47; // [rsp+80h] [rbp-90h]
  struct _KEVENT *v48; // [rsp+80h] [rbp-90h]
  __int64 v49; // [rsp+88h] [rbp-88h] BYREF
  __int128 v50; // [rsp+90h] [rbp-80h] BYREF
  _OWORD v51[2]; // [rsp+A0h] [rbp-70h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+C8h] [rbp-48h] BYREF
  _QWORD *v54; // [rsp+120h] [rbp+10h] BYREF
  _DWORD *v55; // [rsp+128h] [rbp+18h]
  __int64 v56; // [rsp+130h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = 0;
  v45 = 0;
  v54 = 0LL;
  v49 = 0LL;
  v56 = 0LL;
  v41 = 0;
  v46 = 0LL;
  memset(v51, 0, sizeof(v51));
  v44 = 0;
  v43 = 0;
  v7 = a2[23];
  v8 = 1;
  *(_DWORD *)(a1 + 8) |= 1u;
  v9 = (_DWORD *)a2[3];
  v55 = v9;
  if ( !v9 )
  {
    v39 = a2[1];
    if ( !v39 )
    {
      v36 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 2823028LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741592, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v36;
      v40 = 2823029LL;
      goto LABEL_123;
    }
    if ( (*(_BYTE *)(v39 + 10) & 5) != 0 )
      v9 = *(_DWORD **)(v39 + 24);
    else
      v9 = MmMapLockedPagesSpecifyCache((PMDL)v39, 0, MmCached, 0LL, 0, 0x40000010u);
    v55 = v9;
    if ( !v9 )
    {
      v36 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2823022LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741670, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v36;
      v40 = 2823023LL;
      goto LABEL_123;
    }
  }
  if ( *(_DWORD *)(v7 + 16) < 0x10u )
  {
    v36 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 2823034LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741592, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v40 = 2823035LL;
    goto LABEL_123;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v7 + 48), (__int64)&v54, &v52, (__int64)&v49, (__int64)&v56, 1);
  if ( !v56 || (*(_WORD *)(v56 + 104) & 0x200) == 0 )
  {
    v36 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 2823053LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v40 = 2823054LL;
    goto LABEL_123;
  }
  v11 = v9[2];
  if ( v11 )
  {
    if ( (v11 & 0xFFFFFFFC) != 0 )
    {
      v36 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2823069LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v36;
      v40 = 2823070LL;
    }
    else
    {
      v12 = v54;
      if ( (*((_DWORD *)v54 + 1) & 0x2000000) == 0 )
      {
        v50 = *(_OWORD *)v9;
        NtfsAcquireCheckpointSynchronization(a1, (__int64)v54, 18);
        v42 = 1;
        NtfsAcquireExclusiveVcb(a1, (__int64)v12, 1);
        v51[0] = *(_OWORD *)(v12 + 245);
        v51[1] = *(_OWORD *)(v12 + 247);
        v13 = *((_DWORD *)v12 + 1);
        if ( (v13 & 1) != 0 )
        {
          if ( (v9[2] & 1) == 0 )
            goto LABEL_10;
          if ( (v13 & 0x100000) != 0 )
          {
            v5 = -1073741129;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_15;
            v14 = 2823153LL;
            goto LABEL_14;
          }
          if ( (v13 & 0x200000) == 0 && !v12[5] )
          {
LABEL_10:
            if ( (*((_DWORD *)v12 + 1) & 0x100000) != 0 && (v9[2] & 2) != 0 )
            {
              if ( v41 == (_BYTE)v4 )
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v12 + 68));
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 2823407LL);
              v5 = 259;
              v45 = 259;
              if ( NtfsSetCancelRoutine((__int64)a2, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
              {
                v31 = a2 + 21;
                v12 = v54;
                v32 = v54 + 253;
                v33 = (_QWORD **)v54[254];
                if ( *v33 != v54 + 253 )
                  __fastfail(3u);
                *v31 = v32;
                a2[22] = v33;
                *v33 = v31;
                v32[1] = v31;
                v43 = 1;
              }
              else
              {
                v5 = -1073741536;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 2823413LL);
                v45 = -1073741536;
                v12 = v54;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v12 + 68));
              v41 = v4;
            }
            goto LABEL_75;
          }
          v47 = v12 + 5;
          v4 = v12[5];
          if ( !v4 || *(_QWORD *)v9 == v12[247] )
          {
            NtfsSetVolumeInformationFlags(a1, (__int64)v12, 0x10u, 0x10u, 1, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
            _InterlockedAnd((volatile signed __int32 *)v12 + 1, 0xFFF7FFFF);
            NtfsFlushVolume(a1, v54, 32LL);
            v46 = v4;
            if ( v4 )
              NtfsAcquireExclusiveScbEx(a1, v4, 0);
            _InterlockedOr((volatile signed __int32 *)v12 + 1, 0x100000u);
            v12 = v54;
            *((_WORD *)v54 + 1106) = 0;
            *((_DWORD *)v12 + 552) = 0;
            ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 1012), 1u);
            *((_DWORD *)v12 + 2018) &= ~1u;
            v12[1010] = 0LL;
            v12[1011] = 0LL;
            ExReleaseResourceLite((PERESOURCE)(v12 + 1012));
            *((_WORD *)v12 + 1107) = 0;
            *((_DWORD *)v12 + 556) = 0;
            v12[277] = *v47;
            *v47 = 0LL;
            if ( v4 )
            {
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 272) + 16LL), 0LL, 0, &IoStatus);
              NtfsPurgeCacheSection(v15, v4, 0LL, 0, 0);
              *(_DWORD *)(v4 + 496) &= ~1u;
              *(_QWORD *)(v4 + 448) = 0LL;
            }
            v12[252] = 0LL;
            v12[251] = 0LL;
            NtfsReleaseCheckpointSynchronization(a1, (__int64)v12, 18);
            v42 = 0;
            if ( v4 )
            {
              FsRtlAcquireHeaderMutex(v4 + 104, v4 + 144, v16);
              v17 = (struct _KEVENT *)(v4 + 552);
              v18 = *(struct _KEVENT **)(v4 + 552);
              while ( v18 != v17 )
              {
                v48 = *(struct _KEVENT **)&v18->Header.Lock;
                if ( NtfsClearCancelRoutine(*(_QWORD *)&v18[2].Header.Lock) )
                {
                  if ( (HIDWORD(v18[2].Header.WaitListHead.Blink) & 1) != 0 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v4 + 196));
                    v20 = *(_LIST_ENTRY **)&v18->Header.Lock;
                    Flink = v18->Header.WaitListHead.Flink;
                    if ( *(struct _KEVENT **)(*(_QWORD *)&v18->Header.Lock + 8LL) != v18
                      || (struct _KEVENT *)Flink->Flink != v18 )
                    {
                      __fastfail(3u);
                    }
                    Flink->Flink = v20;
                    v20->Blink = Flink;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 2823303LL);
                    v22 = *(_IRP **)&v18[2].Header.Lock;
                    LOBYTE(v19) = v22 != 0LL;
                    NtfsExtendedCompleteRequestInternal(0LL, v22, -1073741129, v19, 0);
                    if ( a1 && *(_QWORD *)(a1 + 72) == *(_QWORD *)&v18[2].Header.Lock )
                      *(_QWORD *)(a1 + 72) = 0LL;
                    *(_QWORD *)&v18[2].Header.Lock = 0LL;
                    ExFreePoolWithTag(v18, 0);
                  }
                  else
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 2823313LL);
                    LODWORD(v18[2].Header.WaitListHead.Blink) = -1073741129;
                    KeSetEvent(v18 + 1, 0, 0);
                  }
                  v12 = v54;
                }
                v18 = v48;
                v17 = (struct _KEVENT *)(v4 + 552);
              }
              FsRtlReleaseHeaderMutex(v4 + 104, v4 + 144);
              ExAcquireFastMutex((PFAST_MUTEX)(v12 + 257));
              v23 = v12 + 255;
              v24 = (_QWORD *)v12[255];
              v25 = v24;
              while ( v24 != v23 )
              {
                v26 = *v25;
                v27 = (_QWORD *)v25[1];
                if ( *(_QWORD **)(*v25 + 8LL) != v25 || (_QWORD *)*v27 != v25 )
                  __fastfail(3u);
                *v27 = v26;
                *(_QWORD *)(v26 + 8) = v27;
                *v25 = 0LL;
                v28 = v25 - 2;
                v29 = *v28;
                if ( *v28 )
                {
                  v30 = (__int64 **)v28[1];
                  if ( *(__int64 **)(v29 + 8) != v28 || *v30 != v28 )
                    __fastfail(3u);
                  *v30 = (__int64 *)v29;
                  *(_QWORD *)(v29 + 8) = v30;
                }
                v24 = (_QWORD *)*v23;
                v25 = (_QWORD *)*v23;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(v12 + 257));
              NtOfsCloseAttributeSafe(a1, v4);
              v4 = 0LL;
              v46 = 0LL;
              v9 = v55;
            }
            v44 = 1;
            if ( (v9[2] & 2) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v12 + 68));
              v41 = 1;
            }
            NtfsPostSpecial(a1, (_DWORD)v12, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v12 + 2208, 13);
            v5 = 0;
            goto LABEL_10;
          }
          v4 = 0LL;
          v5 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v14 = 2823173LL;
            goto LABEL_14;
          }
        }
        else
        {
          v5 = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            v14 = 2823125LL;
LABEL_14:
            NtfsStatusTraceAndDebugInternal(0LL, v5, v14);
          }
        }
LABEL_15:
        v45 = v5;
        v12 = v54;
LABEL_75:
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryUsnDelete(a1, (_DWORD)v12, (unsigned int)&v50, (unsigned int)v51, v44, v43, v5);
        if ( v41 != (_BYTE)v4 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v12 + 68));
        if ( v46 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v46 + 168), v34);
        ExReleaseResourceLite((PERESOURCE)(v12 + 279));
        if ( v42 != (_BYTE)v4 )
          NtfsReleaseCheckpointSynchronization(a1, (__int64)v12, 18);
        v36 = v45;
        if ( NtfsStatusDebugFlags && v45 )
          NtfsStatusTraceAndDebugInternal(a1, v45, 2823500LL);
        v37 = v4;
        if ( v45 == 259 || !a2 )
          v8 = v4;
        if ( v45 == 259 )
          a2 = (_QWORD *)v4;
        LOBYTE(v35) = v8;
        LOBYTE(v37) = v45 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v45, v35, v37);
        return v36;
      }
      v36 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2823075LL);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v36;
      v40 = 2823076LL;
    }
LABEL_123:
    NtfsStatusTraceAndDebugInternal(0LL, v36, v40);
    return v36;
  }
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v10, 1);
  return 0LL;
}
