/*
 * XREFs of NtfsSetSparse @ 0x1C01176F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsWriteBytes @ 0x1C000416C (NtfsWriteBytes.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00050FC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsReleaseAllResources @ 0x1C0022228 (NtfsReleaseAllResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002A128 (_local_unwind_0.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsChangeAttributeCompression @ 0x1C01178F8 (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C011B800 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetSparse(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // r12
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rdi
  PVOID PoolWithTag; // r13
  __int64 v11; // r15
  __int64 v12; // r14
  int v13; // eax
  __int64 i; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  int v17; // r8d
  __int64 v18; // rcx
  int v19; // r8d
  __int16 v20; // ax
  __int16 v21; // ax
  __int64 v22; // r9
  unsigned __int32 v23; // edi
  __int64 v25; // r8
  __int64 v26; // r12
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // r14
  unsigned int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 j; // rdx
  __int64 v34; // rcx
  __int64 v35; // r9
  int v36; // r8d
  signed int v37; // eax
  __int64 v38; // rcx
  int v39; // r8d
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // [rsp+0h] [rbp-F8h] BYREF
  int v44; // [rsp+50h] [rbp-A8h]
  _DWORD Size[3]; // [rsp+54h] [rbp-A4h]
  int v46[2]; // [rsp+60h] [rbp-98h]
  int v47[2]; // [rsp+68h] [rbp-90h]
  PVOID P; // [rsp+70h] [rbp-88h]
  int v49; // [rsp+78h] [rbp-80h]
  __int64 v50; // [rsp+80h] [rbp-78h]
  __int64 v51; // [rsp+88h] [rbp-70h]
  int v52[2]; // [rsp+90h] [rbp-68h]
  int v53[2]; // [rsp+98h] [rbp-60h] BYREF
  _DWORD *v54; // [rsp+A0h] [rbp-58h]
  __int64 v55; // [rsp+A8h] [rbp-50h]
  PETHREAD CurrentThread; // [rsp+B0h] [rbp-48h]
  char v57; // [rsp+108h] [rbp+10h]
  unsigned int v58; // [rsp+110h] [rbp+18h]
  __int64 v59; // [rsp+118h] [rbp+20h]

  *(_QWORD *)&Size[1] = &v43;
  v6 = 1;
  v57 = 1;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_QWORD *)(v7 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  *(_QWORD *)v52 = v9;
  PoolWithTag = 0LL;
  if ( v9 )
  {
    v11 = *(_QWORD *)(v9 + 176);
    *(_QWORD *)v47 = v11;
    v12 = *(_QWORD *)(v8 + 32);
    v59 = v12;
    if ( !v12 )
    {
LABEL_29:
      v23 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1201204LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v23;
      v25 = 1201205LL;
LABEL_33:
      NtfsStatusTraceAndDebugInternal(0LL, v23, v25);
      return v23;
    }
    v13 = *(unsigned __int8 *)(v12 + 88);
  }
  else
  {
    v12 = 0LL;
    v59 = 0LL;
    v13 = 1;
    v11 = *(_QWORD *)v47;
  }
  if ( v13 != 2 )
    goto LABEL_29;
  if ( *(_DWORD *)(v7 + 16) )
  {
    v6 = **(_BYTE **)(a2 + 24);
    v57 = v6;
  }
  if ( *(_BYTE *)(v11 + 842) < 2u )
  {
    v23 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 1201237LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v23;
    v25 = 1201238LL;
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(v11 + 24) & 0x40000) != 0 )
  {
    v23 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 1201247LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740646, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v23;
    v25 = 1201248LL;
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 )
  {
    v23 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1201257LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v23;
    v25 = 1201258LL;
    goto LABEL_33;
  }
  if ( (*(_WORD *)(v12 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v7 + 48) + 75LL) )
  {
    v23 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1201268LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v23;
    v25 = 1201269LL;
    goto LABEL_33;
  }
  if ( !v6 )
  {
    v7 = 0x4000LL;
    if ( (*(_WORD *)(v9 + 444) & 0x4000) != 0 && !*(_QWORD *)(v9 + 488) )
    {
      v23 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1201286LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v23;
      v25 = 1201287LL;
      goto LABEL_33;
    }
  }
  if ( (*(_DWORD *)(v12 + 4) & 0x2000) != 0 )
  {
    v23 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1201298LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v23;
    v25 = 1201299LL;
    goto LABEL_33;
  }
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v12 + 100);
  NtfsAcquirePagingResourceExclusive(v7, *(_QWORD *)(v9 + 168), 1u);
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v15 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v15 || v15 == *(_QWORD *)(v9 + 168) )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = *(_QWORD *)(v9 + 168);
      break;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, v9, 0);
  v17 = *(_DWORD *)(v9 + 496);
  if ( (v17 & 0x10000) != 0 )
  {
    v44 = -1073741202;
LABEL_65:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v44, 1201321LL);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v44, v16, v44 >= 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v44, 1201322LL);
    return (unsigned int)v44;
  }
  if ( (v17 & 0x1000000) != 0 )
  {
    v44 = -1073741816;
    goto LABEL_65;
  }
  v44 = 0;
  v18 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 304LL);
  if ( v18 && (*(_DWORD *)(v18 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v12) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190049, 1201333LL);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, v16, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190049, 1201334LL);
    return 3222863945LL;
  }
  if ( v6 || *(__int16 *)(v9 + 444) >= 0 || (*(_DWORD *)(v9 + 184) & 0x80008) != 0 )
    goto LABEL_22;
  P = 0LL;
  if ( (v19 & 0x40000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 1201362LL);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, v16, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 1201363LL);
    return 3221225473LL;
  }
  v26 = (__int64)(-*(_DWORD *)(v9 + 436) & (*(_QWORD *)(v9 + 32) + *(_DWORD *)(v9 + 436) - 1)) >> *(_BYTE *)(v11 + 480);
  v55 = v26;
  do
  {
    v27 = 0LL;
    *(_QWORD *)v46 = 0LL;
    v51 = 0LL;
    while ( v27 < v26 )
    {
      v58 = 1 << *(_BYTE *)(v9 + 446);
      Size[0] = 0;
      v50 = v27;
      if ( (*(_WORD *)(v9 + 444) & 0x4000) != 0 && !PoolWithTag )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x100000uLL, 0x6646744Eu);
        P = PoolWithTag;
      }
      NtfsPreloadAllocation(a1, v9, 0LL, (*(__int64 *)(v9 + 24) >> *(_BYTE *)(v11 + 480)) - 1);
      while ( *(__int64 *)v46 < v26 )
      {
        v54 = (_DWORD *)(v9 + 436);
        if ( (unsigned int)(*(_DWORD *)(v9 + 436) + Size[0]) > 0x100000 )
          break;
        CurrentThread = KeGetCurrentThread();
        if ( PsIsThreadTerminating(CurrentThread) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000004B, 1201434LL);
          LOBYTE(v28) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741749, v28, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 1201435LL);
          local_unwind_0();
        }
        if ( *(_BYTE *)(a2 + 68) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000120, 1201444LL);
          LOBYTE(v28) = 1;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741536, v28, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 1201445LL);
          local_unwind_0();
        }
        v9 = *(_QWORD *)v52;
        v29 = *(_QWORD *)v46;
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
                *(_QWORD *)v52 + 384LL,
                *(__int64 *)v46,
                (LONGLONG *)v53,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL)
          || *(_QWORD *)v53 == -1LL )
        {
          v31 = v50;
          if ( !Size[0] )
            v31 = v29;
          v50 = v31;
          Size[0] += *v54;
        }
        else
        {
          v30 = Size[0];
          if ( Size[0] )
          {
            v12 = v59;
            v11 = *(_QWORD *)v47;
            PoolWithTag = P;
            goto LABEL_114;
          }
        }
        *(_QWORD *)v46 = v58 + v29;
        v12 = v59;
        v11 = *(_QWORD *)v47;
        PoolWithTag = P;
      }
      v30 = Size[0];
LABEL_114:
      if ( v30 )
      {
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v30);
          v30 = Size[0];
        }
        NtfsWriteBytes(a1, v11, v9, (LARGE_INTEGER)(v50 << *(_BYTE *)(v11 + 480)), (char *)PoolWithTag, v30, 0);
        v51 += Size[0];
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1);
        NtfsAcquirePagingResourceExclusive(v32, *(_QWORD *)(v9 + 168), 1u);
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v49 = j;
          if ( (unsigned int)j >= 2 )
            break;
          v34 = *(_QWORD *)(a1 + 8 * j + 40);
          if ( !v34 || v34 == *(_QWORD *)(v9 + 168) )
          {
            *(_QWORD *)(a1 + 8 * j + 40) = *(_QWORD *)(v9 + 168);
            break;
          }
        }
        NtfsAcquireExclusiveScbEx(a1, v9, 0);
        v36 = *(_DWORD *)(v9 + 496);
        if ( (v36 & 0x10000) != 0 )
          v37 = -1073741202;
        else
          v37 = (v36 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v44 = v37;
        if ( v37 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v44, 1201499LL);
          LOBYTE(v35) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v44, v35, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v44, 1201500LL);
          local_unwind_0();
        }
        v38 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 304LL);
        if ( v38 && (*(_DWORD *)(v38 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v12) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190049, 1201507LL);
          LOBYTE(v35) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, v35, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190049, 1201508LL);
          local_unwind_0();
LABEL_144:
          LOBYTE(v35) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, v35, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 1201531LL);
          local_unwind_0();
        }
        else
        {
          if ( (*(_DWORD *)(v9 + 184) & 0x80008) != 0 || *(__int16 *)(v9 + 444) >= 0 )
            goto LABEL_153;
          if ( (v39 & 0x40000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 1201530LL);
            goto LABEL_144;
          }
        }
        v26 = (__int64)(-*(_DWORD *)(v9 + 436) & (*(_QWORD *)(v9 + 32) + *(_DWORD *)(v9 + 436) - 1)) >> *(_BYTE *)(v11 + 480);
        v55 = v26;
      }
      v27 = *(_QWORD *)v46;
    }
  }
  while ( v51 );
LABEL_153:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  v40 = -*(_DWORD *)(v11 + 348) & (*(_QWORD *)(v9 + 32) + *(_DWORD *)(v11 + 348) - 1);
  if ( v40 < *(_QWORD *)(v9 + 24) )
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL) + 48LL),
      (struct _CC_FILE_SIZES *)v9,
      v40 >> *(_BYTE *)(v11 + 480),
      0x7FFFFFFFFFFFFFFFLL,
      1,
      1);
  if ( (*(_DWORD *)(v9 + 184) & 0x10) != 0 )
  {
    v41 = *(_QWORD *)(v9 + 168);
    v42 = *(_QWORD *)(v9 + 456);
    if ( *(_QWORD *)(v41 + 144) != v42 )
    {
      *(_QWORD *)(v41 + 144) = v42;
      *(_DWORD *)(*(_QWORD *)(v9 + 168) + 168LL) |= 0x40000000u;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(v9 + 184), 1u);
  v9 = *(_QWORD *)v52;
  v6 = v57;
LABEL_22:
  v20 = *(_WORD *)(v9 + 444);
  if ( v6 )
    v21 = v20 | 0x8000;
  else
    v21 = v20 & 0x7FFF;
  NtfsChangeAttributeCompression(a1, v21);
  if ( !v6 && (*(_DWORD *)(v9 + 184) & 0x80008) == 0 && *(_BYTE *)(v9 + 444) == 0 && *(_QWORD *)(v9 + 568) )
    NtfsDeleteReservedBitmap(v9);
  *(_DWORD *)(v9 + 440) = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    if ( v44 )
      NtfsStatusTraceAndDebugInternal(a1, v44, 1201648LL);
  }
  v23 = v44;
  LOBYTE(v22) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v44, v22, v44 >= 0);
  return v23;
}
