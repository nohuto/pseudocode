/*
 * XREFs of TxfFlushAndInvalidateExistingStructures @ 0x1C00231E0
 * Callers:
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     TxfShutdownRm @ 0x1C013FCD4 (TxfShutdownRm.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsFindIndexEntry @ 0x1C00CD910 (NtfsFindIndexEntry.c)
 *     NtfsFlushUserStream @ 0x1C00DAD3C (NtfsFlushUserStream.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsRemovePrefixSafe @ 0x1C00F1A2C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 */

__int64 __fastcall TxfFlushAndInvalidateExistingStructures(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 *v7; // r13
  __int64 v8; // rbx
  struct _FAST_MUTEX *v9; // r12
  __int64 v10; // r14
  __int64 v11; // rcx
  char v12; // di
  __int64 v13; // rbx
  struct _FAST_MUTEX *v14; // r13
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 Fcb; // rax
  __int64 v18; // rcx
  char v19; // di
  __int64 v20; // rcx
  char v21; // di
  char v22; // di
  __int64 v23; // rcx
  __int64 v24; // rdx
  volatile signed __int32 *NextChildScb; // rax
  __int64 v26; // rcx
  int v27; // r9d
  NTSTATUS v28; // eax
  NTSTATUS v29; // edx
  unsigned int v30; // r9d
  int v31; // r9d
  unsigned __int64 v32; // rax
  __int64 v33; // r8
  unsigned __int64 v34; // rax
  __int64 v35; // r8
  int v36; // eax
  unsigned __int64 v37; // rax
  __int64 v38; // r8
  unsigned __int64 v39; // rax
  __int64 v40; // r8
  int v41; // eax
  __int64 v42; // r15
  _QWORD *v43; // rax
  _QWORD *v44; // rbx
  PVOID v45; // rcx
  struct _FAST_MUTEX *v46; // rsi
  int Flags; // [rsp+20h] [rbp-1C8h]
  char v49; // [rsp+40h] [rbp-1A8h]
  char v50; // [rsp+40h] [rbp-1A8h]
  char v51; // [rsp+40h] [rbp-1A8h]
  char v52[4]; // [rsp+44h] [rbp-1A4h] BYREF
  NTSTATUS Status; // [rsp+48h] [rbp-1A0h]
  __int64 v54; // [rsp+50h] [rbp-198h]
  volatile signed __int32 *i; // [rsp+58h] [rbp-190h]
  __int64 *v56; // [rsp+68h] [rbp-180h]
  PVOID Bcb; // [rsp+70h] [rbp-178h] BYREF
  struct _FAST_MUTEX *v58; // [rsp+78h] [rbp-170h]
  char v59[8]; // [rsp+80h] [rbp-168h] BYREF
  _QWORD *v60; // [rsp+88h] [rbp-160h]
  struct _FAST_MUTEX *v61; // [rsp+90h] [rbp-158h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+98h] [rbp-150h] BYREF
  __int64 *v63; // [rsp+A8h] [rbp-140h]
  _QWORD v64[4]; // [rsp+B0h] [rbp-138h] BYREF
  _BYTE v65[96]; // [rsp+D0h] [rbp-118h] BYREF
  _QWORD v66[16]; // [rsp+130h] [rbp-B8h] BYREF

  v64[1] = a1;
  v7 = a5;
  v56 = a5;
  v63 = a5;
  v8 = 0LL;
  v54 = 0LL;
  v9 = *(struct _FAST_MUTEX **)(a2 + 176);
  v58 = v9;
  v61 = v9;
  Bcb = 0LL;
  Status = 0;
  v10 = 0LL;
  i = 0LL;
  v52[0] = 0;
  memset(v66, 0, 0x74uLL);
  v66[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v66[8]) = 5;
  *(_QWORD *)((char *)&v66[8] + 2) = *(_QWORD *)L"$Tops";
  WORD1(v66[9]) = aTops[4];
  memset(v65, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( a5 )
    *a5 = 0LL;
  v12 = 16 * (NtfsFindIndexEntry(a1, a2, (unsigned int)v66, 0LL, (__int64)&Bcb, (__int64)v64, 0LL) & 1);
  v49 = v12;
  if ( (v12 & 0x10) != 0 )
  {
    v13 = *(_QWORD *)v64[0];
    v64[2] = *(_QWORD *)v64[0];
    v14 = v9 + 11;
    KeAcquireGuardedMutex(v9 + 11);
    v12 |= 1u;
    v49 = v12;
    v15 = *(_QWORD *)(a2 + 168);
    v16 = *(_QWORD *)(v15 + 280);
    if ( !v16 )
      v16 = *(_QWORD *)(*(_QWORD *)(v15 + 88) + 6312LL);
    Fcb = NtfsCreateFcb(a1, (_DWORD)v9, v16, v13, 0, (__int64)v59);
    v8 = Fcb;
    v54 = Fcb;
    if ( (v59[0] & 1) != 0 )
    {
      if ( *(_QWORD *)(Fcb + 104) )
        v12 ^= (v12 ^ (4 * NtfsAcquirePagingResourceExclusive(v11, Fcb, 0))) & 4;
      v19 = (v12 ^ (8 * NtfsAcquireExclusiveFcb(a1, v8, 0LL, 2))) & 8 ^ v12;
      if ( (v19 & 0xC) == 8 && *(_QWORD *)(v8 + 104) )
        v19 ^= (v19 ^ (4 * NtfsAcquirePagingResourceExclusive(v18, v8, 0))) & 4;
      if ( (v19 & 8) == 0 || (v19 & 4) == 0 && *(_QWORD *)(v8 + 104) )
      {
        ++*(_DWORD *)(v8 + 28);
        KeReleaseGuardedMutex(v14);
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
        NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
        v21 = v19 & 0xFC | 2;
        if ( (v21 & 8) != 0 )
        {
          NtfsReleaseFcb(a1, v54);
          v21 &= ~8u;
        }
        if ( (v21 & 4) == 0 && *(_QWORD *)(v8 + 104) )
        {
          NtfsAcquirePagingResourceExclusive(v20, v54, 1u);
          v21 |= 4u;
        }
        NtfsAcquireExclusiveFcb(a1, v54, 0LL, 0);
        v22 = v21 | 8;
        v50 = v22;
        if ( (v22 & 4) == 0 && *(_QWORD *)(v8 + 104) )
        {
          NtfsReleaseFcb(a1, v54);
          NtfsAcquirePagingResourceExclusive(v23, v54, 1u);
          NtfsAcquireExclusiveFcb(a1, v54, 0LL, 0);
          v50 = v22 & 0xF3 | 0xC;
        }
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
        v8 = v54;
        v19 = v50;
      }
      if ( (v19 & 2) != 0 )
      {
        KeAcquireGuardedMutex(v14);
        --*(_DWORD *)(v8 + 28);
        v19 = v19 & 0xFC | 1;
      }
      KeReleaseGuardedMutex(v14);
      v12 = v19 & 0xFE;
      v49 = v12;
      v7 = v56;
      if ( v56 )
        *v56 = v8;
      if ( *(_DWORD *)(v8 + 20) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2653168LL);
        Status = -1073741757;
        v8 = v54;
        v10 = (__int64)i;
      }
      else
      {
        v24 = 0LL;
        for ( i = 0LL; ; v24 = (__int64)i )
        {
          NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v8, v24, 0);
          v10 = (__int64)NextChildScb;
          i = NextChildScb;
          if ( !NextChildScb )
            break;
          _InterlockedAdd(NextChildScb + 49, 1u);
          v51 = v49 | 0x20;
          if ( *((_DWORD *)i + 60) == 128 && (i[124] & 0x40) == 0 )
          {
            if ( *(_QWORD *)(*((_QWORD *)i + 34) + 24LL) )
            {
              LOBYTE(Flags) = 0;
              v28 = NtfsFlushUserStream(a1, i, 0LL, 0LL, Flags);
              v29 = v28;
              Status = v28;
              v30 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
              if ( v30 == -1073741432 || v30 == -1073741608 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, v30, 2653205LL);
                ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL));
              }
              if ( v28 < 0 )
              {
                if ( v28 == -1073741801
                  || (v32 = (unsigned int)(v28 + 1073741697), (unsigned int)v32 <= 0x22)
                  && (v33 = 0x408000001LL, _bittest64(&v33, v32)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( v29 == -1072037845
                       || v29 == -1073741202
                       || v29 == -1073741435
                       || v29 == -1073741496
                       || (v34 = (unsigned int)(v29 + 1073741667), (unsigned int)v34 <= 0x23)
                       && (v35 = 0x800000041LL, _bittest64(&v35, v34))
                       || (unsigned int)(v29 + 1073741811) <= 0x15 && (v36 = 2097219, _bittest(&v36, v29 + 1073741811))
                       || v29 == -2147483626
                       || v29 == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2653221LL);
                ExRaiseStatus(Status);
              }
              NtfsAcquireExclusiveScbEx(a1, (__int64)i, 0);
              LOBYTE(v31) = 1;
              NtfsWriteFileSizes(a1, (_DWORD)i, 0, v31, 1, 1);
            }
            if ( *(_QWORD *)(*((_QWORD *)i + 34) + 16LL) )
            {
              IoStatus.Status = 0;
              IoStatus.Information = 0LL;
              CcCoherencyFlushAndPurgeCache(
                (PSECTION_OBJECT_POINTERS)(*((_QWORD *)i + 34) + 16LL),
                0LL,
                0,
                &IoStatus,
                0);
              if ( IoStatus.Status < 0 )
              {
                if ( IoStatus.Status == -1073741801
                  || (v37 = (unsigned int)(IoStatus.Status + 1073741697), (unsigned int)v37 <= 0x22)
                  && (v38 = 0x408000001LL, _bittest64(&v38, v37)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( IoStatus.Status == -1072037845
                       || IoStatus.Status == -1073741202
                       || IoStatus.Status == -1073741435
                       || IoStatus.Status == -1073741496
                       || (v39 = (unsigned int)(IoStatus.Status + 1073741667), (unsigned int)v39 <= 0x23)
                       && (v40 = 0x800000041LL, _bittest64(&v40, v39))
                       || (unsigned int)(IoStatus.Status + 1073741811) <= 0x15
                       && (v41 = 2097219, _bittest(&v41, IoStatus.Status + 1073741811))
                       || IoStatus.Status == -2147483626
                       || IoStatus.Status == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                if ( (_BYTE)NtfsStatusDebugFlags && IoStatus.Status )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 2653245LL);
                ExRaiseStatus(IoStatus.Status);
              }
            }
            if ( *(_DWORD *)(a1 + 20) )
              NtfsCheckpointCurrentTransaction(a1);
          }
          *((_DWORD *)i + 124) |= 0x40u;
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 196));
          v12 = v51 & 0xDF;
          v49 = v51 & 0xDF;
          v8 = v54;
        }
        *(_DWORD *)(v8 + 4) |= 1u;
        *(_DWORD *)(v8 + 4) &= ~0x20000u;
        v42 = v8 + 40;
        v43 = *(_QWORD **)(v8 + 40);
        while ( 1 )
        {
          v60 = v43;
          if ( v43 == (_QWORD *)v42 )
            break;
          v44 = v43 - 6;
          FsRtlAcquireHeaderMutex(*(v43 - 3) + 104LL);
          _InterlockedAdd((volatile signed __int32 *)(v44[3] + 144LL), 1u);
          NtfsRemovePrefixSafe(v44);
          _InterlockedAdd((volatile signed __int32 *)(v44[3] + 144LL), 1u);
          FsRtlReleaseHeaderMutex(v44[3] + 104LL);
          if ( (*((_DWORD *)v44 + 1) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(*(_QWORD *)(v44[5] + 88LL) + 4976LL, *((unsigned int *)v44 + 50), v44);
            *((_DWORD *)v44 + 50) = 0;
            *((_DWORD *)v44 + 1) &= ~0x20u;
          }
          *((_DWORD *)v44 + 1) |= 2u;
          *((_DWORD *)v44 + 49) = 0;
          *((_DWORD *)v44 + 43) = 0;
          v43 = (_QWORD *)*v60;
          v8 = v54;
          v10 = (__int64)i;
          v12 = v49;
        }
        if ( (v12 & 4) != 0 )
        {
          NtfsReleasePagingResourcePriv(v26, v8);
          v12 &= ~4u;
          v49 = v12;
        }
        LOBYTE(v27) = *(_DWORD *)(a1 + 20) != 0;
        NtfsTeardownStructures(a1, v8, 0, v27, (__int64)v52);
        v7 = v56;
        if ( v52[0] )
        {
          if ( v56 )
            *v56 = 0LL;
          v12 &= ~8u;
          v49 = v12;
        }
      }
    }
    else
    {
      v7 = v56;
    }
  }
  NtfsCleanupAttributeContext(v11, v65);
  v45 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( (v12 & 0x20) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 196));
    v8 = v54;
    v12 = v49;
  }
  if ( (v12 & 4) != 0 )
    NtfsReleasePagingResourcePriv((__int64)v45, v8);
  if ( (v12 & 8) != 0 && (!v7 || !*v7) )
    NtfsReleaseFcb(a1, v8);
  v46 = v58;
  if ( (v12 & 2) != 0 )
  {
    if ( (v12 & 1) == 0 )
    {
      KeAcquireGuardedMutex(v58 + 11);
      v12 |= 1u;
    }
    --*(_DWORD *)(v8 + 28);
  }
  if ( (v12 & 1) != 0 )
    KeReleaseGuardedMutex(v46 + 11);
  return (unsigned int)Status;
}
