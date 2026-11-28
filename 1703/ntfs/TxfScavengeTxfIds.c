/*
 * XREFs of TxfScavengeTxfIds @ 0x1C0137AD8
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C0136D74 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B114 (NtfsInitializeLocalIrpContext.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0138454 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfEnumerateTxfDir @ 0x1C01384C0 (TxfEnumerateTxfDir.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0146818 (TxfUpdateTopsMetadataStream.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0158790 (TxfOpenByNameInTxfSubdir.c)
 */

char __fastcall TxfScavengeTxfIds(__int64 a1)
{
  ULONG_PTR v3; // rax
  __int64 v4; // r8
  unsigned int v5; // eax
  int v6; // esi
  unsigned int v7; // edx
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
  NTSTATUS v20; // eax
  int v21; // [rsp+20h] [rbp-478h]
  int v22; // [rsp+28h] [rbp-470h]
  char v23; // [rsp+90h] [rbp-408h]
  char v24; // [rsp+91h] [rbp-407h]
  char v25; // [rsp+92h] [rbp-406h]
  char v26; // [rsp+93h] [rbp-405h]
  int v27; // [rsp+94h] [rbp-404h]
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
  int v38; // [rsp+120h] [rbp-378h] BYREF
  int v39; // [rsp+124h] [rbp-374h]
  int v40; // [rsp+128h] [rbp-370h]
  __int64 v41; // [rsp+188h] [rbp-310h]
  int v42; // [rsp+2ACh] [rbp-1ECh]
  unsigned __int8 v43; // [rsp+390h] [rbp-108h]
  _BYTE v44[46]; // [rsp+392h] [rbp-106h] BYREF
  __int64 v45[20]; // [rsp+3C0h] [rbp-D8h] BYREF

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
  NtfsInitializeLocalIrpContext(0LL, &v38);
  NtfsSetIrpContextVcb((__int64)&v38, *(_QWORD *)(a1 + 16));
  v3 = NtfsInitializeTopLevelIrp((__int64)v37, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v38, v3);
  v40 |= 0x10001u;
  v42 |= 0x880008u;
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
    v6 = 0;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v26 = 1;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v23 = 0;
    TxfEnumerateTxfDir((int)&v38, *(_QWORD *)(a1 + 80), (__int64)v45, (__int64)v32);
    v5 = v32[0];
    if ( v32[0] )
    {
      v7 = 0;
      v31 = 0;
      v6 = 0;
      while ( v7 < v5 )
      {
        LOBYTE(v4) = *(_BYTE *)(a1 + 624);
        if ( !(_BYTE)v4 && v45[v7] > *(_QWORD *)(a1 + 600) )
        {
          *(_BYTE *)(a1 + 624) = 1;
          *(_QWORD *)(a1 + 608) = 0LL;
          goto LABEL_74;
        }
        v8 = &v45[v7];
        v9 = *(_QWORD *)(a1 + 616);
        if ( *v8 >= v9 && (_BYTE)v4 )
        {
          *(_QWORD *)(a1 + 608) = v9 + 1;
          v24 = 1;
          goto LABEL_74;
        }
        v43 = TxfConvertTxfFileIdToMungedName(v8, v44);
        v6 = TxfOpenByNameInTxfSubdir(
               (unsigned int)&v38,
               a1,
               (unsigned int)v44,
               v43,
               v21,
               v22,
               (__int64)Handle,
               (__int64)&FileObject);
        v27 = v6;
        if ( (v42 & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 2654508LL);
          v6 = -1072103419;
          v27 = -1072103419;
        }
        if ( v6 )
        {
          v10 = (unsigned int)(v6 + 1073741772);
          if ( (unsigned int)v10 > 0x22 || (v11 = 0x400000041LL, !_bittest64(&v11, v10)) )
          {
            if ( v6 == -1073741801
              || (v12 = (unsigned int)(v6 + 1073741697), (unsigned int)v12 <= 0x22)
              && (v13 = 0x408000001LL, _bittest64(&v13, v12)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v6 == -1072037845
                   || v6 == -1073741202
                   || v6 == -1073741435
                   || v6 == -1073741496
                   || (v14 = (unsigned int)(v6 + 1073741667), (unsigned int)v14 <= 0x23)
                   && (v15 = 0x800000041LL, _bittest64(&v15, v14))
                   || (unsigned int)(v6 + 1073741811) <= 0x15 && (v16 = 2097219, _bittest(&v16, v6 + 1073741811))
                   || v6 == -2147483626
                   || v6 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)&v38, v27, 2654539LL);
            NtfsRaiseStatusInternal((__int64)&v38, v27, 0, 0, 2654539LL);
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
            v39 |= 0x200u;
            ZwClose(Handle[0]);
            Handle[0] = 0LL;
            v39 &= ~0x200u;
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
                NtfsReleaseFcb((__int64)&v38, v17, v4);
                v25 = 0;
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 88) + 2232LL));
                v28 = 0;
                NtfsPurgeFileRecordCache((__int64)&v38);
                v39 |= 0x200u;
                v20 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
                v6 = v20;
                v27 = v20;
                v39 &= ~0x200u;
                if ( v20 == -1073741535 )
                {
                  v24 = 1;
                }
                else if ( v20 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)&v38, v20, 2654621LL);
                  NtfsRaiseStatusInternal((__int64)&v38, v27, 0, 0, 2654621LL);
                }
              }
              v19 = v25;
            }
            if ( v19 )
              NtfsReleaseFcb((__int64)&v38, v17, v4);
            if ( v28 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 88) + 2232LL));
            if ( Handle[0] )
            {
              NtfsPurgeFileRecordCache((__int64)&v38);
              v39 |= 0x200u;
              ZwClose(Handle[0]);
              Handle[0] = 0LL;
              v39 &= ~0x200u;
            }
            if ( v24 )
              goto LABEL_74;
            ++*(_DWORD *)(a1 + 628);
          }
        }
        v7 = ++v31;
        v5 = v32[0];
      }
      *(_QWORD *)(a1 + 608) = v45[v5 - 1] + 1;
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
      v6 = 0;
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
    if ( (v42 & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120) )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
        && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
      {
        KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
      }
      v6 = v27;
    }
  }
  if ( v23 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( *(_DWORD *)(a1 + 628) >= 0x3E8u )
  {
    do
    {
      if ( v6 == -1073741432 )
        NtfsCheckpointForLogFileFull((__int64)&v38);
      NtfsAcquireExclusiveScbEx((__int64)&v38, *(_QWORD *)(a1 + 288), 0);
      TxfUpdateTopsMetadataStream((int)&v38, 0LL, 0LL, 0LL, 0LL, 0LL, a1 + 608, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction((__int64)&v38);
      *(_DWORD *)(v41 + 16) = 0;
    }
    while ( v6 == -1073741432 || v6 == -1073741608 );
    *(_DWORD *)(a1 + 628) = 0;
  }
  v40 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v38, 1LL, v4);
  return v24;
}
