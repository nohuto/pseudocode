/*
 * XREFs of TxfFlushAndInvalidateExistingStructures @ 0x1C0027250
 * Callers:
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsRemovePrefixSafe @ 0x1C00AC220 (NtfsRemovePrefixSafe.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsFindIndexEntry @ 0x1C00B9B30 (NtfsFindIndexEntry.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00EB10C (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C00EB12C (NtfsReleaseFcbTable.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall TxfFlushAndInvalidateExistingStructures(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 *v7; // r13
  __int64 v8; // rdi
  __int64 v9; // r14
  __int64 v10; // r12
  __int64 v11; // rcx
  char v12; // bl
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 Fcb; // rax
  __int64 v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rdx
  volatile signed __int32 *NextChildScb; // rax
  int v21; // r9d
  __int64 *j; // r15
  __int64 v23; // rcx
  char v24; // bl
  char v25; // bl
  NTSTATUS v26; // eax
  NTSTATUS v27; // edx
  unsigned int v28; // r9d
  int v29; // r9d
  unsigned __int64 v30; // rax
  __int64 v31; // r8
  unsigned __int64 v32; // rax
  __int64 v33; // r8
  int v34; // eax
  unsigned __int64 v35; // rax
  __int64 v36; // r8
  unsigned __int64 v37; // rax
  __int64 v38; // r8
  int v39; // eax
  PVOID v40; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  char v44; // [rsp+40h] [rbp-198h]
  char v45; // [rsp+40h] [rbp-198h]
  char v46[4]; // [rsp+44h] [rbp-194h] BYREF
  __int64 v47; // [rsp+48h] [rbp-190h]
  NTSTATUS Status; // [rsp+50h] [rbp-188h]
  volatile signed __int32 *i; // [rsp+58h] [rbp-180h]
  __int64 v50; // [rsp+60h] [rbp-178h]
  char v51[8]; // [rsp+68h] [rbp-170h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-168h] BYREF
  __int64 *v53; // [rsp+78h] [rbp-160h]
  __int64 v54; // [rsp+80h] [rbp-158h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+88h] [rbp-150h] BYREF
  _QWORD v56[5]; // [rsp+98h] [rbp-140h] BYREF
  _BYTE v57[96]; // [rsp+C0h] [rbp-118h] BYREF
  _QWORD v58[16]; // [rsp+120h] [rbp-B8h] BYREF

  v56[3] = a1;
  v7 = a5;
  v53 = a5;
  v56[2] = a5;
  v8 = 0LL;
  v47 = 0LL;
  v9 = *(_QWORD *)(a2 + 176);
  v50 = v9;
  v54 = v9;
  Bcb = 0LL;
  Status = 0;
  v10 = 0LL;
  i = 0LL;
  v46[0] = 0;
  memset(v58, 0, 0x74uLL);
  v58[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v58[8]) = 5;
  *(_QWORD *)((char *)&v58[8] + 2) = *(_QWORD *)L"$Tops";
  WORD1(v58[9]) = aTops[4];
  memset(v57, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( a5 )
    *a5 = 0LL;
  v12 = 8 * (NtfsFindIndexEntry(a1, a2, (unsigned int)v58, 0LL, (__int64)&Bcb, (__int64)v56, 0LL) & 1);
  v44 = v12;
  if ( (v12 & 8) == 0 )
    goto LABEL_7;
  v13 = *(_QWORD *)v56[0];
  v56[4] = *(_QWORD *)v56[0];
  v14 = *(_QWORD *)(a2 + 168);
  v15 = *(_QWORD *)(v14 + 288);
  if ( !v15 )
    v15 = *(_QWORD *)(*(_QWORD *)(v14 + 88) + 6304LL);
  Fcb = NtfsCreateFcb(a1, v9, v15, v13, 32, (__int64)v51);
  v8 = Fcb;
  v47 = Fcb;
  v12 |= 1u;
  v44 = v12;
  if ( (v51[0] & 1) == 0 )
    goto LABEL_7;
  if ( *(_QWORD *)(Fcb + 104) )
    v12 ^= (v12 ^ (2 * NtfsAcquirePagingResourceExclusive(a1, Fcb, 0))) & 2;
  v12 ^= (v12 ^ (4 * NtfsAcquireExclusiveFcb(a1, v8, 0LL, 2))) & 4;
  v44 = v12;
  if ( (v12 & 6) == 4 && *(_QWORD *)(v8 + 104) )
  {
    v12 ^= (v12 ^ (2 * NtfsAcquirePagingResourceExclusive(a1, v8, 0))) & 2;
    v44 = v12;
  }
  if ( (v12 & 4) == 0 || (v12 & 2) == 0 && *(_QWORD *)(v8 + 104) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
    if ( (v12 & 4) != 0 )
    {
      NtfsReleaseFcb(a1, v47);
      v24 = v44 & 0xFB;
    }
    else
    {
      v24 = v44;
    }
    if ( (v24 & 2) == 0 && *(_QWORD *)(v8 + 104) )
    {
      NtfsAcquirePagingResourceExclusive(a1, v47, 1u);
      v24 |= 2u;
    }
    NtfsAcquireExclusiveFcb(a1, v47, 0LL, 0);
    v25 = v24 | 4;
    v44 = v25;
    if ( (v25 & 2) == 0 && *(_QWORD *)(v8 + 104) )
    {
      NtfsReleaseFcb(a1, v47);
      NtfsAcquirePagingResourceExclusive(a1, v47, 1u);
      NtfsAcquireExclusiveFcb(a1, v47, 0LL, 0);
      v44 = v25 & 0xF9 | 6;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
    v8 = v47;
    v12 = v44;
  }
  v17 = v50;
  if ( (v12 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v11, v50);
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
    NtfsReleaseFcbTable(v18, v50);
    v12 = v44 & 0xFE;
    v44 &= ~1u;
    v8 = v47;
  }
  if ( a5 )
    *a5 = v8;
  if ( !*(_DWORD *)(v8 + 20) )
  {
    v19 = 0LL;
    for ( i = 0LL; ; v19 = (__int64)i )
    {
      NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v8, v19, 0);
      v10 = (__int64)NextChildScb;
      i = NextChildScb;
      if ( !NextChildScb )
        break;
      _InterlockedAdd(NextChildScb + 49, 1u);
      v45 = v44 | 0x10;
      if ( *((_DWORD *)i + 60) == 128 && (i[124] & 0x40) == 0 )
      {
        if ( *(_QWORD *)(*((_QWORD *)i + 34) + 24LL) )
        {
          v26 = NtfsFlushUserStream(a1, (_DWORD)i, 0, 0, 0);
          v27 = v26;
          Status = v26;
          v28 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
          if ( v28 == -1073741432 || v28 == -1073741608 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v28, 2653226LL);
            ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL));
          }
          if ( v26 < 0 )
          {
            if ( v26 == -1073741801
              || (v30 = (unsigned int)(v26 + 1073741697), (unsigned int)v30 <= 0x22)
              && (v31 = 0x408000001LL, _bittest64(&v31, v30)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v27 == -1072037845
                   || v27 == -1073741202
                   || v27 == -1073741435
                   || v27 == -1073741496
                   || (v32 = (unsigned int)(v27 + 1073741667), (unsigned int)v32 <= 0x23)
                   && (v33 = 0x800000041LL, _bittest64(&v33, v32))
                   || (unsigned int)(v27 + 1073741811) <= 0x15 && (v34 = 2097219, _bittest(&v34, v27 + 1073741811))
                   || v27 == -2147483626
                   || v27 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2653242LL);
            ExRaiseStatus(Status);
          }
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)i, 0);
          LOBYTE(v29) = 1;
          NtfsWriteFileSizes(a1, (_DWORD)i, 0, v29, 1, 1);
        }
        if ( *(_QWORD *)(*((_QWORD *)i + 34) + 16LL) )
        {
          IoStatus.Status = 0;
          IoStatus.Information = 0LL;
          CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)i + 34) + 16LL), 0LL, 0, &IoStatus, 0);
          if ( IoStatus.Status < 0 )
          {
            if ( IoStatus.Status == -1073741801
              || (v35 = (unsigned int)(IoStatus.Status + 1073741697), (unsigned int)v35 <= 0x22)
              && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( IoStatus.Status == -1072037845
                   || IoStatus.Status == -1073741202
                   || IoStatus.Status == -1073741435
                   || IoStatus.Status == -1073741496
                   || (v37 = (unsigned int)(IoStatus.Status + 1073741667), (unsigned int)v37 <= 0x23)
                   && (v38 = 0x800000041LL, _bittest64(&v38, v37))
                   || (unsigned int)(IoStatus.Status + 1073741811) <= 0x15
                   && (v39 = 2097219, _bittest(&v39, IoStatus.Status + 1073741811))
                   || IoStatus.Status == -2147483626
                   || IoStatus.Status == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( (_BYTE)NtfsStatusDebugFlags && IoStatus.Status )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 2653266LL);
            ExRaiseStatus(IoStatus.Status);
          }
        }
        if ( *(_DWORD *)(a1 + 20) )
          NtfsCheckpointCurrentTransaction(a1);
      }
      *((_DWORD *)i + 124) |= 0x40u;
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 196));
      v12 = v45 & 0xEF;
      v44 = v45 & 0xEF;
      v8 = v47;
    }
    *(_DWORD *)(v8 + 4) |= 1u;
    *(_DWORD *)(v8 + 4) &= ~0x20000u;
    for ( j = *(__int64 **)(v8 + 40); ; j = (__int64 *)*j )
    {
      v56[1] = j;
      if ( j == (__int64 *)(v8 + 40) )
        break;
      FsRtlAcquireHeaderMutex(*(j - 4) + 104, *(j - 4) + 144);
      NtfsRemovePrefixSafe(j - 7);
      FsRtlReleaseHeaderMutex(*(j - 4) + 104, *(j - 4) + 144);
      if ( (*((_DWORD *)j - 13) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(*(_QWORD *)(*(j - 1) + 88) + 4968LL, *((unsigned int *)j + 38), j - 7);
        *((_DWORD *)j + 38) = 0;
        *((_DWORD *)j - 13) &= ~0x20u;
      }
      *((_DWORD *)j - 13) |= 2u;
      *((_DWORD *)j + 37) = 0;
      *((_DWORD *)j + 31) = 0;
    }
    if ( (v12 & 2) != 0 )
    {
      v23 = v8;
      if ( *(_WORD *)v8 != 1794 )
        v23 = *(_QWORD *)(v8 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 104));
      v12 &= ~2u;
      v44 = v12;
    }
    LOBYTE(v21) = *(_DWORD *)(a1 + 20) != 0;
    NtfsTeardownStructures(a1, v8, 0, v21, (__int64)v46);
    v7 = v53;
    if ( v46[0] )
    {
      if ( v53 )
        *v53 = 0LL;
      v12 &= ~4u;
      v44 = v12;
    }
LABEL_7:
    v17 = v50;
    goto LABEL_101;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2653189LL);
  Status = -1073741757;
  v8 = v47;
  v10 = (__int64)i;
  v12 = v44;
LABEL_101:
  NtfsCleanupAttributeContext(v11, v57);
  v40 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( (v12 & 0x10) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 196));
    v8 = v47;
    v12 = v44;
  }
  if ( (v12 & 2) != 0 )
  {
    v43 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v43 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v43 + 104));
  }
  if ( (v12 & 4) != 0 && (!v7 || !*v7) )
    NtfsReleaseFcb(a1, v8);
  if ( (v12 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v40, v17);
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
    NtfsReleaseFcbTable(v42, v17);
  }
  return (unsigned int)Status;
}
