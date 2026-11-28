/*
 * XREFs of NtfsReserveClusters @ 0x1C0005E68
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000E750 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0010720 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0017D00 (NtfsFlushStreamThroughCache.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsDeallocateClusters @ 0x1C00AE6AC (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C0005CAC (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0104F20 (NtfsIsNoSpaceForReserve.c)
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v8; // r14
  char v9; // bl
  __int64 v10; // rsi
  __int64 v11; // r15
  int v12; // eax
  __int64 v13; // rcx
  char v14; // bl
  int v15; // edx
  _RTL_BITMAP *v16; // r15
  unsigned int v17; // ecx
  unsigned int *v18; // rax
  ULONG v19; // esi
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned __int64 v22; // rdi
  __int64 v23; // r8
  __int64 v24; // rcx
  unsigned int v25; // esi
  unsigned int v26; // esi
  unsigned int v27; // eax
  void *v28; // rcx
  _RTL_BITMAP *PoolWithTag; // r14
  __int64 v30; // rcx
  unsigned int v31; // esi
  ULONG v32; // r8d
  _RTL_BITMAP *v33; // rdx
  _RTL_BITMAP *v34; // rax
  _RTL_BITMAP *v35; // rcx
  ULONG SizeOfBitMap; // r8d
  __int64 v37; // rax
  __int64 v38; // rdx
  _QWORD *Buffer; // rax
  _RTL_BITMAP *v40; // rcx
  _RTL_BITMAP *v41; // rax
  _RTL_BITMAP **v42; // rcx
  unsigned int v43; // edi
  ULONG *v44; // rax
  ULONG v45; // ecx
  ULONG v46; // r8d
  __int64 v47; // rcx
  struct _ERESOURCE *v48; // rcx
  char v50; // [rsp+30h] [rbp-98h]
  ULONG BitMapBuffer; // [rsp+40h] [rbp-88h]
  ULONG *BitMapBuffera; // [rsp+40h] [rbp-88h]
  __int64 v53; // [rsp+48h] [rbp-80h]
  int v54; // [rsp+50h] [rbp-78h]
  __int64 v55; // [rsp+58h] [rbp-70h]
  __int64 v56; // [rsp+68h] [rbp-60h]
  unsigned int *P; // [rsp+70h] [rbp-58h]
  __int64 v58; // [rsp+78h] [rbp-50h]
  unsigned int v59; // [rsp+E8h] [rbp+20h]

  v8 = *(_QWORD *)(a2 + 176);
  v58 = v8;
  v9 = v50 & 0xF0;
  if ( !a4 || (*(_DWORD *)(a2 + 184) & 8) != 0 )
    return 1;
  v54 = *(_DWORD *)(v8 + 472) + *(unsigned __int8 *)(a2 + 446);
  v53 = (a3 >> v54) & 0x1FFF;
  v10 = a3 >> ((unsigned __int8)v54 + 13);
  BitMapBuffer = v10;
  v11 = a4;
  v56 = ((a4 + a3 - 1) >> v54) & 0x1FFF;
  v55 = (a4 + a3 - 1) >> ((unsigned __int8)v54 + 13);
  if ( !a5 && !*(_BYTE *)(a2 + 444) )
  {
    if ( a1 )
      NtfsPurgeFileRecordCache(a1, (a4 + a3 - 1) >> ((unsigned __int8)v54 + 13));
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0LL);
    v9 |= 1u;
    NtfsPreloadAllocation(
      a1,
      a2,
      (*(unsigned int *)(v8 + 464) + a3) >> *(_BYTE *)(v8 + 472),
      (a3 + *(unsigned int *)(v8 + 464) + v11) >> *(_BYTE *)(v8 + 472));
  }
  if ( a1 )
  {
    while ( 1 )
    {
      v12 = *(_DWORD *)(a1 + 256);
      if ( !v12 )
        break;
      v27 = v12 - 1;
      *(_DWORD *)(a1 + 256) = v27;
      v28 = *(void **)(a1 + 16 * (v27 + 17LL));
      if ( v28 )
      {
        CcUnpinData(v28);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
  }
  v13 = *(_QWORD *)(v8 + 72);
  if ( *(_WORD *)v13 != 1794 )
    v13 = *(_QWORD *)(v13 + 168);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 96) + 64LL), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 728));
  v14 = v9 | 6;
  v15 = v55;
  while ( 1 )
  {
    v16 = 0LL;
    v17 = v56;
    if ( (_DWORD)v10 != v15 )
      v17 = 0x1FFF;
    v59 = v17;
    v18 = *(unsigned int **)(a2 + 568);
    P = v18;
    if ( v18 )
    {
      if ( !*(_QWORD *)v18 )
      {
        if ( (_DWORD)v10 || v17 >= 0x1F00 )
        {
          PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
          memset(PoolWithTag, 0, 0x28uLL);
          PoolWithTag->Buffer = &PoolWithTag->SizeOfBitMap;
          *(_QWORD *)&PoolWithTag->SizeOfBitMap = PoolWithTag;
          *((_WORD *)&PoolWithTag[2].SizeOfBitMap + 2) = *(_WORD *)(*(_QWORD *)(a2 + 568) + 8LL);
          v30 = *(_QWORD *)(a2 + 568);
          v31 = *(_DWORD *)(v30 + 16) >> 3;
          memmove((void *)v30, *(const void **)(v30 + 24), v31);
          memset((void *)(v31 + *(_QWORD *)(a2 + 568)), 0, 0x20uLL);
          v32 = 8 * v31 + 256;
          if ( v32 > 0x2000 )
            v32 = 0x2000;
          RtlInitializeBitMap(PoolWithTag + 1, *(PULONG *)(a2 + 568), v32);
          *(_QWORD *)(a2 + 568) = PoolWithTag;
          v8 = v58;
        }
        else if ( v17 >= v18[4] )
        {
          v26 = ((((v17 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
          v16 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v26, 0x6146744Eu);
          memset(v16, 0, v26);
          RtlInitializeBitMap(v16 + 1, &v16[2].SizeOfBitMap, 8 * v26 - 256);
          LOWORD(v16->Buffer) = *((_WORD *)P + 4);
          memmove(v16[1].Buffer, *((const void **)P + 3), (unsigned __int64)P[4] >> 3);
          *(_QWORD *)(a2 + 568) = v16;
          ExFreePoolWithTag(P, 0);
        }
        else
        {
          v16 = *(_RTL_BITMAP **)(a2 + 568);
        }
      }
    }
    else
    {
      if ( v15 || v17 >= 0x1F00 )
      {
        v16 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
        memset(v16, 0, 0x28uLL);
        v16->Buffer = &v16->SizeOfBitMap;
        *(_QWORD *)&v16->SizeOfBitMap = v16;
        v16[2].SizeOfBitMap = v10;
      }
      else
      {
        v25 = ((((v17 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
        v16 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v25, 0x6146744Eu);
        memset(v16, 0, v25);
        RtlInitializeBitMap(v16 + 1, &v16[2].SizeOfBitMap, 8 * v25 - 256);
      }
      *(_QWORD *)(a2 + 568) = v16;
    }
    if ( v16 )
    {
      v19 = BitMapBuffer;
    }
    else
    {
      v33 = *(_RTL_BITMAP **)(a2 + 568);
      v34 = v33;
      v35 = 0LL;
      v19 = BitMapBuffer;
      while ( 1 )
      {
        SizeOfBitMap = v34[2].SizeOfBitMap;
        if ( SizeOfBitMap == BitMapBuffer )
          break;
        if ( !*((_WORD *)&v34[2].SizeOfBitMap + 2) )
          v35 = v34;
        if ( SizeOfBitMap <= BitMapBuffer || !v35 )
        {
          v34 = *(_RTL_BITMAP **)&v34->SizeOfBitMap;
          if ( v34 != v33 )
            continue;
        }
        goto LABEL_62;
      }
      v16 = v34;
LABEL_62:
      if ( !v16 )
      {
        if ( v35 )
        {
          v16 = v35;
          if ( v33 == v35 )
          {
            v37 = *(_QWORD *)&v35->SizeOfBitMap;
            if ( *(_RTL_BITMAP **)&v35->SizeOfBitMap == v35 )
              v37 = 0LL;
            *(_QWORD *)(a2 + 568) = v37;
          }
          v38 = *(_QWORD *)&v35->SizeOfBitMap;
          Buffer = v35->Buffer;
          if ( *(_RTL_BITMAP **)(*(_QWORD *)&v35->SizeOfBitMap + 8LL) != v35 || (_RTL_BITMAP *)*Buffer != v35 )
            __fastfail(3u);
          *Buffer = v38;
          *(_QWORD *)(v38 + 8) = Buffer;
        }
        else
        {
          v16 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
          memset(v16, 0, 0x28uLL);
        }
        v16[2].SizeOfBitMap = BitMapBuffer;
        v40 = *(_RTL_BITMAP **)(a2 + 568);
        if ( v40 )
        {
          v41 = *(_RTL_BITMAP **)(a2 + 568);
          if ( BitMapBuffer > v40[2].SizeOfBitMap )
          {
            do
              v41 = *(_RTL_BITMAP **)&v41->SizeOfBitMap;
            while ( v41 != v40 && BitMapBuffer > v41[2].SizeOfBitMap );
          }
          else
          {
            *(_QWORD *)(a2 + 568) = v16;
          }
          v42 = (_RTL_BITMAP **)v41->Buffer;
          *(_QWORD *)&v16->SizeOfBitMap = v41;
          v16->Buffer = (PULONG)v42;
          if ( *v42 != v41 )
            __fastfail(3u);
          *v42 = v16;
          v41->Buffer = &v16->SizeOfBitMap;
        }
        else
        {
          v16->Buffer = &v16->SizeOfBitMap;
          *(_QWORD *)&v16->SizeOfBitMap = v16;
          *(_QWORD *)(a2 + 568) = v16;
        }
      }
    }
    v20 = v59;
    if ( v16[1].SizeOfBitMap <= v59 )
    {
      v43 = ((((v59 + 8) >> 3) + 39) & 0xFFFFFFE0) - 8;
      v44 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)17, v43, 0x6146744Eu);
      BitMapBuffera = v44;
      v45 = v16[1].SizeOfBitMap;
      if ( v45 )
      {
        memmove(v44, v16[1].Buffer, (unsigned __int64)v45 >> 3);
        ExFreePoolWithTag(v16[1].Buffer, 0);
      }
      memset((char *)BitMapBuffera + ((unsigned __int64)v16[1].SizeOfBitMap >> 3), 0, v43 - (v16[1].SizeOfBitMap >> 3));
      v46 = 8 * v43;
      if ( 8 * v43 > 0x2000 )
        v46 = 0x2000;
      RtlInitializeBitMap(v16 + 1, BitMapBuffera, v46);
      v20 = v59;
    }
    v21 = v53;
    while ( v21 <= v20 )
    {
      v22 = v21;
      if ( !_bittest64((const signed __int64 *)v16[1].Buffer, v21) )
      {
        if ( a5
          || *(_BYTE *)(a2 + 444)
          || !NtfsIsCompressionUnitFullyAllocated(
                a1,
                a2,
                (__int64)(((unsigned __int64)v21 << v54) + ((unsigned __int64)v19 << ((unsigned __int8)v54 + 13))) >> *(_BYTE *)(v8 + 472),
                1,
                0LL) )
        {
          v23 = *(_QWORD *)(v8 + 288);
          v24 = *(_QWORD *)(v8 + 5416);
          if ( v24 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( *(_QWORD *)(v8 + 280) - v24 > v23 )
              goto LABEL_93;
            v23 += v24 - *(_QWORD *)(v8 + 280);
          }
          if ( (unsigned __int8)NtfsIsNoSpaceForReserve(
                                  a1,
                                  *(_QWORD *)(v8 + 312) + (1LL << *(_BYTE *)(a2 + 446)) + (*(__int64 *)(v8 + 312) >> 8),
                                  v23)
            && (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
          {
            goto LABEL_93;
          }
          v16[1].Buffer[v22 >> 5] |= 1 << (v53 & 0x1F);
          if ( *(_QWORD *)&v16->SizeOfBitMap )
            ++*((_WORD *)&v16[2].SizeOfBitMap + 2);
          else
            ++LOWORD(v16->Buffer);
          *(_QWORD *)(a2 + 536) += *(unsigned int *)(a2 + 436);
          if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
            *(_QWORD *)(v8 + 312) += 1LL << *(_BYTE *)(a2 + 446);
        }
        v20 = v59;
      }
      v21 = v53 + 1;
      LODWORD(v53) = v53 + 1;
    }
    v15 = v55;
    if ( v19 == (_DWORD)v55 )
      break;
    LODWORD(v10) = v19 + 1;
    BitMapBuffer = v10;
    LODWORD(v53) = 0;
  }
  v14 |= 8u;
LABEL_93:
  if ( (v14 & 4) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 728));
  if ( (v14 & 2) != 0 )
  {
    v47 = *(_QWORD *)(v8 + 72);
    if ( *(_WORD *)v47 == 1794 )
      v48 = (struct _ERESOURCE *)(*(_QWORD *)(v47 + 96) + 64LL);
    else
      v48 = *(struct _ERESOURCE **)(v47 + 8);
    ExReleaseResourceLite(v48);
  }
  if ( (v14 & 1) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  return (v14 & 8) != 0;
}
