/*
 * XREFs of NtfsReserveClusters @ 0x1C001B768
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0008910 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonRead @ 0x1C0009CD0 (NtfsCommonRead.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000CBA0 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001ACEC (NtfsFlushStreamThroughCache.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsDeallocateClusters @ 0x1C00A78F0 (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C001BF88 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0101F30 (NtfsIsNoSpaceForReserve.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v8; // r14
  char v9; // bl
  __int64 v10; // rsi
  __int64 v11; // r15
  int v12; // eax
  __int64 v13; // rcx
  int v14; // r9d
  char v15; // bl
  int v16; // edx
  _RTL_BITMAP *v17; // r15
  unsigned int v18; // ecx
  unsigned int *v19; // rax
  ULONG v20; // esi
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned __int64 v23; // rdi
  __int64 v24; // r8
  __int64 v25; // rcx
  char IsNoSpaceForReserve; // al
  unsigned int v27; // esi
  unsigned int v28; // esi
  unsigned int v29; // eax
  void *v30; // rcx
  _RTL_BITMAP *PoolWithTag; // r14
  __int64 v32; // rcx
  unsigned int v33; // esi
  ULONG v34; // r8d
  _RTL_BITMAP *v35; // rdx
  _RTL_BITMAP *v36; // rax
  _RTL_BITMAP *v37; // rcx
  ULONG SizeOfBitMap; // r8d
  __int64 v39; // rax
  __int64 v40; // rdx
  _QWORD *Buffer; // rax
  _RTL_BITMAP *v42; // rcx
  _RTL_BITMAP *v43; // rax
  _RTL_BITMAP **v44; // rcx
  unsigned int v45; // edi
  ULONG *v46; // rax
  ULONG v47; // ecx
  ULONG v48; // r8d
  __int64 v49; // rcx
  struct _ERESOURCE *v50; // rcx
  char v52; // [rsp+30h] [rbp-98h]
  ULONG BitMapBuffer; // [rsp+40h] [rbp-88h]
  ULONG *BitMapBuffera; // [rsp+40h] [rbp-88h]
  __int64 v55; // [rsp+48h] [rbp-80h]
  int v56; // [rsp+50h] [rbp-78h]
  __int64 v57; // [rsp+58h] [rbp-70h]
  __int64 v58; // [rsp+70h] [rbp-58h]
  unsigned int *P; // [rsp+78h] [rbp-50h]
  __int64 v60; // [rsp+80h] [rbp-48h]
  unsigned int v61; // [rsp+E8h] [rbp+20h]

  v8 = *(_QWORD *)(a2 + 176);
  v60 = v8;
  v9 = v52 & 0xF0;
  if ( !a4 || (*(_DWORD *)(a2 + 184) & 8) != 0 )
    return 1;
  v56 = *(_DWORD *)(v8 + 480) + *(unsigned __int8 *)(a2 + 446);
  v55 = (a3 >> v56) & 0x1FFF;
  v10 = a3 >> ((unsigned __int8)v56 + 13);
  BitMapBuffer = v10;
  v11 = a4;
  v58 = ((a4 + a3 - 1) >> v56) & 0x1FFF;
  v57 = (a4 + a3 - 1) >> ((unsigned __int8)v56 + 13);
  if ( !a5 && !*(_BYTE *)(a2 + 444) )
  {
    if ( a1 )
      NtfsPurgeFileRecordCache(a1);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
    v9 |= 1u;
    NtfsPreloadAllocationInternal(
      a1,
      a2,
      0,
      (*(unsigned int *)(v8 + 472) + a3) >> *(_BYTE *)(v8 + 480),
      (a3 + *(unsigned int *)(v8 + 472) + v11) >> *(_BYTE *)(v8 + 480),
      0LL);
  }
  if ( a1 )
  {
    while ( 1 )
    {
      v12 = *(_DWORD *)(a1 + 256);
      if ( !v12 )
        break;
      v29 = v12 - 1;
      *(_DWORD *)(a1 + 256) = v29;
      v30 = *(void **)(a1 + 16 * (v29 + 17LL));
      if ( v30 )
      {
        CcUnpinData(v30);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
  }
  v13 = *(_QWORD *)(v8 + 72);
  if ( *(_WORD *)v13 != 1794 )
    v13 = *(_QWORD *)(v13 + 168);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 96) + 64LL), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 736));
  v15 = v9 | 6;
  v16 = v57;
  while ( 1 )
  {
    v17 = 0LL;
    v18 = v58;
    if ( (_DWORD)v10 != v16 )
      v18 = 0x1FFF;
    v61 = v18;
    v19 = *(unsigned int **)(a2 + 568);
    P = v19;
    if ( v19 )
    {
      if ( !*(_QWORD *)v19 )
      {
        if ( (_DWORD)v10 || v18 >= 0x1F00 )
        {
          PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
          memset(PoolWithTag, 0, 0x28uLL);
          PoolWithTag->Buffer = &PoolWithTag->SizeOfBitMap;
          *(_QWORD *)&PoolWithTag->SizeOfBitMap = PoolWithTag;
          *((_WORD *)&PoolWithTag[2].SizeOfBitMap + 2) = *(_WORD *)(*(_QWORD *)(a2 + 568) + 8LL);
          v32 = *(_QWORD *)(a2 + 568);
          v33 = *(_DWORD *)(v32 + 16) >> 3;
          memmove((void *)v32, *(const void **)(v32 + 24), v33);
          memset((void *)(v33 + *(_QWORD *)(a2 + 568)), 0, 0x20uLL);
          v34 = 8 * v33 + 256;
          if ( v34 > 0x2000 )
            v34 = 0x2000;
          RtlInitializeBitMap(PoolWithTag + 1, *(PULONG *)(a2 + 568), v34);
          *(_QWORD *)(a2 + 568) = PoolWithTag;
          v8 = v60;
        }
        else if ( v18 >= v19[4] )
        {
          v28 = ((((v18 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
          v17 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v28, 0x6146744Eu);
          memset(v17, 0, v28);
          RtlInitializeBitMap(v17 + 1, &v17[2].SizeOfBitMap, 8 * v28 - 256);
          LOWORD(v17->Buffer) = *((_WORD *)P + 4);
          memmove(v17[1].Buffer, *((const void **)P + 3), (unsigned __int64)P[4] >> 3);
          *(_QWORD *)(a2 + 568) = v17;
          ExFreePoolWithTag(P, 0);
        }
        else
        {
          v17 = *(_RTL_BITMAP **)(a2 + 568);
        }
      }
    }
    else
    {
      if ( v16 || v18 >= 0x1F00 )
      {
        v17 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
        memset(v17, 0, 0x28uLL);
        v17->Buffer = &v17->SizeOfBitMap;
        *(_QWORD *)&v17->SizeOfBitMap = v17;
        v17[2].SizeOfBitMap = v10;
      }
      else
      {
        v27 = ((((v18 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
        v17 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v27, 0x6146744Eu);
        memset(v17, 0, v27);
        RtlInitializeBitMap(v17 + 1, &v17[2].SizeOfBitMap, 8 * v27 - 256);
      }
      *(_QWORD *)(a2 + 568) = v17;
    }
    if ( v17 )
    {
      v20 = BitMapBuffer;
    }
    else
    {
      v35 = *(_RTL_BITMAP **)(a2 + 568);
      v36 = v35;
      v37 = 0LL;
      v20 = BitMapBuffer;
      while ( 1 )
      {
        SizeOfBitMap = v36[2].SizeOfBitMap;
        if ( SizeOfBitMap == BitMapBuffer )
          break;
        if ( !*((_WORD *)&v36[2].SizeOfBitMap + 2) )
          v37 = v36;
        if ( SizeOfBitMap <= BitMapBuffer || !v37 )
        {
          v36 = *(_RTL_BITMAP **)&v36->SizeOfBitMap;
          if ( v36 != v35 )
            continue;
        }
        goto LABEL_62;
      }
      v17 = v36;
LABEL_62:
      if ( !v17 )
      {
        if ( v37 )
        {
          v17 = v37;
          if ( v35 == v37 )
          {
            v39 = *(_QWORD *)&v37->SizeOfBitMap;
            if ( *(_RTL_BITMAP **)&v37->SizeOfBitMap == v37 )
              v39 = 0LL;
            *(_QWORD *)(a2 + 568) = v39;
          }
          v40 = *(_QWORD *)&v37->SizeOfBitMap;
          Buffer = v37->Buffer;
          if ( *(_RTL_BITMAP **)(*(_QWORD *)&v37->SizeOfBitMap + 8LL) != v37 || (_RTL_BITMAP *)*Buffer != v37 )
            __fastfail(3u);
          *Buffer = v40;
          *(_QWORD *)(v40 + 8) = Buffer;
        }
        else
        {
          v17 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
          memset(v17, 0, 0x28uLL);
        }
        v17[2].SizeOfBitMap = BitMapBuffer;
        v42 = *(_RTL_BITMAP **)(a2 + 568);
        if ( v42 )
        {
          v43 = *(_RTL_BITMAP **)(a2 + 568);
          if ( BitMapBuffer > v42[2].SizeOfBitMap )
          {
            do
              v43 = *(_RTL_BITMAP **)&v43->SizeOfBitMap;
            while ( v43 != v42 && BitMapBuffer > v43[2].SizeOfBitMap );
          }
          else
          {
            *(_QWORD *)(a2 + 568) = v17;
          }
          v44 = (_RTL_BITMAP **)v43->Buffer;
          if ( *v44 != v43 )
            __fastfail(3u);
          *(_QWORD *)&v17->SizeOfBitMap = v43;
          v17->Buffer = (PULONG)v44;
          *v44 = v17;
          v43->Buffer = &v17->SizeOfBitMap;
        }
        else
        {
          v17->Buffer = &v17->SizeOfBitMap;
          *(_QWORD *)&v17->SizeOfBitMap = v17;
          *(_QWORD *)(a2 + 568) = v17;
        }
      }
    }
    v21 = v61;
    if ( v17[1].SizeOfBitMap <= v61 )
    {
      v45 = ((((v61 + 8) >> 3) + 39) & 0xFFFFFFE0) - 8;
      v46 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)17, v45, 0x6146744Eu);
      BitMapBuffera = v46;
      v47 = v17[1].SizeOfBitMap;
      if ( v47 )
      {
        memmove(v46, v17[1].Buffer, (unsigned __int64)v47 >> 3);
        ExFreePoolWithTag(v17[1].Buffer, 0);
      }
      memset((char *)BitMapBuffera + ((unsigned __int64)v17[1].SizeOfBitMap >> 3), 0, v45 - (v17[1].SizeOfBitMap >> 3));
      v48 = 8 * v45;
      if ( 8 * v45 > 0x2000 )
        v48 = 0x2000;
      RtlInitializeBitMap(v17 + 1, BitMapBuffera, v48);
      v21 = v61;
    }
    v22 = v55;
    while ( v22 <= v21 )
    {
      v23 = v22;
      if ( !_bittest64((const signed __int64 *)v17[1].Buffer, v22) )
      {
        if ( a5
          || *(_BYTE *)(a2 + 444)
          || (LOBYTE(v14) = 1,
              !(unsigned __int8)NtfsIsCompressionUnitFullyAllocated(
                                  a1,
                                  a2,
                                  (__int64)(((unsigned __int64)v22 << v56)
                                          + ((unsigned __int64)v20 << ((unsigned __int8)v56 + 13))) >> *(_BYTE *)(v8 + 480),
                                  v14,
                                  0LL)) )
        {
          v24 = *(_QWORD *)(v8 + 296);
          v25 = *(_QWORD *)(v8 + 5424);
          if ( v25 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( *(_QWORD *)(v8 + 288) - v25 > v24 )
              goto LABEL_93;
            v24 += v25 - *(_QWORD *)(v8 + 288);
          }
          IsNoSpaceForReserve = NtfsIsNoSpaceForReserve(
                                  a1,
                                  *(_QWORD *)(v8 + 320) + (1LL << *(_BYTE *)(a2 + 446)) + (*(__int64 *)(v8 + 320) >> 8),
                                  v24);
          v14 = 0x2000;
          if ( IsNoSpaceForReserve && (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
            goto LABEL_93;
          v17[1].Buffer[v23 >> 5] |= 1 << (v55 & 0x1F);
          if ( *(_QWORD *)&v17->SizeOfBitMap )
            ++*((_WORD *)&v17[2].SizeOfBitMap + 2);
          else
            ++LOWORD(v17->Buffer);
          *(_QWORD *)(a2 + 536) += *(unsigned int *)(a2 + 436);
          if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
            *(_QWORD *)(v8 + 320) += 1LL << *(_BYTE *)(a2 + 446);
        }
        v21 = v61;
      }
      v22 = v55 + 1;
      LODWORD(v55) = v55 + 1;
    }
    v16 = v57;
    if ( v20 == (_DWORD)v57 )
      break;
    LODWORD(v10) = v20 + 1;
    BitMapBuffer = v10;
    LODWORD(v55) = 0;
  }
  v15 |= 8u;
LABEL_93:
  if ( (v15 & 4) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 736));
  if ( (v15 & 2) != 0 )
  {
    v49 = *(_QWORD *)(v8 + 72);
    if ( *(_WORD *)v49 == 1794 )
      v50 = (struct _ERESOURCE *)(*(_QWORD *)(v49 + 96) + 64LL);
    else
      v50 = *(struct _ERESOURCE **)(v49 + 8);
    ExReleaseResourceLite(v50);
  }
  if ( (v15 & 1) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  return (v15 & 8) != 0;
}
