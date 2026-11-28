/*
 * XREFs of NtfsDeleteUsnJournal @ 0x1C01064AC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C0001750 (NtfsPurgeCacheSection.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001DF0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsClearCancelRoutine @ 0x1C0015654 (NtfsClearCancelRoutine.c)
 *     NtfsSetCancelRoutine @ 0x1C0015848 (NtfsSetCancelRoutine.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00212B4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00219D8 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsTelemetryUsnDelete @ 0x1C0106BAC (NtfsTelemetryUsnDelete.c)
 *     NtfsPostSpecial @ 0x1C0124F60 (NtfsPostSpecial.c)
 *     NtOfsCloseAttributeSafe @ 0x1C013F608 (NtOfsCloseAttributeSafe.c)
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v6; // r13
  NTSTATUS v7; // esi
  __int64 v8; // rdi
  char v9; // r15
  _DWORD *v10; // rbx
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rdi
  int v14; // ecx
  int v15; // r8d
  __int64 v16; // rcx
  struct _KEVENT *i; // rbx
  __int64 v18; // r9
  _LIST_ENTRY *v19; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v21; // rdx
  _QWORD *v22; // r8
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  __int64 *v27; // rax
  __int64 v28; // rcx
  __int64 **v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 *v32; // rdx
  __int64 v33; // r9
  unsigned __int32 v34; // ebx
  int v35; // eax
  __int64 v37; // rcx
  int v38; // r8d
  char v39; // [rsp+68h] [rbp-A8h]
  char v40; // [rsp+69h] [rbp-A7h]
  char v41; // [rsp+6Ah] [rbp-A6h]
  char v42; // [rsp+6Ch] [rbp-A4h]
  NTSTATUS v43; // [rsp+70h] [rbp-A0h]
  __int64 v44; // [rsp+78h] [rbp-98h]
  struct _KEVENT *v45; // [rsp+80h] [rbp-90h]
  __int64 v46; // [rsp+88h] [rbp-88h] BYREF
  __int128 v47; // [rsp+90h] [rbp-80h] BYREF
  __int128 v48; // [rsp+A0h] [rbp-70h]
  __int128 v49; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v52; // [rsp+120h] [rbp+10h] BYREF
  _DWORD *v53; // [rsp+128h] [rbp+18h]
  __int64 v54; // [rsp+130h] [rbp+20h] BYREF

  v4 = (__int64)a2;
  v6 = 0LL;
  v7 = 0;
  v43 = 0;
  v52 = 0LL;
  v46 = 0LL;
  v54 = 0LL;
  v39 = 0;
  v44 = 0LL;
  v47 = 0uLL;
  v48 = 0uLL;
  v42 = 0;
  v41 = 0;
  v8 = a2[23];
  v9 = 1;
  *(_DWORD *)(a1 + 8) |= 1u;
  v10 = (_DWORD *)a2[3];
  v53 = v10;
  if ( !v10 )
  {
    v37 = a2[1];
    if ( !v37 )
    {
      v34 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741592, 2822976);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741592, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v34;
      v38 = 2822977;
      goto LABEL_123;
    }
    if ( (*(_BYTE *)(v37 + 10) & 5) != 0 )
      v10 = *(_DWORD **)(v37 + 24);
    else
      v10 = MmMapLockedPagesSpecifyCache((PMDL)v37, 0, MmCached, 0LL, 0, 0x40000010u);
    v53 = v10;
    if ( !v10 )
    {
      v34 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 2822970);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741670, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v34;
      v38 = 2822971;
      goto LABEL_123;
    }
  }
  if ( *(_DWORD *)(v8 + 16) < 0x10u )
  {
    v34 = -1073741592;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741592, 2822982);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741592, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v34;
    v38 = 2822983;
    goto LABEL_123;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v8 + 48), (__int64)&v52, &v50, (__int64)&v46, (__int64)&v54, 1);
  if ( !v54 || (*(_WORD *)(v54 + 104) & 0x200) == 0 )
  {
    v34 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 2823001);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741790, v11, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v34;
    v38 = 2823002;
    goto LABEL_123;
  }
  v12 = v10[2];
  if ( v12 )
  {
    if ( (v12 & 0xFFFFFFFC) == 0 )
    {
      v13 = v52;
      if ( (*(_DWORD *)(v52 + 4) & 0x2000000) == 0 )
      {
        v49 = *(_OWORD *)v10;
        NtfsAcquireCheckpointSynchronization(a1, v52, 18);
        v40 = 1;
        NtfsAcquireExclusiveVcb(a1, v13, 1);
        v47 = *(_OWORD *)(v13 + 1904);
        v48 = *(_OWORD *)(v13 + 1920);
        v14 = *(_DWORD *)(v13 + 4);
        if ( (v14 & 1) != 0 )
        {
          if ( (v10[2] & 1) == 0 )
            goto LABEL_10;
          if ( (v14 & 0x100000) != 0 )
          {
            v7 = -1073741129;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_15;
            v15 = 2823101;
            goto LABEL_14;
          }
          if ( (v14 & 0x200000) == 0 && !*(_QWORD *)(v13 + 40) )
          {
LABEL_10:
            if ( (*(_DWORD *)(v13 + 4) & 0x100000) != 0 && (v10[2] & 2) != 0 )
            {
              if ( v39 == (_BYTE)v6 )
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 536));
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 259, 2823355);
              v7 = 259;
              v43 = 259;
              if ( NtfsSetCancelRoutine(v4, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
              {
                v30 = v4 + 168;
                v13 = v52;
                v31 = v52 + 1968;
                v32 = *(__int64 **)(v52 + 1976);
                *(_QWORD *)(v4 + 168) = v52 + 1968;
                *(_QWORD *)(v4 + 176) = v32;
                if ( *v32 != v31 )
                  __fastfail(3u);
                *v32 = v30;
                *(_QWORD *)(v31 + 8) = v30;
                v41 = 1;
              }
              else
              {
                v7 = -1073741536;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, -1073741536, 2823361);
                v43 = -1073741536;
                v13 = v52;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 536));
              v39 = v6;
            }
            goto LABEL_74;
          }
          v6 = *(_QWORD *)(v13 + 40);
          if ( !v6 || *(_QWORD *)v10 == *(_QWORD *)(v13 + 1920) )
          {
            NtfsSetVolumeInformationFlags(a1, v13, 0x10u, 0x10u, 1, 0LL);
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(v13 + 4) &= ~0x80000u;
            NtfsFlushVolume((_DWORD *)a1, v13, 32LL);
            v44 = v6;
            if ( v6 )
              NtfsAcquireExclusiveScbEx(a1, v6, 0);
            *(_DWORD *)(v13 + 4) |= 0x100000u;
            *(_WORD *)(v13 + 2156) = 0;
            *(_DWORD *)(v13 + 2152) = 0;
            ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 8008), 1u);
            *(_DWORD *)(v13 + 7984) &= ~1u;
            *(_QWORD *)(v13 + 7992) = 0LL;
            *(_QWORD *)(v13 + 8000) = 0LL;
            ExReleaseResourceLite((PERESOURCE)(v13 + 8008));
            *(_WORD *)(v13 + 2158) = 0;
            *(_DWORD *)(v13 + 2168) = 0;
            *(_QWORD *)(v13 + 2160) = *(_QWORD *)(v13 + 40);
            *(_QWORD *)(v13 + 40) = 0LL;
            if ( v6 )
            {
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL), 0LL, 0, &IoStatus);
              NtfsPurgeCacheSection(v16, v6, 0LL, 0, 0);
              *(_DWORD *)(v6 + 496) &= ~1u;
              *(_QWORD *)(v6 + 448) = 0LL;
            }
            *(_QWORD *)(v13 + 1960) = 0LL;
            *(_QWORD *)(v13 + 1952) = 0LL;
            NtfsReleaseCheckpointSynchronization(a1, v13, 18);
            v40 = 0;
            if ( v6 )
            {
              FsRtlAcquireHeaderMutex(v6 + 104);
              _InterlockedAdd((volatile signed __int32 *)(v6 + 144), 1u);
              for ( i = *(struct _KEVENT **)(v6 + 552); i != (struct _KEVENT *)(v6 + 552); i = v45 )
              {
                v45 = *(struct _KEVENT **)&i->Header.Lock;
                if ( NtfsClearCancelRoutine(*(_QWORD *)&i[2].Header.Lock) )
                {
                  if ( (HIDWORD(i[2].Header.WaitListHead.Blink) & 1) != 0 )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v6 + 196));
                    v19 = *(_LIST_ENTRY **)&i->Header.Lock;
                    Flink = i->Header.WaitListHead.Flink;
                    if ( *(struct _KEVENT **)(*(_QWORD *)&i->Header.Lock + 8LL) != i
                      || (struct _KEVENT *)Flink->Flink != i )
                    {
                      __fastfail(3u);
                    }
                    Flink->Flink = v19;
                    v19->Blink = Flink;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, -1073741129, 2823251);
                    v21 = *(_QWORD *)&i[2].Header.Lock;
                    LOBYTE(v18) = v21 != 0;
                    NtfsExtendedCompleteRequestInternal(0LL, v21, -1073741129, v18, 0);
                    if ( a1 && *(_QWORD *)(a1 + 72) == *(_QWORD *)&i[2].Header.Lock )
                      *(_QWORD *)(a1 + 72) = 0LL;
                    *(_QWORD *)&i[2].Header.Lock = 0LL;
                    ExFreePoolWithTag(i, 0);
                  }
                  else
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, -1073741129, 2823261);
                    LODWORD(i[2].Header.WaitListHead.Blink) = -1073741129;
                    KeSetEvent(i + 1, 0, 0);
                  }
                }
              }
              _InterlockedAdd((volatile signed __int32 *)(v6 + 144), 1u);
              FsRtlReleaseHeaderMutex(v6 + 104);
              v13 = v52;
              ExAcquireFastMutex((PFAST_MUTEX)(v52 + 2000));
              v22 = (_QWORD *)(v13 + 1984);
              v23 = *(_QWORD **)(v13 + 1984);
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
              ExReleaseFastMutex((PFAST_MUTEX)(v13 + 2000));
              NtOfsCloseAttributeSafe(a1, v6);
              v6 = 0LL;
              v44 = 0LL;
              v7 = 0;
            }
            v42 = 1;
            v10 = v53;
            if ( (v53[2] & 2) != 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 536));
              v39 = 1;
            }
            NtfsPostSpecial(a1, v13, (unsigned int)NtfsDeleteUsnSpecial, v13 + 2152, 13);
            goto LABEL_10;
          }
          v6 = 0LL;
          v7 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v15 = 2823121;
            goto LABEL_14;
          }
        }
        else
        {
          v7 = -1073741202;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v15 = 2823073;
LABEL_14:
            NtfsStatusTraceAndDebugInternal(0LL, v7, v15);
          }
        }
LABEL_15:
        v43 = v7;
        v13 = v52;
LABEL_74:
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryUsnDelete(a1, v13, (unsigned int)&v49, (unsigned int)&v47, v42, v41, v7);
        if ( v39 != (_BYTE)v6 )
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 536));
        if ( v44 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v44 + 168));
        ExReleaseResourceLite((PERESOURCE)(v13 + 2176));
        if ( v40 != (_BYTE)v6 )
          NtfsReleaseCheckpointSynchronization(a1, v13, 18);
        v34 = v43;
        if ( (_BYTE)NtfsStatusDebugFlags && v43 )
          NtfsStatusTraceAndDebugInternal(a1, v43, 2823448);
        v35 = v6;
        if ( v43 == 259 || !v4 )
          v9 = v6;
        if ( v43 == 259 )
          v4 = v6;
        LOBYTE(v33) = v9;
        LOBYTE(v35) = v43 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, v4, v43, v33, v35);
        return v34;
      }
      v34 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741662, 2823023);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741662, v11, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v34;
      v38 = 2823024;
LABEL_123:
      NtfsStatusTraceAndDebugInternal(0LL, v34, v38);
      return v34;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2823017);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, v11, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2823018);
    return 3221225485LL;
  }
  else
  {
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, 0, v11, 1);
    return 0LL;
  }
}
