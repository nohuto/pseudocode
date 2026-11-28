/*
 * XREFs of NtfsSetSparse @ 0x1C00F7A70
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsWriteBytes @ 0x1C0001FC0 (NtfsWriteBytes.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsReleaseAllResources @ 0x1C00176A4 (NtfsReleaseAllResources.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017848 (TxfIsCurrentHandleInTransaction.c)
 *     _local_unwind_0 @ 0x1C0028D76 (_local_unwind_0.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C01060CC (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetSparse(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v6; // r12
  __int64 v7; // rcx
  __int64 v8; // r15
  __int64 v9; // rsi
  int v10; // ebx
  __int64 v11; // r13
  __int64 v12; // r15
  int v13; // eax
  __int64 i; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int16 v18; // ax
  __int16 v19; // ax
  __int64 v20; // r9
  unsigned __int32 v21; // esi
  int v23; // r8d
  void *v24; // r8
  __int64 v25; // r12
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 v28; // r15
  unsigned int v29; // eax
  __int64 v30; // rcx
  char *v31; // r12
  __int64 v32; // rcx
  unsigned int v33; // edx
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
  NTSTATUS v44; // [rsp+50h] [rbp-A8h]
  _DWORD Size[3]; // [rsp+54h] [rbp-A4h]
  int v46[2]; // [rsp+60h] [rbp-98h]
  __int64 *v47; // [rsp+68h] [rbp-90h]
  int v48[2]; // [rsp+70h] [rbp-88h]
  __int64 v49; // [rsp+78h] [rbp-80h]
  unsigned int v50; // [rsp+80h] [rbp-78h]
  __int64 v51; // [rsp+88h] [rbp-70h]
  int v52[2]; // [rsp+90h] [rbp-68h]
  int v53[2]; // [rsp+98h] [rbp-60h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-58h]
  _DWORD *v55; // [rsp+A8h] [rbp-50h]
  PETHREAD CurrentThread; // [rsp+B0h] [rbp-48h]
  char v57; // [rsp+108h] [rbp+10h]
  unsigned int v58; // [rsp+110h] [rbp+18h]
  __int64 v59; // [rsp+118h] [rbp+20h]

  v47 = &v43;
  v6 = 1;
  v57 = 1;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_QWORD *)(v7 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  *(_QWORD *)v52 = v9;
  v10 = 0;
  if ( v9 )
  {
    v11 = *(_QWORD *)(v9 + 176);
    *(_QWORD *)v46 = v11;
    v12 = *(_QWORD *)(v8 + 32);
    v59 = v12;
    if ( !v12 )
    {
LABEL_29:
      v21 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1200468);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v21;
      v23 = 1200469;
LABEL_33:
      NtfsStatusTraceAndDebugInternal(0LL, v21, v23);
      return v21;
    }
    v13 = *(unsigned __int8 *)(v12 + 88);
  }
  else
  {
    v12 = 0LL;
    v59 = 0LL;
    v13 = 1;
    v11 = *(_QWORD *)v46;
  }
  if ( v13 != 2 )
    goto LABEL_29;
  if ( *(_DWORD *)(v7 + 16) )
  {
    v6 = **(_BYTE **)(a2 + 24);
    v57 = v6;
  }
  if ( *(_BYTE *)(v11 + 786) < 2u )
  {
    v21 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741156, 1200501);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v21;
    v23 = 1200502;
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(v11 + 24) & 0x80000) != 0 )
  {
    v21 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1200511);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v21;
    v23 = 1200512;
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 )
  {
    v21 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1200523);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v21;
    v23 = 1200524;
    goto LABEL_33;
  }
  if ( (*(_WORD *)(v12 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v7 + 48) + 75LL) )
  {
    v21 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1200534);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v21;
    v23 = 1200535;
    goto LABEL_33;
  }
  if ( !v6 )
  {
    v7 = 0x4000LL;
    if ( (*(_WORD *)(v9 + 444) & 0x4000) != 0 && !*(_QWORD *)(v9 + 488) )
    {
      v21 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1200552);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v21;
      v23 = 1200553;
      goto LABEL_33;
    }
  }
  if ( (*(_DWORD *)(v12 + 4) & 0x2000) != 0 )
  {
    v21 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1200564);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v21;
    v23 = 1200565;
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
  v16 = *(unsigned int *)(v9 + 496);
  if ( (v16 & 0x10000) != 0 )
  {
    v44 = -1073741202;
LABEL_65:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v44, 1200587);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v44, v16, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v44, 1200588);
    return (unsigned int)v44;
  }
  if ( (v16 & 0x1000000) != 0 )
  {
    v44 = -1073741816;
    goto LABEL_65;
  }
  v44 = 0;
  v17 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 296LL);
  if ( v17 && (*(_DWORD *)(v17 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v12) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1072103351, 1200599);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103351, v16, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103351, 1200600);
    return 3222863945LL;
  }
  if ( v6 || (*(_WORD *)(v9 + 444) & 0x8000) == 0 || (*(_DWORD *)(v9 + 184) & 0x80008) != 0 )
    goto LABEL_22;
  v24 = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  if ( (v16 & 0x40000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741823, 1200628);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741823, v16, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 1200629);
    return 3221225473LL;
  }
  v25 = (__int64)(-*(_DWORD *)(v9 + 436) & (*(_QWORD *)(v9 + 32) + *(_DWORD *)(v9 + 436) - 1)) >> *(_BYTE *)(v11 + 472);
  v54 = v25;
  while ( 2 )
  {
    v26 = 0LL;
    *(_QWORD *)v48 = 0LL;
    v49 = 0LL;
    while ( v26 < v25 )
    {
      v58 = 1 << *(_BYTE *)(v9 + 446);
      Size[0] = 0;
      v51 = v26;
      if ( (*(_WORD *)(v9 + 444) & 0x4000) != 0 && !v24 )
        *(_QWORD *)&Size[1] = ExAllocatePoolWithTag((POOL_TYPE)528, 0x100000uLL, 0x6646744Eu);
      NtfsPreloadAllocation(a1, v9, 0LL, (*(__int64 *)(v9 + 24) >> *(_BYTE *)(v11 + 472)) - 1);
      while ( *(__int64 *)v48 < v25 )
      {
        v55 = (_DWORD *)(v9 + 436);
        if ( (unsigned int)(*(_DWORD *)(v9 + 436) + Size[0]) > 0x100000 )
          break;
        CurrentThread = KeGetCurrentThread();
        if ( PsIsThreadTerminating(CurrentThread) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741749, 1200700);
          LOBYTE(v27) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741749, v27, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741749, 1200701);
          local_unwind_0();
        }
        if ( *(_BYTE *)(a2 + 68) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741536, 1200710);
          LOBYTE(v27) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741536, v27, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741536, 1200711);
          local_unwind_0();
        }
        v9 = *(_QWORD *)v52;
        v28 = *(_QWORD *)v48;
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
                *(_QWORD *)v52 + 384LL,
                *(__int64 *)v48,
                (LONGLONG *)v53,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL)
          || *(_QWORD *)v53 == -1LL )
        {
          v30 = v51;
          if ( !Size[0] )
            v30 = v28;
          v51 = v30;
          Size[0] += *v55;
        }
        else
        {
          v29 = Size[0];
          if ( Size[0] )
          {
            v12 = v59;
            v11 = *(_QWORD *)v46;
            goto LABEL_114;
          }
        }
        *(_QWORD *)v48 = v58 + v28;
        v12 = v59;
        v11 = *(_QWORD *)v46;
      }
      v29 = Size[0];
LABEL_114:
      if ( v29 )
      {
        v31 = *(char **)&Size[1];
        if ( *(_QWORD *)&Size[1] )
        {
          memset(*(void **)&Size[1], 0, v29);
          v29 = Size[0];
        }
        NtfsWriteBytes(a1, v11, v9, (LARGE_INTEGER)(v51 << *(_BYTE *)(v11 + 472)), v31, v29, 0);
        v49 += Size[0];
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1);
        NtfsAcquirePagingResourceExclusive(v32, *(_QWORD *)(v9 + 168), 1u);
        v33 = 0;
        v50 = 0;
        while ( v33 < 2 )
        {
          v34 = *(_QWORD *)(a1 + 8LL * v33 + 40);
          if ( !v34 || v34 == *(_QWORD *)(v9 + 168) )
          {
            *(_QWORD *)(a1 + 8LL * v33 + 40) = *(_QWORD *)(v9 + 168);
            break;
          }
          v50 = ++v33;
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
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v44, 1200765);
          LOBYTE(v35) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, a2, v44, v35, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v44, 1200766);
          local_unwind_0();
        }
        v38 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 296LL);
        if ( v38 && (*(_DWORD *)(v38 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v12) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1072103351, 1200773);
          LOBYTE(v35) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1072103351, v35, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1072103351, 1200774);
          local_unwind_0();
LABEL_144:
          LOBYTE(v35) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741823, v35, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 1200797);
          local_unwind_0();
        }
        else
        {
          if ( (*(_DWORD *)(v9 + 184) & 0x80008) != 0 || *(__int16 *)(v9 + 444) >= 0 )
          {
            v24 = *(void **)&Size[1];
            goto LABEL_154;
          }
          if ( (v39 & 0x40000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741823, 1200796);
            goto LABEL_144;
          }
        }
        v25 = (__int64)(-*(_DWORD *)(v9 + 436) & (*(_QWORD *)(v9 + 32) + *(_DWORD *)(v9 + 436) - 1)) >> *(_BYTE *)(v11 + 472);
        v54 = v25;
      }
      v24 = *(void **)&Size[1];
      v26 = *(_QWORD *)v48;
    }
    if ( v49 )
      continue;
    break;
  }
LABEL_154:
  if ( v24 )
    ExFreePoolWithTag(v24, 0);
  v40 = -*(_DWORD *)(v11 + 340) & (*(_QWORD *)(v9 + 32) + *(_DWORD *)(v11 + 340) - 1);
  if ( v40 < *(_QWORD *)(v9 + 24) )
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL) + 48LL),
      (struct _CC_FILE_SIZES *)v9,
      v40 >> *(_BYTE *)(v11 + 472),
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
  v18 = *(_WORD *)(v9 + 444);
  if ( v6 )
    v19 = v18 | 0x8000;
  else
    v19 = v18 & 0x7FFF;
  NtfsChangeAttributeCompression(a1, v19);
  if ( !v6 && (*(_DWORD *)(v9 + 184) & 0x80008) == 0 && *(_BYTE *)(v9 + 444) == 0 && *(_QWORD *)(v9 + 568) )
    NtfsDeleteReservedBitmap(v9);
  *(_DWORD *)(v9 + 440) = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v44 )
      NtfsStatusTraceAndDebugInternal(a1, v44, 1200920);
  }
  v21 = v44;
  LOBYTE(v10) = v44 >= 0;
  LOBYTE(v20) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v44, v20, v10);
  return v21;
}
