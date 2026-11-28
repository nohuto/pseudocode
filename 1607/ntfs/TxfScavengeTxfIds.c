/*
 * XREFs of TxfScavengeTxfIds @ 0x1C014121C
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C0140F8C (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012E778 (TxfUpdateTopsMetadataStream.c)
 *     TxfEnumerateTxfDir @ 0x1C0141CA0 (TxfEnumerateTxfDir.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0141E4C (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C01E2B58 (TxfOpenByNameInTxfSubdir.c)
 */

char __fastcall TxfScavengeTxfIds(__int64 a1)
{
  ULONG_PTR v3; // rax
  unsigned int v4; // eax
  NTSTATUS v5; // esi
  unsigned int v6; // edx
  char v7; // r8
  __int64 *v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // r13
  __int64 v18; // rax
  char v19; // al
  int v20; // [rsp+20h] [rbp-478h]
  int v21; // [rsp+28h] [rbp-470h]
  char v22; // [rsp+90h] [rbp-408h]
  char v23; // [rsp+91h] [rbp-407h]
  char v24; // [rsp+92h] [rbp-406h]
  char v25; // [rsp+93h] [rbp-405h]
  unsigned __int32 v26; // [rsp+94h] [rbp-404h]
  char v27; // [rsp+98h] [rbp-400h]
  char FileInformation[7]; // [rsp+99h] [rbp-3FFh] BYREF
  HANDLE Handle[3]; // [rsp+A0h] [rbp-3F8h] BYREF
  int v30; // [rsp+B8h] [rbp-3E0h]
  _DWORD v31[3]; // [rsp+BCh] [rbp-3DCh] BYREF
  CLFS_LSN plsn2; // [rsp+C8h] [rbp-3D0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-3C8h] BYREF
  __int64 v34; // [rsp+E0h] [rbp-3B8h]
  __int64 v35; // [rsp+E8h] [rbp-3B0h]
  _BYTE v36[40]; // [rsp+F8h] [rbp-3A0h] BYREF
  __int64 v37; // [rsp+120h] [rbp-378h] BYREF
  int v38; // [rsp+128h] [rbp-370h]
  __int64 v39; // [rsp+188h] [rbp-310h]
  int v40; // [rsp+2ACh] [rbp-1ECh]
  unsigned __int8 v41; // [rsp+390h] [rbp-108h]
  _BYTE v42[46]; // [rsp+392h] [rbp-106h] BYREF
  __int64 v43[20]; // [rsp+3C0h] [rbp-D8h] BYREF

  Handle[2] = (HANDLE)a1;
  v26 = 0;
  Handle[0] = 0LL;
  memset(v36, 0, sizeof(v36));
  *(_QWORD *)&v31[1] = &v37;
  plsn2.ullOffset = CLFS_LSN_NULL_EXT;
  v25 = 0;
  v23 = 0;
  if ( !*(_QWORD *)(a1 + 600) || *(_QWORD *)(a1 + 608) >= *(_QWORD *)(a1 + 616) && *(_BYTE *)(a1 + 624) )
    return 1;
  FileInformation[0] = 1;
  NtfsInitializeLocalIrpContext(0LL, (__int64)&v37);
  NtfsSetIrpContextVcb((__int64)&v37, *(_QWORD *)(a1 + 16));
  v3 = NtfsInitializeTopLevelIrp((__int64)v36, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v37, v3);
  v38 |= 0x10001u;
  v40 |= 0x880008u;
  plsn2.ullOffset = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(a1 + 408),
                      NtfsLarge0.QuadPart,
                      NtfsLarge0.QuadPart);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v22 = 1;
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || *(_WORD *)(a1 + 120)
    || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
  {
    v23 = 1;
    v5 = 0;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v25 = 1;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v22 = 0;
    TxfEnumerateTxfDir((int)&v37, *(_QWORD *)(a1 + 80), (__int64)v43, (__int64)v31);
    v4 = v31[0];
    if ( v31[0] )
    {
      v6 = 0;
      v30 = 0;
      v5 = 0;
      while ( v6 < v4 )
      {
        v7 = *(_BYTE *)(a1 + 624);
        if ( !v7 && v43[v6] > *(_QWORD *)(a1 + 600) )
        {
          *(_BYTE *)(a1 + 624) = 1;
          *(_QWORD *)(a1 + 608) = 0LL;
          goto LABEL_74;
        }
        v8 = &v43[v6];
        v9 = *(_QWORD *)(a1 + 616);
        if ( *v8 >= v9 && v7 )
        {
          *(_QWORD *)(a1 + 608) = v9 + 1;
          v23 = 1;
          goto LABEL_74;
        }
        v41 = TxfConvertTxfFileIdToMungedName(v8, v42);
        v5 = TxfOpenByNameInTxfSubdir(
               (unsigned int)&v37,
               a1,
               (unsigned int)v42,
               v41,
               v20,
               v21,
               (__int64)Handle,
               (__int64)&FileObject);
        v26 = v5;
        if ( (v40 & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 2654590LL);
          v5 = -1072103419;
          v26 = -1072103419;
        }
        if ( v5 )
        {
          v10 = (unsigned int)(v5 + 1073741772);
          if ( (unsigned int)v10 > 0x22 || (v11 = 0x400000041LL, !_bittest64(&v11, v10)) )
          {
            if ( v5 == -1073741801
              || (v12 = (unsigned int)(v5 + 1073741697), (unsigned int)v12 <= 0x22)
              && (v13 = 0x408000001LL, _bittest64(&v13, v12)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v5 == -1072037845
                   || v5 == -1073741202
                   || v5 == -1073741435
                   || v5 == -1073741496
                   || (v14 = (unsigned int)(v5 + 1073741667), (unsigned int)v14 <= 0x23)
                   && (v15 = 0x800000041LL, _bittest64(&v15, v14))
                   || (unsigned int)(v5 + 1073741811) <= 0x15 && (v16 = 2097219, _bittest(&v16, v5 + 1073741811))
                   || v5 == -2147483626
                   || v5 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)&v37, v26, 2654621LL);
            NtfsRaiseStatusInternal((__int64)&v37, v26, 0, 0, 2654621LL);
          }
        }
        else
        {
          v34 = *((_QWORD *)FileObject + 3);
          v17 = *(_QWORD *)(v34 + 168);
          v35 = v17;
          v18 = *(_QWORD *)(v17 + 296);
          if ( v18 && *(_QWORD *)(v18 + 24) )
          {
            NtfsPurgeFileRecordCache((__int64)&v37);
            HIDWORD(v37) |= 0x200u;
            ZwClose(Handle[0]);
            Handle[0] = 0LL;
            HIDWORD(v37) &= ~0x200u;
          }
          else
          {
            NtfsAcquireSharedVcb((__int64)&v37, *(struct _ERESOURCE **)(v17 + 88), 0);
            v27 = 1;
            NtfsAcquireSharedFcb((__int64)&v37, v17, 0LL, 0);
            v19 = 1;
            v24 = 1;
            if ( *(_WORD *)(v17 + 172) == 1 && *(_DWORD *)(v17 + 20) == 1 )
            {
              if ( ClfsLsnLess((const CLFS_LSN *)(v17 + 216), &plsn2)
                && ClfsLsnLess((const CLFS_LSN *)(v17 + 232), &plsn2) )
              {
                NtfsReleaseFcb((__int64)&v37, v17);
                v24 = 0;
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 88) + 2184LL));
                v27 = 0;
                NtfsPurgeFileRecordCache((__int64)&v37);
                HIDWORD(v37) |= 0x200u;
                v5 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
                v26 = v5;
                HIDWORD(v37) &= ~0x200u;
                if ( v5 == -1073741535 )
                {
                  v23 = 1;
                }
                else if ( v5 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)&v37, v5, 2654703LL);
                  NtfsRaiseStatusInternal((__int64)&v37, v5, 0, 0, 2654703LL);
                }
              }
              v19 = v24;
            }
            if ( v19 )
              NtfsReleaseFcb((__int64)&v37, v17);
            if ( v27 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 88) + 2184LL));
            if ( Handle[0] )
            {
              NtfsPurgeFileRecordCache((__int64)&v37);
              HIDWORD(v37) |= 0x200u;
              ZwClose(Handle[0]);
              Handle[0] = 0LL;
              HIDWORD(v37) &= ~0x200u;
            }
            if ( v23 )
              goto LABEL_74;
            ++*(_DWORD *)(a1 + 628);
          }
        }
        v6 = ++v30;
        v4 = v31[0];
      }
      *(_QWORD *)(a1 + 608) = v43[v4 - 1] + 1;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 624) )
      {
        *(_QWORD *)(a1 + 600) = 0LL;
        v23 = 1;
      }
      else
      {
        *(_BYTE *)(a1 + 624) = 1;
        *(_QWORD *)(a1 + 608) = 0LL;
      }
      v5 = 0;
    }
  }
LABEL_74:
  if ( v25 )
  {
    if ( !v22 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v22 = 1;
    }
    if ( (v40 & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120) )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
        && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
      {
        KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
      }
      v5 = v26;
    }
  }
  if ( v22 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( *(_DWORD *)(a1 + 628) >= 0x3E8u )
  {
    do
    {
      if ( v5 == -1073741432 )
        NtfsCheckpointForLogFileFull(&v37);
      NtfsAcquireExclusiveScbEx(&v37, *(_QWORD *)(a1 + 288), 0);
      TxfUpdateTopsMetadataStream(
        (__int64)&v37,
        *(_QWORD *)(a1 + 288),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_QWORD *)(a1 + 608),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)&v37);
      *(_DWORD *)(v39 + 16) = 0;
    }
    while ( v5 == -1073741432 || v5 == -1073741608 );
    *(_DWORD *)(a1 + 628) = 0;
  }
  v38 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v37, 1LL);
  return v23;
}
