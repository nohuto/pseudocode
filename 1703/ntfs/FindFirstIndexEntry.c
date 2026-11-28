/*
 * XREFs of FindFirstIndexEntry @ 0x1C00B9530
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0045200 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C004B534 (TxfClearDir.c)
 *     NtfsPushIndexRoot @ 0x1C009D474 (NtfsPushIndexRoot.c)
 *     NtOfsAddRecords @ 0x1C00A9520 (NtOfsAddRecords.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B41FC (NtfsRestartIndexEnumeration.c)
 *     NtfsFindIndexEntry @ 0x1C00B6190 (NtfsFindIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B6330 (NtfsRetrieveOtherFileName.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00DB5D8 (NtfsUpdateFileNameInIndex.c)
 *     NtfsAddIndexEntry @ 0x1C00E0560 (NtfsAddIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E11EC (NtfsDeleteIndexEntry.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtOfsReadRecords @ 0x1C00E9618 (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C0116C10 (NtOfsDeleteRecords.c)
 *     NtOfsFindLastRecord @ 0x1C0120038 (NtOfsFindLastRecord.c)
 *     TxfEnumerateTxfDir @ 0x1C01384C0 (TxfEnumerateTxfDir.c)
 *     TxfCleanTxfDir @ 0x1C013EBF4 (TxfCleanTxfDir.c)
 *     NtfsFindHighestIndexEntry @ 0x1C01448D4 (NtfsFindHighestIndexEntry.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01DDCB4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01DE12C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01E0A90 (NtfsVerifyFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x1C0039B14 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     PushIndexRoot @ 0x1C00A6944 (PushIndexRoot.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B5AD8 (NtfsUpdateIndexScbFromAttribute.c)
 *     BinarySearchIndex @ 0x1C00B99C0 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00B9D10 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01A3644 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsGrowLookupStack @ 0x1C01C6E14 (NtfsGrowLookupStack.c)
 */

__int64 __fastcall FindFirstIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _WORD *v4; // r13
  __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // r12
  __int64 v12; // rdi
  __int64 result; // rax
  __int64 v14; // r9
  __int64 v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rax
  unsigned int *v18; // rcx
  __int64 v19; // r9
  __int64 i; // rdi
  unsigned __int16 v21; // ax
  SIZE_T v22; // rdi
  char *PoolWithTag; // r13
  void *v24; // rcx
  char *v25; // rcx
  char *v26; // rdx
  unsigned __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int16 v30; // ax
  __int64 v31; // r8
  unsigned __int64 v32; // rax
  int v33; // [rsp+20h] [rbp-88h]
  int v34; // [rsp+50h] [rbp-58h] BYREF
  __int64 v35; // [rsp+58h] [rbp-50h]
  int v36; // [rsp+60h] [rbp-48h] BYREF
  __int64 v37; // [rsp+68h] [rbp-40h]
  unsigned __int64 v38; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v39; // [rsp+C8h] [rbp+20h]

  v4 = (_WORD *)(a2 + 248);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           a4) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000003A, 1315952LL);
    NtfsRaiseStatusInternal(a1, -1073741766, 0, 0, 1315952LL);
  }
  v9 = *(_QWORD *)(a4 + 8);
  v10 = *(_QWORD *)(a4 + 96);
  *(_QWORD *)(a4 + 88) = *(_QWORD *)(v9 + 8);
  *(_QWORD *)(v10 + 8) = v9;
  *(_QWORD *)(v10 + 32) = -1LL;
  *(_QWORD *)(v10 + 40) = *(_QWORD *)(v9 + 8);
  *(_DWORD *)(a4 + 312) = *(_DWORD *)(a2 + 652);
  v11 = *(_QWORD *)a4;
  *(_QWORD *)(a4 + 320) = *(_QWORD *)a4;
  v12 = v11 + *(unsigned __int16 *)(v11 + 20);
  v39 = v12;
  *(_QWORD *)(v10 + 16) = v12 + 16;
  if ( !*(_DWORD *)(a2 + 672) )
    NtfsUpdateIndexScbFromAttribute(a1, a2, v11, 0);
  result = *(_QWORD *)(v10 + 16);
  if ( a3 )
  {
    v14 = result + *(unsigned int *)result;
    if ( (*(_BYTE *)(v14 + 12) & 2) == 0 )
    {
      for ( i = v14 + *(unsigned __int16 *)(v14 + 8); (*(_BYTE *)(i + 12) & 2) == 0; i += *(unsigned __int16 *)(i + 8) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
        {
          v31 = *(_QWORD *)(a2 + 664);
          v37 = i + 16;
          v36 = *(unsigned __int16 *)(i + 10);
          v35 = v14 + 16;
          v34 = *(unsigned __int16 *)(v14 + 10);
          if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(a2 + 656))(&v36, &v34, v31) == -1 )
          {
            NtfsAttachCorruption_IndexOrder(
              a1,
              *(_QWORD *)(a2 + 168) + 8LL,
              1316045,
              0,
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(a2 + 168),
              *(_DWORD *)(a2 + 240),
              *v4 >> 1,
              *(void **)(a2 + 256));
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x181001414CDLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316045LL);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316045LL);
          }
        }
        else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))*(&NtfsCompareValues + *(_QWORD *)(a2 + 664)))(
                    *(_QWORD *)(*(_QWORD *)(a2 + 176) + 848LL),
                    *(unsigned int *)(*(_QWORD *)(a2 + 176) + 844LL),
                    i + 16) == -1 )
        {
          NtfsAttachCorruption_IndexOrder(
            a1,
            *(_QWORD *)(a2 + 168) + 8LL,
            1316063,
            0,
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *v4 >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x182001414DFLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316063LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316063LL);
        }
        v14 = i;
      }
      v12 = v39;
    }
    v15 = BinarySearchIndex(a1, a3);
    *(_QWORD *)(v10 + 24) = v15;
    result = *(unsigned __int8 *)(v15 + 12);
    if ( (result & 1) != 0 )
    {
      while ( 1 )
      {
        if ( v10 == *(_QWORD *)(a4 + 96) )
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
          {
            v19 = *(_QWORD *)(a2 + 176);
            if ( (*(_DWORD *)(v19 + 4) & 0x200) == 0
              && ((*(_DWORD *)(a2 + 184) & 0x80) != 0 && (*(_DWORD *)(a1 + 12) & 0x10) != 0
               || (unsigned int)(*(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL) - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL)) < (unsigned __int64)(unsigned __int16)*v4 + 26)
              && (*(_BYTE *)(v12 + 28) & 1) != 0
              && *(_DWORD *)(v11 + 4) >= *(_DWORD *)(v19 + 336) )
            {
              if ( (*(_DWORD *)(a1 + 8) & 0x2000) != 0
                || (*(_DWORD *)(a2 + 184) & 0x80) != 0 && (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
              {
                v32 = *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
                v38 = v10 + 64;
                if ( v10 + 64 >= v32 )
                  NtfsGrowLookupStack(a1, a2, a4, &v38);
                PushIndexRoot((_QWORD *)a1, a2, (_QWORD *)a4);
                _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFF7F);
                *(_DWORD *)(a1 + 12) &= ~0x10u;
                v10 = v38;
              }
              else
              {
                *(_DWORD *)(a1 + 4) |= 0x8000u;
              }
            }
          }
        }
        v16 = *(unsigned __int16 *)(a4 + 328);
        v10 += 64LL;
        if ( v10 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
        {
          v21 = *(_WORD *)(a2 + 680);
          LOWORD(v38) = v21;
          if ( v21 <= (unsigned __int16)v16 )
          {
            if ( v16 >= 0x65 )
            {
              NtfsAttachRepairInfo_IndexCycle(a1, v33, a2, a4, v10 - 64);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1314720LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1314720LL);
            }
            v21 = v16 + 14;
            LOWORD(v38) = v16 + 14;
            *(_WORD *)(a2 + 680) = v16 + 14;
          }
          v22 = (unsigned __int64)v21 << 6;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v22, 0x4946744Eu);
          memset(PoolWithTag, 0, v22);
          memmove(PoolWithTag, *(const void **)(a4 + 96), (unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
          v24 = *(void **)(a4 + 96);
          if ( v24 != (void *)(a4 + 112) )
            ExFreePoolWithTag(v24, 0);
          v25 = PoolWithTag + 64;
          v26 = &PoolWithTag[-*(_QWORD *)(a4 + 96)];
          v27 = (unsigned __int64)&PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)];
          *(_QWORD *)(a4 + 304) += v26;
          v10 += (unsigned __int64)v26;
          *(_QWORD *)(a4 + 104) += v26;
          if ( (unsigned __int64)(PoolWithTag + 64) < v27 )
          {
            do
            {
              v28 = *((_QWORD *)v25 + 6);
              if ( v28 )
                *((_QWORD *)v25 + 6) = &v26[v28];
              v29 = *((_QWORD *)v25 + 7);
              if ( v29 )
                *((_QWORD *)v25 + 7) = &v26[v29];
              v25 += 64;
            }
            while ( v25 < &PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a4 + 328)] );
          }
          v30 = v38;
          *(_QWORD *)(a4 + 96) = PoolWithTag;
          v4 = (_WORD *)(a2 + 248);
          *(_WORD *)(a4 + 328) = v30;
        }
        ReadIndexBuffer(a1, a2, a4, (PVOID *)v10);
        v17 = BinarySearchIndex(a1, a3);
        *(_QWORD *)(v10 + 24) = v17;
        result = *(unsigned __int8 *)(v17 + 12);
        if ( (result & 1) == 0 )
          break;
        v12 = v39;
      }
    }
    *(_QWORD *)(a4 + 304) = v10;
    *(_QWORD *)(a4 + 104) = v10;
    if ( v10 != *(_QWORD *)(a4 + 96) )
    {
      v18 = *(unsigned int **)(v10 + 16);
      result = *v18;
      if ( (*((_BYTE *)v18 + result + 12) & 2) != 0 )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          1316113,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *v4 >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11D00141511LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1316113LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316113LL);
      }
    }
  }
  else
  {
    *(_QWORD *)(v10 + 24) = result + *(unsigned int *)result;
    *(_QWORD *)(a4 + 304) = v10;
    *(_QWORD *)(a4 + 104) = v10;
  }
  return result;
}
