/*
 * XREFs of NtfsSetSparse @ 0x1C009CCE0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsWriteBytes @ 0x1C001680C (NtfsWriteBytes.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017630 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseAllResources @ 0x1C001C128 (NtfsReleaseAllResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002761A (_local_unwind_0.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C009DDE4 (NtfsDeleteReservedBitmap.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsSetSparse(__int64 a1, __int64 a2)
{
  char v4; // r12
  __int64 v5; // rcx
  __int64 v6; // r15
  __int64 v7; // rsi
  int v8; // ebx
  __int64 v9; // r13
  __int64 v10; // r15
  int v11; // eax
  __int64 i; // rcx
  __int64 v13; // rdx
  int v14; // r9d
  __int64 v15; // rcx
  int v16; // r9d
  __int16 v17; // ax
  __int16 v18; // ax
  unsigned __int32 v19; // esi
  __int64 v21; // r8
  void *v22; // r8
  __int64 v23; // r12
  __int64 v24; // rax
  __int64 v25; // r15
  unsigned int v26; // eax
  __int64 v27; // rcx
  char *v28; // r12
  __int64 v29; // rcx
  unsigned int v30; // edx
  __int64 v31; // rcx
  int v32; // r8d
  signed int v33; // eax
  __int64 v34; // rcx
  int v35; // r8d
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // [rsp+0h] [rbp-F8h] BYREF
  unsigned int v39; // [rsp+50h] [rbp-A8h]
  _DWORD Size[3]; // [rsp+54h] [rbp-A4h]
  __int64 *v41; // [rsp+60h] [rbp-98h]
  int v42[2]; // [rsp+68h] [rbp-90h]
  int v43[2]; // [rsp+70h] [rbp-88h]
  unsigned int v44; // [rsp+78h] [rbp-80h]
  __int64 v45; // [rsp+80h] [rbp-78h]
  __int64 v46; // [rsp+88h] [rbp-70h]
  int v47[2]; // [rsp+90h] [rbp-68h]
  int v48[2]; // [rsp+98h] [rbp-60h] BYREF
  _DWORD *v49; // [rsp+A0h] [rbp-58h]
  __int64 v50; // [rsp+A8h] [rbp-50h]
  PETHREAD CurrentThread; // [rsp+B0h] [rbp-48h]
  char v52; // [rsp+108h] [rbp+10h]
  unsigned int v53; // [rsp+110h] [rbp+18h]
  __int64 v54; // [rsp+118h] [rbp+20h]

  v41 = &v38;
  v4 = 1;
  v52 = 1;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  *(_QWORD *)v47 = v7;
  v8 = 0;
  if ( v7 )
  {
    v9 = *(_QWORD *)(v7 + 176);
    *(_QWORD *)v43 = v9;
    v10 = *(_QWORD *)(v6 + 32);
    v54 = v10;
    if ( !v10 )
    {
LABEL_29:
      v19 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1201175LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v19;
      v21 = 1201176LL;
LABEL_33:
      NtfsStatusTraceAndDebugInternal(0LL, v19, v21);
      return v19;
    }
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v54 = 0LL;
    v11 = 1;
    v9 = *(_QWORD *)v43;
  }
  if ( v11 != 2 )
    goto LABEL_29;
  if ( *(_DWORD *)(v5 + 16) )
  {
    v4 = **(_BYTE **)(a2 + 24);
    v52 = v4;
  }
  if ( *(_BYTE *)(v9 + 794) < 2u )
  {
    v19 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 1201208LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 1201209LL;
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(v9 + 24) & 0x40000) != 0 )
  {
    v19 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 1201218LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740646, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 1201219LL;
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v19 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1201228LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 1201229LL;
    goto LABEL_33;
  }
  if ( (*(_WORD *)(v10 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
  {
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1201239LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 1201240LL;
    goto LABEL_33;
  }
  if ( !v4 )
  {
    v5 = 0x4000LL;
    if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 && !*(_QWORD *)(v7 + 488) )
    {
      v19 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1201257LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v19;
      v21 = 1201258LL;
      goto LABEL_33;
    }
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    v19 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1201269LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 1201270LL;
    goto LABEL_33;
  }
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v10 + 100);
  NtfsAcquirePagingResourceExclusive(v5, *(_QWORD *)(v7 + 168), 1u);
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v13 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v13 || v13 == *(_QWORD *)(v7 + 168) )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = *(_QWORD *)(v7 + 168);
      break;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
  v14 = *(_DWORD *)(v7 + 496);
  if ( (v14 & 0x10000) != 0 )
  {
    v39 = -1073741202;
LABEL_65:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v39, 1201292LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v39, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v39, 1201293LL);
    return v39;
  }
  if ( (v14 & 0x1000000) != 0 )
  {
    v39 = -1073741816;
    goto LABEL_65;
  }
  v39 = 0;
  v15 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL);
  if ( v15 && (*(_DWORD *)(v15 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190049, 1201304LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190049, 1201305LL);
    return 3222863945LL;
  }
  if ( v4 || (*(_WORD *)(v7 + 444) & 0x8000) == 0 || (*(_DWORD *)(v7 + 184) & 0x80008) != 0 )
    goto LABEL_22;
  v22 = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  if ( (v16 & 0x40000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 1201333LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 1201334LL);
    return 3221225473LL;
  }
  v23 = (__int64)(-*(_DWORD *)(v7 + 436) & (*(_QWORD *)(v7 + 32) + *(_DWORD *)(v7 + 436) - 1)) >> *(_BYTE *)(v9 + 480);
  v50 = v23;
  while ( 2 )
  {
    v24 = 0LL;
    *(_QWORD *)v42 = 0LL;
    v46 = 0LL;
    while ( v24 < v23 )
    {
      v53 = 1 << *(_BYTE *)(v7 + 446);
      Size[0] = 0;
      v45 = v24;
      if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 && !v22 )
        *(_QWORD *)&Size[1] = ExAllocatePoolWithTag((POOL_TYPE)528, 0x100000uLL, 0x6646744Eu);
      NtfsPreloadAllocationInternal(a1, v7, 0, 0, (*(__int64 *)(v7 + 24) >> *(_BYTE *)(v9 + 480)) - 1, 0LL);
      while ( *(__int64 *)v42 < v23 )
      {
        v49 = (_DWORD *)(v7 + 436);
        if ( (unsigned int)(*(_DWORD *)(v7 + 436) + Size[0]) > 0x100000 )
          break;
        CurrentThread = KeGetCurrentThread();
        if ( PsIsThreadTerminating(CurrentThread) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000004B, 1201405LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741749, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 1201406LL);
          local_unwind_0();
        }
        if ( *(_BYTE *)(a2 + 68) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000120, 1201415LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741536, 1u, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 1201416LL);
          local_unwind_0();
        }
        v7 = *(_QWORD *)v47;
        v25 = *(_QWORD *)v42;
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
                *(_QWORD *)v47 + 384LL,
                *(__int64 *)v42,
                (LONGLONG *)v48,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL)
          || *(_QWORD *)v48 == -1LL )
        {
          v27 = v45;
          if ( !Size[0] )
            v27 = v25;
          v45 = v27;
          Size[0] += *v49;
        }
        else
        {
          v26 = Size[0];
          if ( Size[0] )
          {
            v10 = v54;
            v9 = *(_QWORD *)v43;
            goto LABEL_114;
          }
        }
        *(_QWORD *)v42 = v53 + v25;
        v10 = v54;
        v9 = *(_QWORD *)v43;
      }
      v26 = Size[0];
LABEL_114:
      if ( v26 )
      {
        v28 = *(char **)&Size[1];
        if ( *(_QWORD *)&Size[1] )
        {
          memset(*(void **)&Size[1], 0, v26);
          v26 = Size[0];
        }
        NtfsWriteBytes(a1, v9, v7, (LARGE_INTEGER)(v45 << *(_BYTE *)(v9 + 480)), v28, v26, 0);
        v46 += Size[0];
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1);
        NtfsAcquirePagingResourceExclusive(v29, *(_QWORD *)(v7 + 168), 1u);
        v30 = 0;
        v44 = 0;
        while ( v30 < 2 )
        {
          v31 = *(_QWORD *)(a1 + 8LL * v30 + 40);
          if ( !v31 || v31 == *(_QWORD *)(v7 + 168) )
          {
            *(_QWORD *)(a1 + 8LL * v30 + 40) = *(_QWORD *)(v7 + 168);
            break;
          }
          v44 = ++v30;
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
        v32 = *(_DWORD *)(v7 + 496);
        if ( (v32 & 0x10000) != 0 )
          v33 = -1073741202;
        else
          v33 = (v32 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v39 = v33;
        if ( v33 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v39, 1201470LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v39, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v39, 1201471LL);
          local_unwind_0();
        }
        v34 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL);
        if ( v34 && (*(_DWORD *)(v34 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190049, 1201478LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190049, 1201479LL);
          local_unwind_0();
LABEL_144:
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 1201502LL);
          local_unwind_0();
        }
        else
        {
          if ( (*(_DWORD *)(v7 + 184) & 0x80008) != 0 || *(__int16 *)(v7 + 444) >= 0 )
          {
            v22 = *(void **)&Size[1];
            goto LABEL_154;
          }
          if ( (v35 & 0x40000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 1201501LL);
            goto LABEL_144;
          }
        }
        v23 = (__int64)(-*(_DWORD *)(v7 + 436) & (*(_QWORD *)(v7 + 32) + *(_DWORD *)(v7 + 436) - 1)) >> *(_BYTE *)(v9 + 480);
        v50 = v23;
      }
      v22 = *(void **)&Size[1];
      v24 = *(_QWORD *)v42;
    }
    if ( v46 )
      continue;
    break;
  }
LABEL_154:
  if ( v22 )
    ExFreePoolWithTag(v22, 0);
  if ( (signed __int64)(-*(_DWORD *)(v9 + 348) & (*(_QWORD *)(v7 + 32) + *(_DWORD *)(v9 + 348) - 1)) < *(_QWORD *)(v7 + 24) )
    NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
  if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
  {
    v36 = *(_QWORD *)(v7 + 168);
    v37 = *(_QWORD *)(v7 + 456);
    if ( *(_QWORD *)(v36 + 144) != v37 )
    {
      *(_QWORD *)(v36 + 144) = v37;
      *(_DWORD *)(*(_QWORD *)(v7 + 168) + 168LL) |= 0x40000000u;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(v7 + 184), 1u);
  v7 = *(_QWORD *)v47;
  v4 = v52;
LABEL_22:
  v17 = *(_WORD *)(v7 + 444);
  if ( v4 )
    v18 = v17 | 0x8000;
  else
    v18 = v17 & 0x7FFF;
  NtfsChangeAttributeCompression(a1, v18);
  if ( !v4 && (*(_DWORD *)(v7 + 184) & 0x80008) == 0 && *(_BYTE *)(v7 + 444) == 0 && *(_QWORD *)(v7 + 568) )
    NtfsDeleteReservedBitmap(v7);
  *(_DWORD *)(v7 + 440) = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    if ( v39 )
      NtfsStatusTraceAndDebugInternal(a1, v39, 1201619LL);
  }
  v19 = v39;
  LOBYTE(v8) = (v39 & 0x80000000) == 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v39, 1u, v8);
  return v19;
}
