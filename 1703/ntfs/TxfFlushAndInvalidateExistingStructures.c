/*
 * XREFs of TxfFlushAndInvalidateExistingStructures @ 0x1C00270E8
 * Callers:
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsFindIndexEntry @ 0x1C00B6190 (NtfsFindIndexEntry.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsRemovePrefixSafe @ 0x1C00EED4C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     NtfsReleaseFcbTable @ 0x1C01172F8 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C011730C (NtfsAcquireFcbTableShared.c)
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
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  char v21; // bl
  __int64 v22; // r8
  char v23; // bl
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  volatile signed __int32 *NextChildScb; // rax
  __int64 v28; // r8
  int v29; // r9d
  NTSTATUS v30; // eax
  NTSTATUS v31; // edx
  unsigned int v32; // r9d
  int v33; // r9d
  unsigned __int64 v34; // rax
  __int64 v35; // r8
  unsigned __int64 v36; // rax
  __int64 v37; // r8
  int v38; // eax
  unsigned __int64 v39; // rax
  __int64 v40; // r8
  unsigned __int64 v41; // rax
  __int64 v42; // r8
  int v43; // eax
  __int64 *j; // r15
  __int64 v45; // rcx
  __int64 v46; // r8
  PVOID v47; // rcx
  __int64 v48; // rcx
  __int64 v50; // rcx
  char v51; // [rsp+40h] [rbp-198h]
  char v52; // [rsp+40h] [rbp-198h]
  char v53[4]; // [rsp+44h] [rbp-194h] BYREF
  __int64 v54; // [rsp+48h] [rbp-190h]
  NTSTATUS Status; // [rsp+50h] [rbp-188h]
  volatile signed __int32 *i; // [rsp+58h] [rbp-180h]
  __int64 v57; // [rsp+60h] [rbp-178h]
  char v58[8]; // [rsp+68h] [rbp-170h] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-168h] BYREF
  __int64 *v60; // [rsp+78h] [rbp-160h]
  __int64 v61; // [rsp+80h] [rbp-158h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+88h] [rbp-150h] BYREF
  _QWORD v63[5]; // [rsp+98h] [rbp-140h] BYREF
  _BYTE v64[96]; // [rsp+C0h] [rbp-118h] BYREF
  _QWORD v65[16]; // [rsp+120h] [rbp-B8h] BYREF

  v63[3] = a1;
  v7 = a5;
  v60 = a5;
  v63[2] = a5;
  v8 = 0LL;
  v54 = 0LL;
  v9 = *(_QWORD *)(a2 + 176);
  v57 = v9;
  v61 = v9;
  Bcb = 0LL;
  Status = 0;
  v10 = 0LL;
  i = 0LL;
  v53[0] = 0;
  memset(v65, 0, 0x74uLL);
  v65[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v65[8]) = 5;
  *(_QWORD *)((char *)&v65[8] + 2) = *(_QWORD *)L"$Tops";
  WORD1(v65[9]) = aTops[4];
  memset(v64, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( a5 )
    *a5 = 0LL;
  v12 = 8 * (NtfsFindIndexEntry(a1, a2, (unsigned int)v65, 0LL, (__int64)&Bcb, (__int64)v63, 0LL) & 1);
  v51 = v12;
  if ( (v12 & 8) == 0 )
    goto LABEL_7;
  v13 = *(_QWORD *)v63[0];
  v63[4] = *(_QWORD *)v63[0];
  v14 = *(_QWORD *)(a2 + 168);
  v15 = *(_QWORD *)(v14 + 288);
  if ( !v15 )
    v15 = *(_QWORD *)(*(_QWORD *)(v14 + 88) + 6368LL);
  Fcb = NtfsCreateFcb(a1, v9, v15, v13, 32, (__int64)v58);
  v8 = Fcb;
  v54 = Fcb;
  v12 |= 1u;
  v51 = v12;
  if ( (v58[0] & 1) == 0 )
    goto LABEL_7;
  if ( *(_QWORD *)(Fcb + 104) )
    v12 ^= (v12 ^ (2 * NtfsAcquirePagingResourceExclusive(v11, Fcb, 0))) & 2;
  v12 ^= (v12 ^ (4 * NtfsAcquireExclusiveFcb(a1, v8, 0LL, 2))) & 4;
  v51 = v12;
  if ( (v12 & 6) == 4 && *(_QWORD *)(v8 + 104) )
  {
    v12 ^= (v12 ^ (2 * NtfsAcquirePagingResourceExclusive(v11, v8, 0))) & 2;
    v51 = v12;
  }
  if ( (v12 & 4) == 0 || (v12 & 2) == 0 && *(_QWORD *)(v8 + 104) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v18);
    if ( (v12 & 4) != 0 )
    {
      NtfsReleaseFcb(a1, v54, v20);
      v21 = v51 & 0xFB;
    }
    else
    {
      v21 = v51;
    }
    if ( (v21 & 2) == 0 && *(_QWORD *)(v8 + 104) )
    {
      NtfsAcquirePagingResourceExclusive(v19, v54, 1u);
      v21 |= 2u;
    }
    NtfsAcquireExclusiveFcb(a1, v54, 0LL, 0);
    v23 = v21 | 4;
    v51 = v23;
    if ( (v23 & 2) == 0 && *(_QWORD *)(v8 + 104) )
    {
      NtfsReleaseFcb(a1, v54, v22);
      NtfsAcquirePagingResourceExclusive(v24, v54, 1u);
      NtfsAcquireExclusiveFcb(a1, v54, 0LL, 0);
      v51 = v23 & 0xF9 | 6;
    }
    NtfsAcquireExclusiveScbEx(a1, a2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
    v8 = v54;
    v12 = v51;
  }
  v17 = v57;
  if ( (v12 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v11, v57);
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
    NtfsReleaseFcbTable(v25, v57);
    v12 = v51 & 0xFE;
    v51 &= ~1u;
    v8 = v54;
  }
  if ( a5 )
    *a5 = v8;
  if ( !*(_DWORD *)(v8 + 20) )
  {
    v26 = 0LL;
    for ( i = 0LL; ; v26 = (__int64)i )
    {
      NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v8, v26, 0);
      v10 = (__int64)NextChildScb;
      i = NextChildScb;
      if ( !NextChildScb )
        break;
      _InterlockedAdd(NextChildScb + 49, 1u);
      v52 = v51 | 0x10;
      if ( *((_DWORD *)i + 60) == 128 && (i[124] & 0x40) == 0 )
      {
        if ( *(_QWORD *)(*((_QWORD *)i + 34) + 24LL) )
        {
          v30 = NtfsFlushUserStream(a1, (_DWORD)i, 0, 0, 0);
          v31 = v30;
          Status = v30;
          v32 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
          if ( v32 == -1073741432 || v32 == -1073741608 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v32, 2653203LL);
            ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL));
          }
          if ( v30 < 0 )
          {
            if ( v30 == -1073741801
              || (v34 = (unsigned int)(v30 + 1073741697), (unsigned int)v34 <= 0x22)
              && (v35 = 0x408000001LL, _bittest64(&v35, v34)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037845
                   || v31 == -1073741202
                   || v31 == -1073741435
                   || v31 == -1073741496
                   || (v36 = (unsigned int)(v31 + 1073741667), (unsigned int)v36 <= 0x23)
                   && (v37 = 0x800000041LL, _bittest64(&v37, v36))
                   || (unsigned int)(v31 + 1073741811) <= 0x15 && (v38 = 2097219, _bittest(&v38, v31 + 1073741811))
                   || v31 == -2147483626
                   || v31 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 2653219LL);
            ExRaiseStatus(Status);
          }
          NtfsAcquireExclusiveScbEx(a1, (__int64)i, 0);
          LOBYTE(v33) = 1;
          NtfsWriteFileSizes(a1, (_DWORD)i, 0, v33, 1, 1);
        }
        if ( *(_QWORD *)(*((_QWORD *)i + 34) + 16LL) )
        {
          IoStatus.Status = 0;
          IoStatus.Information = 0LL;
          CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)i + 34) + 16LL), 0LL, 0, &IoStatus, 0);
          if ( IoStatus.Status < 0 )
          {
            if ( IoStatus.Status == -1073741801
              || (v39 = (unsigned int)(IoStatus.Status + 1073741697), (unsigned int)v39 <= 0x22)
              && (v40 = 0x408000001LL, _bittest64(&v40, v39)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( IoStatus.Status == -1072037845
                   || IoStatus.Status == -1073741202
                   || IoStatus.Status == -1073741435
                   || IoStatus.Status == -1073741496
                   || (v41 = (unsigned int)(IoStatus.Status + 1073741667), (unsigned int)v41 <= 0x23)
                   && (v42 = 0x800000041LL, _bittest64(&v42, v41))
                   || (unsigned int)(IoStatus.Status + 1073741811) <= 0x15
                   && (v43 = 2097219, _bittest(&v43, IoStatus.Status + 1073741811))
                   || IoStatus.Status == -2147483626
                   || IoStatus.Status == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags && IoStatus.Status )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 2653243LL);
            ExRaiseStatus(IoStatus.Status);
          }
        }
        if ( *(_DWORD *)(a1 + 20) )
          NtfsCheckpointCurrentTransaction(a1);
      }
      *((_DWORD *)i + 124) |= 0x40u;
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 196));
      v12 = v52 & 0xEF;
      v51 = v52 & 0xEF;
      v8 = v54;
    }
    *(_DWORD *)(v8 + 4) |= 1u;
    *(_DWORD *)(v8 + 4) &= ~0x20000u;
    for ( j = *(__int64 **)(v8 + 40); ; j = (__int64 *)*j )
    {
      v63[1] = j;
      if ( j == (__int64 *)(v8 + 40) )
        break;
      FsRtlAcquireHeaderMutex(*(j - 3) + 104, *(j - 3) + 144, v28);
      NtfsRemovePrefixSafe(j - 6);
      FsRtlReleaseHeaderMutex(*(j - 3) + 104, *(j - 3) + 144);
      if ( (*((_DWORD *)j - 11) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(*(_QWORD *)(*(j - 1) + 88) + 5032LL, *((unsigned int *)j + 38), j - 6);
        *((_DWORD *)j + 38) = 0;
        *((_DWORD *)j - 11) &= ~0x20u;
      }
      *((_DWORD *)j - 11) |= 2u;
      *((_DWORD *)j + 37) = 0;
      *((_DWORD *)j + 31) = 0;
    }
    if ( (v12 & 2) != 0 )
    {
      v45 = v8;
      if ( *(_WORD *)v8 != 1794 )
        v45 = *(_QWORD *)(v8 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v45 + 104));
      v12 &= ~2u;
      v51 = v12;
    }
    LOBYTE(v29) = *(_DWORD *)(a1 + 20) != 0;
    NtfsTeardownStructures(a1, v8, 0, v29, (__int64)v53);
    v7 = v60;
    if ( v53[0] )
    {
      if ( v60 )
        *v60 = 0LL;
      v12 &= ~4u;
      v51 = v12;
    }
LABEL_7:
    v17 = v57;
    goto LABEL_101;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2653166LL);
  Status = -1073741757;
  v8 = v54;
  v10 = (__int64)i;
  v12 = v51;
LABEL_101:
  NtfsCleanupAttributeContext(v11, v64);
  v47 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( (v12 & 0x10) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 196));
    v8 = v54;
    v12 = v51;
  }
  if ( (v12 & 2) != 0 )
  {
    v50 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v50 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v50 + 104));
  }
  if ( (v12 & 4) != 0 && (!v7 || !*v7) )
    NtfsReleaseFcb(a1, v8, v46);
  if ( (v12 & 1) != 0 )
  {
    NtfsAcquireFcbTableShared(v47, v17);
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
    NtfsReleaseFcbTable(v48, v17);
  }
  return (unsigned int)Status;
}
