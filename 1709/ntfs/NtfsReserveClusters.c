/*
 * XREFs of NtfsReserveClusters @ 0x1C0008E7C
 * Callers:
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000B210 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00131C0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001D7E0 (NtfsFlushStreamThroughCache.c)
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C001DDA0 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00A7F5C (NtfsIsNoSpaceForReserve.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v8; // r14
  char v9; // bl
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // bl
  int v14; // edx
  int v15; // r9d
  _RTL_BITMAP *v16; // r15
  unsigned int v17; // ecx
  unsigned int *v18; // rax
  ULONG v19; // esi
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned __int64 v22; // rdi
  char IsCompressionUnitFullyAllocated; // al
  __int64 v24; // r8
  __int64 v25; // rcx
  char IsNoSpaceForReserve; // al
  unsigned int v27; // esi
  unsigned int v28; // esi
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
  signed __int64 P; // [rsp+58h] [rbp-70h]
  unsigned int *Pa; // [rsp+58h] [rbp-70h]
  int v57; // [rsp+60h] [rbp-68h]
  __int64 v58; // [rsp+78h] [rbp-50h]
  __int64 v59; // [rsp+80h] [rbp-48h]
  unsigned int v61; // [rsp+E8h] [rbp+20h]

  v8 = *(_QWORD *)(a2 + 176);
  v59 = v8;
  v9 = v50 & 0xF0;
  if ( !a4 || (*(_DWORD *)(a2 + 184) & 8) != 0 )
    return 1;
  v54 = *(_DWORD *)(v8 + 480) + *(unsigned __int8 *)(a2 + 446);
  v53 = (a3 >> v54) & 0x1FFF;
  v10 = a3 >> ((unsigned __int8)v54 + 13);
  BitMapBuffer = v10;
  P = a4;
  v58 = ((a4 + a3 - 1) >> v54) & 0x1FFF;
  v11 = (a4 + a3 - 1) >> ((unsigned __int8)v54 + 13);
  v57 = v11;
  if ( !a5 && !*(_BYTE *)(a2 + 444) )
  {
    if ( a1 )
      NtfsPurgeFileRecordCache(a1, v11);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0LL);
    v9 |= 1u;
    NtfsPreloadAllocation(
      a1,
      a2,
      (*(unsigned int *)(v8 + 472) + a3) >> *(_BYTE *)(v8 + 480),
      (a3 + *(unsigned int *)(v8 + 472) + P) >> *(_BYTE *)(v8 + 480));
  }
  if ( a1 )
    NtfsPurgeFileRecordCache(a1, v11);
  v12 = *(_QWORD *)(v8 + 72);
  if ( *(_WORD *)v12 != 1794 )
    v12 = *(_QWORD *)(v12 + 168);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 96) + 64LL), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 784));
  v13 = v9 | 6;
  v14 = v57;
  v15 = 0;
  while ( 1 )
  {
    v16 = 0LL;
    v17 = v58;
    if ( (_DWORD)v10 != v14 )
      v17 = 0x1FFF;
    v61 = v17;
    v18 = *(unsigned int **)(a2 + 576);
    Pa = v18;
    if ( v18 )
    {
      if ( *(_QWORD *)v18 )
        goto LABEL_18;
      if ( (_DWORD)v10 || v17 >= 0x1F00 )
      {
        PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
        memset(PoolWithTag, 0, 0x28uLL);
        PoolWithTag->Buffer = &PoolWithTag->SizeOfBitMap;
        *(_QWORD *)&PoolWithTag->SizeOfBitMap = PoolWithTag;
        *((_WORD *)&PoolWithTag[2].SizeOfBitMap + 2) = *(_WORD *)(*(_QWORD *)(a2 + 576) + 8LL);
        v30 = *(_QWORD *)(a2 + 576);
        v31 = *(_DWORD *)(v30 + 16) >> 3;
        memmove((void *)v30, *(const void **)(v30 + 24), v31);
        memset((void *)(v31 + *(_QWORD *)(a2 + 576)), 0, 0x20uLL);
        v32 = 8 * v31 + 256;
        if ( v32 > 0x2000 )
          v32 = 0x2000;
        RtlInitializeBitMap(PoolWithTag + 1, *(PULONG *)(a2 + 576), v32);
        *(_QWORD *)(a2 + 576) = PoolWithTag;
        v8 = v59;
      }
      else
      {
        if ( v17 < v18[4] )
        {
          v16 = *(_RTL_BITMAP **)(a2 + 576);
          goto LABEL_18;
        }
        v28 = ((((v17 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
        v16 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v28, 0x6146744Eu);
        memset(v16, 0, v28);
        RtlInitializeBitMap(v16 + 1, &v16[2].SizeOfBitMap, 8 * v28 - 256);
        LOWORD(v16->Buffer) = *((_WORD *)Pa + 4);
        memmove(v16[1].Buffer, *((const void **)Pa + 3), (unsigned __int64)Pa[4] >> 3);
        *(_QWORD *)(a2 + 576) = v16;
        ExFreePoolWithTag(Pa, 0);
      }
    }
    else
    {
      if ( v14 || v17 >= 0x1F00 )
      {
        v16 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
        memset(v16, 0, 0x28uLL);
        v16->Buffer = &v16->SizeOfBitMap;
        *(_QWORD *)&v16->SizeOfBitMap = v16;
        v16[2].SizeOfBitMap = v10;
      }
      else
      {
        v27 = ((((v17 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
        v16 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v27, 0x6146744Eu);
        memset(v16, 0, v27);
        RtlInitializeBitMap(v16 + 1, &v16[2].SizeOfBitMap, 8 * v27 - 256);
      }
      *(_QWORD *)(a2 + 576) = v16;
    }
    v15 = 0;
LABEL_18:
    if ( v16 )
    {
      v19 = BitMapBuffer;
    }
    else
    {
      v33 = *(_RTL_BITMAP **)(a2 + 576);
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
        goto LABEL_60;
      }
      v16 = v34;
LABEL_60:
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
            *(_QWORD *)(a2 + 576) = v37;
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
          v15 = 0;
        }
        v16[2].SizeOfBitMap = BitMapBuffer;
        v40 = *(_RTL_BITMAP **)(a2 + 576);
        if ( v40 )
        {
          v41 = *(_RTL_BITMAP **)(a2 + 576);
          if ( BitMapBuffer > v40[2].SizeOfBitMap )
          {
            do
              v41 = *(_RTL_BITMAP **)&v41->SizeOfBitMap;
            while ( v41 != v40 && BitMapBuffer > v41[2].SizeOfBitMap );
          }
          else
          {
            *(_QWORD *)(a2 + 576) = v16;
          }
          v42 = (_RTL_BITMAP **)v41->Buffer;
          if ( *v42 != v41 )
            __fastfail(3u);
          *(_QWORD *)&v16->SizeOfBitMap = v41;
          v16->Buffer = (PULONG)v42;
          *v42 = v16;
          v41->Buffer = &v16->SizeOfBitMap;
        }
        else
        {
          v16->Buffer = &v16->SizeOfBitMap;
          *(_QWORD *)&v16->SizeOfBitMap = v16;
          *(_QWORD *)(a2 + 576) = v16;
        }
      }
    }
    v20 = v61;
    if ( v16[1].SizeOfBitMap <= v61 )
    {
      v43 = ((((v61 + 8) >> 3) + 39) & 0xFFFFFFE0) - 8;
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
      v20 = v61;
      v15 = 0;
    }
    v21 = v53;
    while ( v21 <= v20 )
    {
      v22 = v21;
      if ( !_bittest64((const signed __int64 *)v16[1].Buffer, v21) )
      {
        if ( a5
          || *(_BYTE *)(a2 + 444)
          || (LOBYTE(v15) = 1,
              IsCompressionUnitFullyAllocated = NtfsIsCompressionUnitFullyAllocated(
                                                  a1,
                                                  a2,
                                                  (__int64)(((unsigned __int64)v21 << v54)
                                                          + ((unsigned __int64)v19 << ((unsigned __int8)v54 + 13))) >> *(_BYTE *)(v8 + 480),
                                                  v15,
                                                  0LL),
              v15 = 0,
              !IsCompressionUnitFullyAllocated) )
        {
          v24 = *(_QWORD *)(v8 + 296);
          v25 = *(_QWORD *)(v8 + 5408);
          if ( v25 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( *(_QWORD *)(v8 + 288) - v25 > v24 )
              goto LABEL_91;
            v24 += v25 - *(_QWORD *)(v8 + 288);
          }
          IsNoSpaceForReserve = NtfsIsNoSpaceForReserve(
                                  a1,
                                  *(_QWORD *)(v8 + 320) + (1LL << *(_BYTE *)(a2 + 446)) + (*(__int64 *)(v8 + 320) >> 8),
                                  v24);
          v15 = 0;
          if ( IsNoSpaceForReserve && (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
            goto LABEL_91;
          v16[1].Buffer[v22 >> 5] |= 1 << (v53 & 0x1F);
          if ( *(_QWORD *)&v16->SizeOfBitMap )
            ++*((_WORD *)&v16[2].SizeOfBitMap + 2);
          else
            ++LOWORD(v16->Buffer);
          *(_QWORD *)(a2 + 544) += *(unsigned int *)(a2 + 436);
          if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
            *(_QWORD *)(v8 + 320) += 1LL << *(_BYTE *)(a2 + 446);
        }
        v20 = v61;
      }
      v21 = v53 + 1;
      LODWORD(v53) = v53 + 1;
    }
    v14 = v57;
    if ( v19 == v57 )
      break;
    LODWORD(v10) = v19 + 1;
    BitMapBuffer = v10;
    LODWORD(v53) = 0;
  }
  v13 |= 8u;
LABEL_91:
  if ( (v13 & 4) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 784));
  if ( (v13 & 2) != 0 )
  {
    v47 = *(_QWORD *)(v8 + 72);
    if ( *(_WORD *)v47 == 1794 )
      v48 = (struct _ERESOURCE *)(*(_QWORD *)(v47 + 96) + 64LL);
    else
      v48 = *(struct _ERESOURCE **)(v47 + 8);
    ExReleaseResourceLite(v48);
  }
  if ( (v13 & 1) != 0 )
    NtfsReleaseFcb(a1);
  return (v13 & 8) != 0;
}
