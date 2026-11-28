/*
 * XREFs of TxfFlushAndInvalidateExistingStructures @ 0x1C0024F2C
 * Callers:
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsFlushUserStream @ 0x1C00A180C (NtfsFlushUserStream.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefixSafe @ 0x1C00A613C (NtfsRemovePrefixSafe.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsFindIndexEntry @ 0x1C00B3DD0 (NtfsFindIndexEntry.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 */

__int64 __fastcall TxfFlushAndInvalidateExistingStructures(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 *v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 v11; // rcx
  char v12; // di
  __int64 v13; // rbx
  struct _FAST_MUTEX *v14; // r14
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
  unsigned __int64 v31; // rax
  __int64 v32; // r8
  unsigned __int64 v33; // rax
  __int64 v34; // r8
  int v35; // eax
  unsigned __int64 v36; // rax
  __int64 v37; // r8
  unsigned __int64 v38; // rax
  __int64 v39; // r8
  int v40; // eax
  __int64 v41; // rax
  __int64 *v42; // r15
  PVOID v43; // rcx
  __int64 v44; // rsi
  char v46; // [rsp+40h] [rbp-1A8h]
  char v47; // [rsp+40h] [rbp-1A8h]
  char v48; // [rsp+40h] [rbp-1A8h]
  char v49[4]; // [rsp+44h] [rbp-1A4h] BYREF
  NTSTATUS Status; // [rsp+48h] [rbp-1A0h]
  __int64 v51; // [rsp+50h] [rbp-198h]
  volatile signed __int32 *i; // [rsp+60h] [rbp-188h]
  __int64 *v53; // [rsp+68h] [rbp-180h]
  TABLE_SEARCH_RESULT v54; // [rsp+70h] [rbp-178h] BYREF
  __int64 v55; // [rsp+78h] [rbp-170h]
  PVOID Bcb[2]; // [rsp+80h] [rbp-168h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+90h] [rbp-158h] BYREF
  __int64 *v58; // [rsp+A0h] [rbp-148h] BYREF
  struct _FAST_MUTEX *v59; // [rsp+A8h] [rbp-140h]
  __int64 *v60; // [rsp+B0h] [rbp-138h]
  __int64 *v61; // [rsp+B8h] [rbp-130h]
  __int64 v62; // [rsp+C0h] [rbp-128h]
  __int64 v63; // [rsp+C8h] [rbp-120h]
  _BYTE v64[96]; // [rsp+D0h] [rbp-118h] BYREF
  _QWORD v65[16]; // [rsp+130h] [rbp-B8h] BYREF

  v62 = a1;
  v7 = a5;
  v53 = a5;
  v61 = a5;
  v8 = 0LL;
  v51 = 0LL;
  v9 = *(_QWORD *)(a2 + 176);
  v55 = v9;
  Bcb[1] = (PVOID)v9;
  Bcb[0] = 0LL;
  Status = 0;
  v10 = 0LL;
  i = 0LL;
  v49[0] = 0;
  memset(v65, 0, 0x74uLL);
  v65[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v65[8]) = 5;
  *(_QWORD *)((char *)&v65[8] + 2) = *(_QWORD *)L"$Tops";
  WORD1(v65[9]) = aTops[4];
  memset(v64, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( a5 )
    *a5 = 0LL;
  v12 = 16 * (NtfsFindIndexEntry(a1, a2, (unsigned int)v65, 0LL, (__int64)Bcb, (__int64)&v58, 0LL) & 1);
  v46 = v12;
  if ( (v12 & 0x10) != 0 )
  {
    v13 = *v58;
    v63 = *v58;
    v14 = (struct _FAST_MUTEX *)(v9 + 624);
    v59 = (struct _FAST_MUTEX *)(v9 + 624);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 624));
    v12 |= 1u;
    v46 = v12;
    v15 = *(_QWORD *)(a2 + 168);
    v16 = *(_QWORD *)(v15 + 280);
    if ( !v16 )
      v16 = *(_QWORD *)(*(_QWORD *)(v15 + 88) + 6320LL);
    Fcb = NtfsCreateFcb(a1, v9, v16, v13, 0, (TABLE_SEARCH_RESULT)&v54);
    v8 = Fcb;
    v51 = Fcb;
    if ( (v54 & 1) != 0 )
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
          NtfsReleaseFcb(a1, v51);
          v21 &= ~8u;
        }
        if ( (v21 & 4) == 0 && *(_QWORD *)(v8 + 104) )
        {
          NtfsAcquirePagingResourceExclusive(v20, v51, 1u);
          v21 |= 4u;
        }
        NtfsAcquireExclusiveFcb(a1, v51, 0LL, 0);
        v22 = v21 | 8;
        v47 = v22;
        if ( (v22 & 4) == 0 && *(_QWORD *)(v8 + 104) )
        {
          NtfsReleaseFcb(a1, v51);
          NtfsAcquirePagingResourceExclusive(v23, v51, 1u);
          NtfsAcquireExclusiveFcb(a1, v51, 0LL, 0);
          v47 = v22 & 0xF3 | 0xC;
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
        v8 = v51;
        v19 = v47;
        v14 = v59;
      }
      if ( (v19 & 2) != 0 )
      {
        KeAcquireGuardedMutex(v14);
        --*(_DWORD *)(v8 + 28);
        v19 = v19 & 0xFC | 1;
      }
      KeReleaseGuardedMutex(v14);
      v12 = v19 & 0xFE;
      v46 = v12;
      v7 = v53;
      if ( v53 )
        *v53 = v8;
      if ( *(_DWORD *)(v8 + 20) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2653237LL);
        Status = -1073741757;
        v8 = v51;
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
          v48 = v46 | 0x20;
          if ( *((_DWORD *)i + 60) == 128 && (i[124] & 0x40) == 0 )
          {
            if ( *(_QWORD *)(*((_QWORD *)i + 34) + 24LL) )
            {
              v28 = NtfsFlushUserStream(a1, (_DWORD)i, 0, 0, 0);
              v29 = v28;
              Status = v28;
              v30 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
              if ( v30 == -1073741432 || v30 == -1073741608 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, v30, 2653274LL);
                ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL));
              }
              if ( v28 < 0 )
              {
                if ( v28 == -1073741801
                  || (v31 = (unsigned int)(v28 + 1073741697), (unsigned int)v31 <= 0x22)
                  && (v32 = 0x408000001LL, _bittest64(&v32, v31)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( v29 == -1072037845
                       || v29 == -1073741202
                       || v29 == -1073741435
                       || v29 == -1073741496
                       || (v33 = (unsigned int)(v29 + 1073741667), (unsigned int)v33 <= 0x23)
                       && (v34 = 0x800000041LL, _bittest64(&v34, v33))
                       || (unsigned int)(v29 + 1073741811) <= 0x15 && (v35 = 2097219, _bittest(&v35, v29 + 1073741811))
                       || v29 == -2147483626
                       || v29 == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2653290LL);
                ExRaiseStatus(Status);
              }
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)i, 0);
              NtfsWriteFileSizes(a1, 1, 1);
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
                  || (v36 = (unsigned int)(IoStatus.Status + 1073741697), (unsigned int)v36 <= 0x22)
                  && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( IoStatus.Status == -1072037845
                       || IoStatus.Status == -1073741202
                       || IoStatus.Status == -1073741435
                       || IoStatus.Status == -1073741496
                       || (v38 = (unsigned int)(IoStatus.Status + 1073741667), (unsigned int)v38 <= 0x23)
                       && (v39 = 0x800000041LL, _bittest64(&v39, v38))
                       || (unsigned int)(IoStatus.Status + 1073741811) <= 0x15
                       && (v40 = 2097219, _bittest(&v40, IoStatus.Status + 1073741811))
                       || IoStatus.Status == -2147483626
                       || IoStatus.Status == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                if ( NtfsStatusDebugFlags && IoStatus.Status )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 2653314LL);
                ExRaiseStatus(IoStatus.Status);
              }
            }
            if ( *(_DWORD *)(a1 + 20) )
              NtfsCheckpointCurrentTransaction(a1);
          }
          *((_DWORD *)i + 124) |= 0x40u;
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 196));
          v12 = v48 & 0xDF;
          v46 = v48 & 0xDF;
          v8 = v51;
        }
        *(_DWORD *)(v8 + 4) |= 1u;
        *(_DWORD *)(v8 + 4) &= ~0x20000u;
        v41 = v8 + 40;
        v42 = *(__int64 **)(v8 + 40);
        while ( 1 )
        {
          v60 = v42;
          if ( v42 == (__int64 *)v41 )
            break;
          FsRtlAcquireHeaderMutex(*(v42 - 3) + 104, *(v42 - 3) + 144);
          NtfsRemovePrefixSafe(v42 - 6);
          FsRtlReleaseHeaderMutex(*(v42 - 3) + 104, *(v42 - 3) + 144);
          if ( (*((_DWORD *)v42 - 11) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(*(_QWORD *)(*(v42 - 1) + 88) + 4984LL, *((unsigned int *)v42 + 38), v42 - 6);
            *((_DWORD *)v42 + 38) = 0;
            *((_DWORD *)v42 - 11) &= ~0x20u;
          }
          *((_DWORD *)v42 - 11) |= 2u;
          *((_DWORD *)v42 + 37) = 0;
          *((_DWORD *)v42 + 31) = 0;
          v42 = (__int64 *)*v42;
          v41 = v8 + 40;
        }
        if ( (v12 & 4) != 0 )
        {
          NtfsReleasePagingResourcePriv(v26, v8);
          v12 &= ~4u;
          v46 = v12;
        }
        LOBYTE(v27) = *(_DWORD *)(a1 + 20) != 0;
        NtfsTeardownStructures(a1, v8, 0, v27, (__int64)v49);
        v7 = v53;
        if ( v49[0] )
        {
          if ( v53 )
            *v53 = 0LL;
          v12 &= ~8u;
          v46 = v12;
        }
      }
    }
    else
    {
      v7 = v53;
    }
  }
  NtfsCleanupAttributeContext(v11, v64);
  v43 = Bcb[0];
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  if ( (v12 & 0x20) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 196));
    v8 = v51;
    v12 = v46;
  }
  if ( (v12 & 4) != 0 )
    NtfsReleasePagingResourcePriv((__int64)v43, v8);
  if ( (v12 & 8) != 0 && (!v7 || !*v7) )
    NtfsReleaseFcb(a1, v8);
  v44 = v55;
  if ( (v12 & 2) != 0 )
  {
    if ( (v12 & 1) == 0 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v55 + 624));
      v12 |= 1u;
    }
    --*(_DWORD *)(v8 + 28);
  }
  if ( (v12 & 1) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v44 + 624));
  return (unsigned int)Status;
}
