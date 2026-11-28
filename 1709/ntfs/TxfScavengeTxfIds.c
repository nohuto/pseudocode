/*
 * XREFs of TxfScavengeTxfIds @ 0x1C0147AC8
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C0146D5C (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0123FEC (TxfUpdateTopsMetadataStream.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0148338 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfEnumerateTxfDir @ 0x1C0148528 (TxfEnumerateTxfDir.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0169B14 (TxfOpenByNameInTxfSubdir.c)
 */

char __fastcall TxfScavengeTxfIds(__int64 a1)
{
  ULONG_PTR v3; // rax
  unsigned int v4; // eax
  int v5; // esi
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
  unsigned __int32 v20; // eax
  int v21; // [rsp+20h] [rbp-478h]
  int v22; // [rsp+28h] [rbp-470h]
  char v23; // [rsp+90h] [rbp-408h]
  char v24; // [rsp+91h] [rbp-407h]
  char v25; // [rsp+92h] [rbp-406h]
  char v26; // [rsp+93h] [rbp-405h]
  unsigned int v27; // [rsp+94h] [rbp-404h]
  char v28; // [rsp+98h] [rbp-400h]
  char FileInformation[7]; // [rsp+99h] [rbp-3FFh] BYREF
  HANDLE Handle[3]; // [rsp+A0h] [rbp-3F8h] BYREF
  int v31; // [rsp+B8h] [rbp-3E0h]
  _DWORD v32[3]; // [rsp+BCh] [rbp-3DCh] BYREF
  CLFS_LSN plsn2; // [rsp+C8h] [rbp-3D0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-3C8h] BYREF
  __int64 v35; // [rsp+E0h] [rbp-3B8h]
  __int64 v36; // [rsp+E8h] [rbp-3B0h]
  _BYTE v37[40]; // [rsp+F8h] [rbp-3A0h] BYREF
  __int64 v38; // [rsp+120h] [rbp-378h] BYREF
  int v39; // [rsp+128h] [rbp-370h]
  __int64 v40; // [rsp+188h] [rbp-310h]
  int v41; // [rsp+2ACh] [rbp-1ECh]
  unsigned __int8 v42; // [rsp+390h] [rbp-108h]
  _BYTE v43[46]; // [rsp+392h] [rbp-106h] BYREF
  __int64 v44[20]; // [rsp+3C0h] [rbp-D8h] BYREF

  Handle[2] = (HANDLE)a1;
  v27 = 0;
  Handle[0] = 0LL;
  memset(v37, 0, sizeof(v37));
  *(_QWORD *)&v32[1] = &v38;
  plsn2.ullOffset = CLFS_LSN_NULL_EXT;
  v26 = 0;
  v24 = 0;
  if ( !*(_QWORD *)(a1 + 600) || *(_QWORD *)(a1 + 608) >= *(_QWORD *)(a1 + 616) && *(_BYTE *)(a1 + 624) )
    return 1;
  FileInformation[0] = 1;
  NtfsInitializeLocalIrpContext(0LL, (__int64)&v38);
  NtfsSetIrpContextVcb((__int64)&v38, *(_QWORD *)(a1 + 16));
  v3 = NtfsInitializeTopLevelIrp((__int64)v37, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v38, v3);
  v39 |= 0x10001u;
  v41 |= 0x880008u;
  plsn2.ullOffset = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(a1 + 408),
                      NtfsLarge0.QuadPart,
                      NtfsLarge0.QuadPart);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v23 = 1;
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || *(_WORD *)(a1 + 120)
    || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
  {
    v24 = 1;
    v5 = 0;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v26 = 1;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v23 = 0;
    TxfEnumerateTxfDir((int)&v38, *(_QWORD *)(a1 + 80), (__int64)v44, (__int64)v32);
    v4 = v32[0];
    if ( v32[0] )
    {
      v6 = 0;
      v31 = 0;
      v5 = 0;
      while ( v6 < v4 )
      {
        v7 = *(_BYTE *)(a1 + 624);
        if ( !v7 && v44[v6] > *(_QWORD *)(a1 + 600) )
        {
          *(_BYTE *)(a1 + 624) = 1;
          *(_QWORD *)(a1 + 608) = 0LL;
          goto LABEL_74;
        }
        v8 = &v44[v6];
        v9 = *(_QWORD *)(a1 + 616);
        if ( *v8 >= v9 && v7 )
        {
          *(_QWORD *)(a1 + 608) = v9 + 1;
          v24 = 1;
          goto LABEL_74;
        }
        v42 = TxfConvertTxfFileIdToMungedName(v8, v43);
        v5 = TxfOpenByNameInTxfSubdir(
               (unsigned int)&v38,
               a1,
               (unsigned int)v43,
               v42,
               v21,
               v22,
               (__int64)Handle,
               (__int64)&FileObject);
        v27 = v5;
        if ( (v41 & 0x800000) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2654532LL);
          v5 = -1072103419;
          v27 = -1072103419;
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
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)&v38, v27, 2654563LL);
            NtfsRaiseStatusInternal((__int64)&v38, v27, 0, 0, 2654563LL);
          }
        }
        else
        {
          v35 = *((_QWORD *)FileObject + 3);
          v17 = *(_QWORD *)(v35 + 168);
          v36 = v17;
          v18 = *(_QWORD *)(v17 + 304);
          if ( v18 && *(_QWORD *)(v18 + 24) )
          {
            NtfsPurgeFileRecordCache((__int64)&v38);
            HIDWORD(v38) |= 0x200u;
            ZwClose(Handle[0]);
            Handle[0] = 0LL;
            HIDWORD(v38) &= ~0x200u;
          }
          else
          {
            NtfsAcquireSharedVcb((__int64)&v38, *(_QWORD *)(v17 + 88), 0);
            v28 = 1;
            NtfsAcquireSharedFcb((__int64)&v38, v17, 0LL, 0);
            v19 = 1;
            v25 = 1;
            if ( *(_WORD *)(v17 + 172) == 1 && *(_DWORD *)(v17 + 20) == 1 )
            {
              if ( ClfsLsnLess((const CLFS_LSN *)(v17 + 224), &plsn2)
                && ClfsLsnLess((const CLFS_LSN *)(v17 + 240), &plsn2) )
              {
                NtfsReleaseFcb((__int64)&v38, v17);
                v25 = 0;
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 88) + 2232LL));
                v28 = 0;
                NtfsPurgeFileRecordCache((__int64)&v38);
                HIDWORD(v38) |= 0x200u;
                v20 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
                v5 = v20;
                v27 = v20;
                HIDWORD(v38) &= ~0x200u;
                if ( v20 == -1073741535 )
                {
                  v24 = 1;
                }
                else if ( v20 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)&v38, v20, 2654645LL);
                  NtfsRaiseStatusInternal((__int64)&v38, v27, 0, 0, 2654645LL);
                }
              }
              v19 = v25;
            }
            if ( v19 )
              NtfsReleaseFcb((__int64)&v38, v17);
            if ( v28 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 88) + 2232LL));
            if ( Handle[0] )
            {
              NtfsPurgeFileRecordCache((__int64)&v38);
              HIDWORD(v38) |= 0x200u;
              ZwClose(Handle[0]);
              Handle[0] = 0LL;
              HIDWORD(v38) &= ~0x200u;
            }
            if ( v24 )
              goto LABEL_74;
            ++*(_DWORD *)(a1 + 628);
          }
        }
        v6 = ++v31;
        v4 = v32[0];
      }
      *(_QWORD *)(a1 + 608) = v44[v4 - 1] + 1;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 624) )
      {
        *(_QWORD *)(a1 + 600) = 0LL;
        v24 = 1;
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
  if ( v26 )
  {
    if ( !v23 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v23 = 1;
    }
    if ( (v41 & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120) )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
        && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
      {
        KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
      }
      v5 = v27;
    }
  }
  if ( v23 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( *(_DWORD *)(a1 + 628) >= 0x3E8u )
  {
    do
    {
      if ( v5 == -1073741432 )
        NtfsCheckpointForLogFileFull(&v38);
      NtfsAcquireExclusiveScbEx(&v38, *(_QWORD *)(a1 + 288), 0);
      TxfUpdateTopsMetadataStream(
        (__int64)&v38,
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
      NtfsCheckpointCurrentTransaction((__int64)&v38);
      *(_DWORD *)(v40 + 16) = 0;
    }
    while ( v5 == -1073741432 || v5 == -1073741608 );
    *(_DWORD *)(a1 + 628) = 0;
  }
  v39 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v38, 1LL);
  return v24;
}
