/*
 * XREFs of NtfsSetSparse @ 0x1C01133AC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsReleaseAllResources @ 0x1C001756C (NtfsReleaseAllResources.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D6C8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsWriteBytes @ 0x1C0026520 (NtfsWriteBytes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002E9FF (_local_unwind_0.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C0153BBC (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetSparse(__int64 a1, __int64 a2)
{
  char v4; // r12
  PVOID PoolWithTag; // r13
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rdi
  unsigned int i; // eax
  __int64 v12; // rcx
  __int64 v13; // r9
  int v14; // r8d
  __int64 v15; // rcx
  int v16; // r8d
  __int16 v17; // ax
  __int16 v18; // ax
  __int64 v19; // r9
  unsigned int v20; // edi
  int v22; // eax
  __int64 v23; // r8
  int v24; // eax
  unsigned int v25; // r10d
  unsigned int v26; // ecx
  __int64 v27; // r14
  unsigned int v28; // r12d
  __int64 v29; // rax
  __int64 v30; // r9
  __int64 v31; // r15
  __int64 v32; // rax
  unsigned int j; // eax
  __int64 v34; // rcx
  __int64 v35; // r9
  int v36; // r8d
  signed int v37; // eax
  __int64 v38; // rcx
  int v39; // r8d
  int v40; // eax
  __int64 v41; // r9
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // [rsp+0h] [rbp-108h] BYREF
  unsigned int v45; // [rsp+50h] [rbp-B8h]
  __int64 *v46; // [rsp+58h] [rbp-B0h]
  int v47[2]; // [rsp+60h] [rbp-A8h]
  __int64 v48; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+70h] [rbp-98h] BYREF
  PVOID v50; // [rsp+78h] [rbp-90h]
  unsigned int v51; // [rsp+80h] [rbp-88h]
  unsigned int v52; // [rsp+84h] [rbp-84h]
  __int64 v53; // [rsp+88h] [rbp-80h]
  __int64 v54; // [rsp+90h] [rbp-78h]
  __int64 v55; // [rsp+98h] [rbp-70h] BYREF
  int v56[2]; // [rsp+A0h] [rbp-68h] BYREF
  _DWORD *v57; // [rsp+A8h] [rbp-60h]
  __int64 v58; // [rsp+B0h] [rbp-58h]
  __int64 v59; // [rsp+B8h] [rbp-50h] BYREF
  PETHREAD CurrentThread; // [rsp+C0h] [rbp-48h]
  char v61; // [rsp+118h] [rbp+10h]
  unsigned int v62; // [rsp+120h] [rbp+18h]
  unsigned int v63; // [rsp+128h] [rbp+20h]

  v46 = &v44;
  v4 = 1;
  v61 = 1;
  PoolWithTag = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v49,
                       &v59,
                       (__int64)&v48,
                       (__int64)&v55,
                       0) != 2 )
  {
    v20 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201287LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v20;
    v23 = 1201288LL;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v20, v23);
    return v20;
  }
  v7 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v7 + 16) )
  {
    v4 = **(_BYTE **)(a2 + 24);
    v61 = v4;
  }
  v8 = v49;
  if ( *(_BYTE *)(v49 + 842) < 2u )
  {
    v20 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1201320LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v20;
    v23 = 1201321LL;
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v49 + 24) & 0x40000) != 0 )
  {
    v20 = -1073740646;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1201330LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740646, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v20;
    v23 = 1201331LL;
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v49 + 4) & 0x2000000) != 0 )
  {
    v20 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1201340LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v20;
    v23 = 1201341LL;
    goto LABEL_39;
  }
  v9 = v55;
  if ( (*(_WORD *)(v55 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v7 + 48) + 75LL) )
  {
    v20 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1201351LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v20;
    v23 = 1201352LL;
    goto LABEL_39;
  }
  v10 = v48;
  if ( !v4 && (*(_WORD *)(v48 + 444) & 0x4000) != 0 && !*(_QWORD *)(v48 + 488) )
  {
    v20 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1201369LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v20;
    v23 = 1201370LL;
    goto LABEL_39;
  }
  if ( (*(_DWORD *)(v55 + 4) & 0x2000) != 0 )
  {
    v20 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201381LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v20;
    v23 = 1201382LL;
    goto LABEL_39;
  }
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v55 + 100);
  NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v10 + 168), 1u);
  for ( i = 0; i < 2; ++i )
  {
    v12 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v12 || v12 == *(_QWORD *)(v10 + 168) )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(v10 + 168);
      break;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
  v14 = *(_DWORD *)(v10 + 496);
  if ( (v14 & 0x10000) != 0 )
  {
    v45 = -1073741202;
LABEL_70:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v45, 1201404LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v45, v13, (v45 & 0x80000000) == 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v45, 1201405LL);
    return v45;
  }
  if ( (v14 & 0x1000000) != 0 )
  {
    v45 = -1073741816;
    goto LABEL_70;
  }
  v45 = 0;
  v15 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 304LL);
  if ( v15 && (*(_DWORD *)(v15 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v9) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863945LL, 1201416LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, v13, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863945LL, 1201417LL);
    return 3222863945LL;
  }
  if ( v4 )
    goto LABEL_19;
  if ( *(__int16 *)(v10 + 444) >= 0 )
    goto LABEL_19;
  v24 = *(_DWORD *)(v10 + 184);
  if ( (v24 & 0x80000) != 0 || (v24 & 8) != 0 )
    goto LABEL_19;
  v50 = 0LL;
  v25 = 0x100000;
  if ( (v16 & 0x40000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 1201446LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, v13, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 1201447LL);
    return 3221225473LL;
  }
  v26 = *(_DWORD *)(v10 + 436);
  if ( v26 > 0x100000 )
    v25 = *(_DWORD *)(v10 + 436);
  v62 = v25;
  v27 = (__int64)(-v26 & (*(_QWORD *)(v10 + 32) + (int)(v26 - 1))) >> *(_BYTE *)(v8 + 480);
  v58 = v27;
  v28 = 0;
  do
  {
    v29 = 0LL;
    *(_QWORD *)v47 = 0LL;
    v54 = 0LL;
    while ( v29 < v27 )
    {
      v63 = 1 << *(_BYTE *)(v10 + 446);
      v51 = 0;
      v53 = v29;
      if ( (*(_WORD *)(v10 + 444) & 0x4000) != 0 && !PoolWithTag )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v25, 0x6646744Eu);
        v50 = PoolWithTag;
      }
      NtfsPreloadAllocation(a1, v10, 0LL, (*(__int64 *)(v10 + 24) >> *(_BYTE *)(v8 + 480)) - 1);
      while ( *(__int64 *)v47 < v27 )
      {
        v57 = (_DWORD *)(v10 + 436);
        if ( v28 + *(_DWORD *)(v10 + 436) > v62 )
          break;
        CurrentThread = KeGetCurrentThread();
        if ( PsIsThreadTerminating(CurrentThread) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225547LL, 1201529LL);
          LOBYTE(v30) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741749, v30, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1201530LL);
          local_unwind_0();
        }
        if ( *(_BYTE *)(a2 + 68) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225760LL, 1201539LL);
          LOBYTE(v30) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741536, v30, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 1201540LL);
          local_unwind_0();
        }
        v10 = v48;
        v31 = *(_QWORD *)v47;
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v48 + 384, *(__int64 *)v47, (LONGLONG *)v56, 0LL, 0LL, 0LL, 0LL, 0LL)
          || *(_QWORD *)v56 == -1LL )
        {
          v32 = v53;
          if ( !v28 )
            v32 = v31;
          v53 = v32;
          v28 += *v57;
          v51 = v28;
        }
        else if ( v28 )
        {
          v8 = v49;
          PoolWithTag = v50;
          break;
        }
        *(_QWORD *)v47 = v63 + v31;
        v8 = v49;
        PoolWithTag = v50;
      }
      if ( v28 )
      {
        if ( PoolWithTag )
          memset(PoolWithTag, 0, v28);
        NtfsWriteBytes(a1, v8, v10, (LARGE_INTEGER)(v53 << *(_BYTE *)(v8 + 480)), (char *)PoolWithTag, v28, 0);
        v54 += v28;
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1);
        NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v10 + 168), 1u);
        v28 = 0;
        for ( j = 0; ; ++j )
        {
          v52 = j;
          if ( j >= 2 )
            break;
          v34 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v34 || v34 == *(_QWORD *)(v10 + 168) )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(v10 + 168);
            break;
          }
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
        v36 = *(_DWORD *)(v10 + 496);
        if ( (v36 & 0x10000) != 0 )
          v37 = -1073741202;
        else
          v37 = (v36 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v45 = v37;
        if ( v37 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v45, 1201594LL);
          LOBYTE(v35) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v45, v35, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v45, 1201595LL);
          local_unwind_0();
        }
        v38 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 304LL);
        if ( v38 && (*(_DWORD *)(v38 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v55) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863945LL, 1201602LL);
          LOBYTE(v35) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, v35, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863945LL, 1201603LL);
          local_unwind_0();
LABEL_152:
          LOBYTE(v35) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, v35, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 1201626LL);
          local_unwind_0();
        }
        else
        {
          if ( *(__int16 *)(v10 + 444) >= 0 )
            goto LABEL_162;
          v40 = *(_DWORD *)(v10 + 184);
          if ( (v40 & 0x80000) != 0 || (v40 & 8) != 0 )
            goto LABEL_162;
          if ( (v39 & 0x40000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 1201625LL);
            goto LABEL_152;
          }
        }
        v27 = (__int64)(-*(_DWORD *)(v10 + 436) & (*(_QWORD *)(v10 + 32) + *(_DWORD *)(v10 + 436) - 1)) >> *(_BYTE *)(v8 + 480);
        v58 = v27;
        goto LABEL_157;
      }
      v28 = 0;
LABEL_157:
      v29 = *(_QWORD *)v47;
      v25 = v62;
    }
  }
  while ( v54 );
LABEL_162:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  v41 = -*(_DWORD *)(v8 + 348) & (*(_QWORD *)(v10 + 32) + *(_DWORD *)(v8 + 348) - 1);
  if ( v41 < *(_QWORD *)(v10 + 24) )
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL) + 48LL),
      (struct _CC_FILE_SIZES *)v10,
      v41 >> *(_BYTE *)(v8 + 480),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
  if ( (*(_DWORD *)(v10 + 184) & 0x10) != 0 )
  {
    v42 = *(_QWORD *)(v10 + 168);
    v43 = *(_QWORD *)(v10 + 456);
    if ( *(_QWORD *)(v42 + 144) != v43 )
    {
      *(_QWORD *)(v42 + 144) = v43;
      *(_DWORD *)(*(_QWORD *)(v10 + 168) + 168LL) |= 0x40000000u;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(v10 + 184), 1u);
  v10 = v48;
  v4 = v61;
LABEL_19:
  v17 = *(_WORD *)(v10 + 444);
  if ( v4 )
    v18 = v17 | 0x8000;
  else
    v18 = v17 & 0x7FFF;
  NtfsChangeAttributeCompression(a1, v18);
  if ( !v4 )
  {
    v22 = *(_DWORD *)(v10 + 184);
    if ( (v22 & 8) == 0 && (v22 & 0x80000) == 0 && !*(_BYTE *)(v10 + 444) && *(_QWORD *)(v10 + 576) )
      NtfsDeleteReservedBitmap(v10);
  }
  *(_DWORD *)(v10 + 440) = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v45 )
      NtfsStatusTraceAndDebugInternal(a1, v45, 1201743LL);
  }
  v20 = v45;
  LOBYTE(v19) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v45, v19, (v45 & 0x80000000) == 0);
  return v20;
}
