/*
 * XREFs of NtfsDeleteUsnJournal @ 0x1C0148ACC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C00050BC (NtfsPurgeCacheSection.c)
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsClearCancelRoutine @ 0x1C00068D0 (NtfsClearCancelRoutine.c)
 *     NtfsSetCancelRoutine @ 0x1C000690C (NtfsSetCancelRoutine.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022658 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002411C (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsPostSpecial @ 0x1C0148150 (NtfsPostSpecial.c)
 *     NtfsTelemetryUsnDelete @ 0x1C01491F0 (NtfsTelemetryUsnDelete.c)
 *     NtOfsCloseAttributeSafe @ 0x1C01FFD4C (NtOfsCloseAttributeSafe.c)
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r12
  __int64 v4; // r13
  unsigned __int32 v5; // ebx
  __int64 v6; // rdi
  unsigned __int8 v7; // r14
  _DWORD *v8; // r15
  int v9; // eax
  __int64 v10; // rdi
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 *v15; // r15
  __int64 *v16; // rcx
  __int64 **v17; // rax
  _QWORD *v18; // r8
  _QWORD *v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 **v25; // rdx
  _QWORD *v26; // rax
  __int64 v27; // rcx
  _QWORD *v28; // rdx
  unsigned __int32 v29; // ebx
  int v30; // eax
  __int64 v32; // rcx
  __int64 v33; // r8
  char v34; // [rsp+68h] [rbp-A8h]
  char v35; // [rsp+69h] [rbp-A7h]
  char v36; // [rsp+6Ah] [rbp-A6h]
  char v37; // [rsp+6Bh] [rbp-A5h]
  signed __int32 v38; // [rsp+70h] [rbp-A0h]
  __int64 v39; // [rsp+78h] [rbp-98h]
  _QWORD *v40; // [rsp+80h] [rbp-90h]
  __int64 *v41; // [rsp+80h] [rbp-90h]
  __int64 v42; // [rsp+88h] [rbp-88h] BYREF
  __int128 v43; // [rsp+90h] [rbp-80h] BYREF
  __int128 v44; // [rsp+A0h] [rbp-70h]
  __int128 v45; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v46; // [rsp+C0h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v48; // [rsp+120h] [rbp+10h] BYREF
  _DWORD *v49; // [rsp+128h] [rbp+18h]
  __int64 v50; // [rsp+130h] [rbp+20h] BYREF

  v2 = a2;
  v4 = 0LL;
  v5 = 0;
  v38 = 0;
  v48 = 0LL;
  v42 = 0LL;
  v50 = 0LL;
  v34 = 0;
  v39 = 0LL;
  v43 = 0uLL;
  v44 = 0uLL;
  v37 = 0;
  v36 = 0;
  v6 = a2[23];
  v7 = 1;
  *(_DWORD *)(a1 + 8) |= 1u;
  v8 = (_DWORD *)a2[3];
  v49 = v8;
  if ( !v8 )
  {
    v32 = a2[1];
    if ( !v32 )
    {
      v29 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 2823120LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741592, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v29;
      v33 = 2823121LL;
      goto LABEL_123;
    }
    if ( (*(_BYTE *)(v32 + 10) & 5) != 0 )
      v8 = *(_DWORD **)(v32 + 24);
    else
      v8 = MmMapLockedPagesSpecifyCache((PMDL)v32, 0, MmCached, 0LL, 0, 0x40000010u);
    v49 = v8;
    if ( !v8 )
    {
      v29 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2823114LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741670, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v29;
      v33 = 2823115LL;
      goto LABEL_123;
    }
  }
  if ( *(_DWORD *)(v6 + 16) < 0x10u )
  {
    v29 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 2823126LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741592, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v29;
    v33 = 2823127LL;
    goto LABEL_123;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v48, &v46, (__int64)&v42, (__int64)&v50, 1);
  if ( !v50 || (*(_WORD *)(v50 + 104) & 0x200) == 0 )
  {
    v29 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 2823145LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v29;
    v33 = 2823146LL;
    goto LABEL_123;
  }
  v9 = v8[2];
  if ( v9 )
  {
    if ( (v9 & 0xFFFFFFFC) != 0 )
    {
      v29 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2823161LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v29;
      v33 = 2823162LL;
    }
    else
    {
      v10 = v48;
      if ( (*(_DWORD *)(v48 + 4) & 0x2000000) == 0 )
      {
        v45 = *(_OWORD *)v8;
        NtfsAcquireCheckpointSynchronization(a1, v48, 18);
        v35 = 1;
        NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v10, 1);
        v43 = *(_OWORD *)(v10 + 1912);
        v44 = *(_OWORD *)(v10 + 1928);
        v11 = *(_DWORD *)(v10 + 4);
        if ( (v11 & 1) != 0 )
        {
          if ( (v8[2] & 1) == 0 )
            goto LABEL_10;
          if ( (v11 & 0x100000) != 0 )
          {
            v5 = -1073741129;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_15;
            v12 = 2823245LL;
            goto LABEL_14;
          }
          if ( (v11 & 0x200000) == 0 && !*(_QWORD *)(v10 + 40) )
          {
LABEL_10:
            if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 && (v8[2] & 2) != 0 )
            {
              if ( v34 == (_BYTE)v4 )
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 544));
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 2823499LL);
              v5 = 259;
              v38 = 259;
              if ( NtfsSetCancelRoutine((__int64)v2, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
              {
                v26 = v2 + 21;
                v10 = v48;
                v27 = v48 + 1976;
                v28 = *(_QWORD **)(v48 + 1984);
                if ( *v28 != v48 + 1976 )
                  __fastfail(3u);
                *v26 = v27;
                v2[22] = v28;
                *v28 = v26;
                *(_QWORD *)(v27 + 8) = v26;
                v36 = 1;
              }
              else
              {
                v5 = -1073741536;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 2823505LL);
                v38 = -1073741536;
                v10 = v48;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 544));
              v34 = v4;
            }
            goto LABEL_75;
          }
          v40 = (_QWORD *)(v10 + 40);
          v4 = *(_QWORD *)(v10 + 40);
          if ( !v4 || *(_QWORD *)v8 == *(_QWORD *)(v10 + 1928) )
          {
            NtfsSetVolumeInformationFlags(a1, v10, 0x10u, 0x10u, 1, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
            _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFFF7FFFF);
            NtfsFlushVolume((_DWORD *)a1, v48, 32);
            v39 = v4;
            if ( v4 )
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
            _InterlockedOr((volatile signed __int32 *)(v10 + 4), 0x100000u);
            v10 = v48;
            *(_WORD *)(v48 + 2164) = 0;
            *(_DWORD *)(v10 + 2160) = 0;
            ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 8032), 1u);
            *(_DWORD *)(v10 + 8008) &= ~1u;
            *(_QWORD *)(v10 + 8016) = 0LL;
            *(_QWORD *)(v10 + 8024) = 0LL;
            ExReleaseResourceLite((PERESOURCE)(v10 + 8032));
            *(_WORD *)(v10 + 2166) = 0;
            *(_DWORD *)(v10 + 2176) = 0;
            *(_QWORD *)(v10 + 2168) = *v40;
            *v40 = 0LL;
            if ( v4 )
            {
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v4 + 272) + 16LL), 0LL, 0, &IoStatus);
              NtfsPurgeCacheSection(v13, v4, 0LL, 0, 0);
              *(_DWORD *)(v4 + 496) &= ~1u;
              *(_QWORD *)(v4 + 448) = 0LL;
            }
            *(_QWORD *)(v10 + 1968) = 0LL;
            *(_QWORD *)(v10 + 1960) = 0LL;
            NtfsReleaseCheckpointSynchronization(a1, v10, 18);
            v35 = 0;
            if ( v4 )
            {
              FsRtlAcquireHeaderMutex(v4 + 104, v4 + 144);
              v14 = v4 + 552;
              v15 = *(__int64 **)(v4 + 552);
              while ( v15 != (__int64 *)v14 )
              {
                v41 = (__int64 *)*v15;
                if ( NtfsClearCancelRoutine(v15[6]) )
                {
                  if ( (*((_DWORD *)v15 + 17) & 1) != 0 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v4 + 196));
                    v16 = (__int64 *)*v15;
                    v17 = (__int64 **)v15[1];
                    if ( *(__int64 **)(*v15 + 8) != v15 || *v17 != v15 )
                      __fastfail(3u);
                    *v17 = v16;
                    v16[1] = (__int64)v17;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 2823395LL);
                    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)v15[6], -1073741129, v15[6] != 0, 0);
                    if ( a1 && *(_QWORD *)(a1 + 72) == v15[6] )
                      *(_QWORD *)(a1 + 72) = 0LL;
                    v15[6] = 0LL;
                    ExFreePoolWithTag(v15, 0);
                  }
                  else
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 2823405LL);
                    *((_DWORD *)v15 + 16) = -1073741129;
                    KeSetEvent((PRKEVENT)v15 + 1, 0, 0);
                  }
                  v10 = v48;
                }
                v15 = v41;
                v14 = v4 + 552;
              }
              FsRtlReleaseHeaderMutex(v4 + 104, v4 + 144);
              ExAcquireFastMutex((PFAST_MUTEX)(v10 + 2008));
              v18 = (_QWORD *)(v10 + 1992);
              v19 = *(_QWORD **)(v10 + 1992);
              v20 = v19;
              while ( v19 != v18 )
              {
                v21 = *v20;
                v22 = (_QWORD *)v20[1];
                if ( *(_QWORD **)(*v20 + 8LL) != v20 || (_QWORD *)*v22 != v20 )
                  __fastfail(3u);
                *v22 = v21;
                *(_QWORD *)(v21 + 8) = v22;
                *v20 = 0LL;
                v23 = v20 - 2;
                v24 = *v23;
                if ( *v23 )
                {
                  v25 = (__int64 **)v23[1];
                  if ( *(__int64 **)(v24 + 8) != v23 || *v25 != v23 )
                    __fastfail(3u);
                  *v25 = (__int64 *)v24;
                  *(_QWORD *)(v24 + 8) = v25;
                }
                v19 = (_QWORD *)*v18;
                v20 = (_QWORD *)*v18;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(v10 + 2008));
              NtOfsCloseAttributeSafe(a1, v4);
              v4 = 0LL;
              v39 = 0LL;
              v8 = v49;
            }
            v37 = 1;
            if ( (v8[2] & 2) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 544));
              v34 = 1;
            }
            NtfsPostSpecial(a1, v10, NtfsDeleteUsnSpecial, (_QWORD *)(v10 + 2160), 13);
            v5 = 0;
            goto LABEL_10;
          }
          v4 = 0LL;
          v5 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v12 = 2823265LL;
            goto LABEL_14;
          }
        }
        else
        {
          v5 = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            v12 = 2823217LL;
LABEL_14:
            NtfsStatusTraceAndDebugInternal(0LL, v5, v12);
          }
        }
LABEL_15:
        v38 = v5;
        v10 = v48;
LABEL_75:
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryUsnDelete(a1, v10, (unsigned int)&v45, (unsigned int)&v43, v37, v36, v5);
        if ( v34 != (_BYTE)v4 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 544));
        if ( v39 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v39 + 168));
        ExReleaseResourceLite((PERESOURCE)(v10 + 2184));
        if ( v35 != (_BYTE)v4 )
          NtfsReleaseCheckpointSynchronization(a1, v10, 18);
        v29 = v38;
        if ( NtfsStatusDebugFlags && v38 )
          NtfsStatusTraceAndDebugInternal(a1, v38, 2823592LL);
        v30 = v4;
        if ( v38 == 259 || !v2 )
          v7 = v4;
        if ( v38 == 259 )
          v2 = (_QWORD *)v4;
        LOBYTE(v30) = v38 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v38, v7, v30);
        return v29;
      }
      v29 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 2823167LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741662, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v29;
      v33 = 2823168LL;
    }
LABEL_123:
    NtfsStatusTraceAndDebugInternal(0LL, v29, v33);
    return v29;
  }
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, 0, 1u, 1);
  return 0LL;
}
