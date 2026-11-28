/*
 * XREFs of NtfsReserveClusters @ 0x1C0002280
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0003E50 (NtfsFlushStreamThroughCache.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000B220 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000F880 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C0002B10 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00A88F8 (NtfsIsNoSpaceForReserve.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v6; // r15
  __int64 v7; // r10
  __int64 v8; // r12
  char v9; // bl
  __int64 v10; // rdi
  __int64 v11; // r14
  __int64 v12; // r13
  int v13; // r9d
  int v14; // ecx
  char v15; // bl
  __int64 v16; // r8
  __int64 v17; // rcx
  ULONG *v18; // r8
  _RTL_BITMAP *v19; // rsi
  int v20; // eax
  __int64 v21; // rcx
  unsigned int *v22; // rax
  ULONG v23; // r14d
  unsigned int v24; // r14d
  unsigned int v25; // r14d
  unsigned int v26; // eax
  void *v27; // rcx
  _RTL_BITMAP *PoolWithTag; // r15
  __int64 v29; // rcx
  unsigned int v30; // r14d
  ULONG v31; // r8d
  _RTL_BITMAP *v32; // rdx
  _RTL_BITMAP *v33; // rax
  _RTL_BITMAP *v34; // rcx
  ULONG SizeOfBitMap; // r8d
  __int64 v36; // rax
  __int64 v37; // rdx
  _QWORD *Buffer; // rax
  _RTL_BITMAP *v39; // rcx
  _RTL_BITMAP *v40; // rax
  _RTL_BITMAP **v41; // rcx
  ULONG *v42; // rax
  ULONG v43; // ecx
  ULONG v44; // r8d
  __int64 v45; // rcx
  struct _ERESOURCE *v46; // rcx
  char v48; // [rsp+30h] [rbp-88h]
  _RTL_BITMAP *v49; // [rsp+38h] [rbp-80h]
  ULONG BitMapBuffer; // [rsp+40h] [rbp-78h]
  ULONG *BitMapBuffera; // [rsp+40h] [rbp-78h]
  signed __int64 P; // [rsp+48h] [rbp-70h]
  unsigned int *Pa; // [rsp+48h] [rbp-70h]
  int v54; // [rsp+50h] [rbp-68h]
  __int64 v55; // [rsp+58h] [rbp-60h]
  int v56; // [rsp+78h] [rbp-40h]
  unsigned int v59; // [rsp+D8h] [rbp+20h]

  v6 = a2;
  v7 = a1;
  v8 = *(_QWORD *)(a2 + 176);
  v9 = v48 & 0xF0;
  if ( !a4 || (*(_DWORD *)(a2 + 184) & 8) != 0 )
    return 1;
  v54 = *(_DWORD *)(v8 + 480) + *(unsigned __int8 *)(a2 + 446);
  v10 = (a3 >> (*(_BYTE *)(v8 + 480) + *(_BYTE *)(a2 + 446))) & 0x1FFF;
  v11 = a3 >> (*(_BYTE *)(v8 + 480) + *(_BYTE *)(a2 + 446) + 13);
  BitMapBuffer = v11;
  P = a4;
  v12 = ((a4 + a3 - 1) >> v54) & 0x1FFF;
  v56 = v12;
  v55 = (a4 + a3 - 1) >> ((unsigned __int8)v54 + 13);
  if ( !a5 && !*(_BYTE *)(a2 + 444) )
  {
    if ( a1 )
    {
      NtfsPurgeFileRecordCache(a1);
      v7 = a1;
    }
    NtfsAcquireSharedFcb(v7, *(_QWORD *)(v6 + 168), v6, 0LL);
    v9 |= 1u;
    NtfsPreloadAllocation(
      a1,
      v6,
      (*(unsigned int *)(v8 + 472) + a3) >> *(_BYTE *)(v8 + 480),
      (a3 + *(unsigned int *)(v8 + 472) + P) >> *(_BYTE *)(v8 + 480));
    v7 = a1;
  }
  if ( v7 )
  {
    while ( 1 )
    {
      v20 = *(_DWORD *)(v7 + 256);
      if ( !v20 )
        break;
      v26 = v20 - 1;
      *(_DWORD *)(v7 + 256) = v26;
      v27 = *(void **)(v7 + 16 * (v26 + 17LL));
      if ( v27 )
      {
        CcUnpinData(v27);
        v7 = a1;
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
  }
  v21 = *(_QWORD *)(v8 + 72);
  if ( *(_WORD *)v21 != 1794 )
    v21 = *(_QWORD *)(v21 + 168);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v21 + 96) + 64LL), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 784));
  v15 = v9 | 6;
  v14 = v55;
  while ( 1 )
  {
    v49 = 0LL;
    if ( (_DWORD)v11 != v14 )
      LODWORD(v12) = 0x1FFF;
    v22 = *(unsigned int **)(v6 + 568);
    Pa = v22;
    if ( v22 )
    {
      if ( *(_QWORD *)v22 )
        goto LABEL_56;
      if ( (_DWORD)v11 || (unsigned int)v12 >= 0x1F00 )
      {
        PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
        memset(PoolWithTag, 0, 0x28uLL);
        PoolWithTag->Buffer = &PoolWithTag->SizeOfBitMap;
        *(_QWORD *)&PoolWithTag->SizeOfBitMap = PoolWithTag;
        *((_WORD *)&PoolWithTag[2].SizeOfBitMap + 2) = *(_WORD *)(*(_QWORD *)(a2 + 568) + 8LL);
        v29 = *(_QWORD *)(a2 + 568);
        v30 = *(_DWORD *)(v29 + 16) >> 3;
        memmove((void *)v29, *(const void **)(v29 + 24), v30);
        memset((void *)(v30 + *(_QWORD *)(a2 + 568)), 0, 0x20uLL);
        v31 = 8 * v30 + 256;
        if ( v31 > 0x2000 )
          v31 = 0x2000;
        RtlInitializeBitMap(PoolWithTag + 1, *(PULONG *)(a2 + 568), v31);
        *(_QWORD *)(a2 + 568) = PoolWithTag;
        v6 = a2;
LABEL_56:
        v19 = 0LL;
        goto LABEL_37;
      }
      if ( (unsigned int)v12 >= v22[4] )
      {
        v25 = ((((unsigned int)(v12 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
        v49 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v25, 0x6146744Eu);
        memset(v49, 0, v25);
        v19 = v49;
        RtlInitializeBitMap(v49 + 1, &v49[2].SizeOfBitMap, 8 * v25 - 256);
        LOWORD(v49->Buffer) = *((_WORD *)Pa + 4);
        memmove(v49[1].Buffer, *((const void **)Pa + 3), (unsigned __int64)Pa[4] >> 3);
        *(_QWORD *)(v6 + 568) = v49;
        ExFreePoolWithTag(Pa, 0);
      }
      else
      {
        v19 = *(_RTL_BITMAP **)(v6 + 568);
        v49 = v19;
      }
    }
    else
    {
      if ( v14 || (unsigned int)v12 >= 0x1F00 )
      {
        v19 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
        v49 = v19;
        memset(v19, 0, 0x28uLL);
        v19->Buffer = &v19->SizeOfBitMap;
        *(_QWORD *)&v19->SizeOfBitMap = v19;
        v19[2].SizeOfBitMap = v11;
      }
      else
      {
        v24 = ((((unsigned int)(v12 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
        v49 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v24, 0x6146744Eu);
        memset(v49, 0, v24);
        RtlInitializeBitMap(v49 + 1, &v49[2].SizeOfBitMap, 8 * v24 - 256);
        v19 = v49;
      }
      *(_QWORD *)(v6 + 568) = v19;
    }
LABEL_37:
    v13 = 0;
    if ( v19 )
    {
      v23 = BitMapBuffer;
    }
    else
    {
      v32 = *(_RTL_BITMAP **)(v6 + 568);
      v33 = v32;
      v34 = 0LL;
      v23 = BitMapBuffer;
      while ( 1 )
      {
        SizeOfBitMap = v33[2].SizeOfBitMap;
        if ( SizeOfBitMap == BitMapBuffer )
          break;
        if ( !*((_WORD *)&v33[2].SizeOfBitMap + 2) )
          v34 = v33;
        if ( SizeOfBitMap <= BitMapBuffer || !v34 )
        {
          v33 = *(_RTL_BITMAP **)&v33->SizeOfBitMap;
          if ( v33 != v32 )
            continue;
        }
        goto LABEL_65;
      }
      v19 = v33;
      v49 = v33;
LABEL_65:
      if ( !v19 )
      {
        if ( v34 )
        {
          v19 = v34;
          v49 = v34;
          if ( v32 == v34 )
          {
            v36 = *(_QWORD *)&v34->SizeOfBitMap;
            if ( *(_RTL_BITMAP **)&v34->SizeOfBitMap == v34 )
              v36 = 0LL;
            *(_QWORD *)(v6 + 568) = v36;
          }
          v37 = *(_QWORD *)&v34->SizeOfBitMap;
          Buffer = v34->Buffer;
          if ( *(_RTL_BITMAP **)(*(_QWORD *)&v34->SizeOfBitMap + 8LL) != v34 || (_RTL_BITMAP *)*Buffer != v34 )
            __fastfail(3u);
          *Buffer = v37;
          *(_QWORD *)(v37 + 8) = Buffer;
        }
        else
        {
          v49 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
          memset(v49, 0, 0x28uLL);
          v19 = v49;
          v13 = 0;
        }
        v19[2].SizeOfBitMap = BitMapBuffer;
        v39 = *(_RTL_BITMAP **)(v6 + 568);
        if ( v39 )
        {
          v40 = *(_RTL_BITMAP **)(v6 + 568);
          if ( BitMapBuffer > v39[2].SizeOfBitMap )
          {
            do
              v40 = *(_RTL_BITMAP **)&v40->SizeOfBitMap;
            while ( v40 != v39 && BitMapBuffer > v40[2].SizeOfBitMap );
          }
          else
          {
            *(_QWORD *)(v6 + 568) = v19;
          }
          v41 = (_RTL_BITMAP **)v40->Buffer;
          if ( *v41 != v40 )
            __fastfail(3u);
          *(_QWORD *)&v19->SizeOfBitMap = v40;
          v19->Buffer = (PULONG)v41;
          *v41 = v19;
          v40->Buffer = &v19->SizeOfBitMap;
        }
        else
        {
          v19->Buffer = &v19->SizeOfBitMap;
          *(_QWORD *)&v19->SizeOfBitMap = v19;
          *(_QWORD *)(v6 + 568) = v19;
        }
      }
    }
    if ( v19[1].SizeOfBitMap <= (unsigned int)v12 )
    {
      v59 = ((((unsigned int)(v12 + 8) >> 3) + 39) & 0xFFFFFFE0) - 8;
      v42 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)17, v59, 0x6146744Eu);
      BitMapBuffera = v42;
      v43 = v19[1].SizeOfBitMap;
      if ( v43 )
      {
        memmove(v42, v19[1].Buffer, (unsigned __int64)v43 >> 3);
        ExFreePoolWithTag(v19[1].Buffer, 0);
      }
      memset((char *)BitMapBuffera + ((unsigned __int64)v19[1].SizeOfBitMap >> 3), 0, v59 - (v19[1].SizeOfBitMap >> 3));
      v44 = 8 * v59;
      if ( 8 * v59 > 0x2000 )
        v44 = 0x2000;
      RtlInitializeBitMap(v19 + 1, BitMapBuffera, v44);
      goto LABEL_7;
    }
    while ( (unsigned int)v10 <= (unsigned int)v12 )
    {
      if ( !_bittest64((const signed __int64 *)v19[1].Buffer, (unsigned int)v10) )
      {
        if ( a5
          || *(_BYTE *)(v6 + 444)
          || (LOBYTE(v13) = 1,
              !(unsigned __int8)NtfsIsCompressionUnitFullyAllocated(
                                  a1,
                                  v6,
                                  (__int64)(((unsigned __int64)(unsigned int)v10 << v54)
                                          + ((unsigned __int64)v23 << ((unsigned __int8)v54 + 13))) >> *(_BYTE *)(v8 + 480),
                                  v13,
                                  0LL)) )
        {
          v16 = *(_QWORD *)(v8 + 296);
          v17 = *(_QWORD *)(v8 + 5472);
          if ( v17 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( *(_QWORD *)(v8 + 288) - v17 > v16 )
              goto LABEL_96;
            v16 += v17 - *(_QWORD *)(v8 + 288);
          }
          if ( (unsigned __int8)NtfsIsNoSpaceForReserve(
                                  a1,
                                  *(_QWORD *)(v8 + 320) + (1LL << *(_BYTE *)(v6 + 446)) + (*(__int64 *)(v8 + 320) >> 8),
                                  v16)
            && (*(_DWORD *)(v6 + 496) & 0x2000) != 0 )
          {
            goto LABEL_96;
          }
          v18 = &v19[1].Buffer[(unsigned __int64)(unsigned int)v10 >> 5];
          *v18 |= 1 << (v10 & 0x1F);
          if ( *(_QWORD *)&v49->SizeOfBitMap )
            ++*((_WORD *)&v49[2].SizeOfBitMap + 2);
          else
            ++LOWORD(v49->Buffer);
          *(_QWORD *)(v6 + 536) += *(unsigned int *)(v6 + 436);
          if ( (*(_DWORD *)(v6 + 496) & 0x2000) != 0 )
            *(_QWORD *)(v8 + 320) += 1LL << *(_BYTE *)(v6 + 446);
          v19 = v49;
        }
      }
      LODWORD(v10) = v10 + 1;
LABEL_7:
      v13 = 0;
    }
    v14 = v55;
    if ( v23 == (_DWORD)v55 )
      break;
    LODWORD(v11) = v23 + 1;
    BitMapBuffer = v11;
    LODWORD(v10) = 0;
    LODWORD(v12) = v56;
  }
  v15 |= 8u;
LABEL_96:
  if ( (v15 & 4) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 784));
  if ( (v15 & 2) != 0 )
  {
    v45 = *(_QWORD *)(v8 + 72);
    if ( *(_WORD *)v45 == 1794 )
      v46 = (struct _ERESOURCE *)(*(_QWORD *)(v45 + 96) + 64LL);
    else
      v46 = *(struct _ERESOURCE **)(v45 + 8);
    ExReleaseResourceLite(v46);
  }
  if ( (v15 & 1) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
  return (v15 & 8) != 0;
}
