/*
 * XREFs of FindFirstIndexEntry @ 0x1C00BD040
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0048BD8 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C004E880 (TxfClearDir.c)
 *     NtfsPushIndexRoot @ 0x1C00A7988 (NtfsPushIndexRoot.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B7754 (NtfsRestartIndexEnumeration.c)
 *     NtfsFindIndexEntry @ 0x1C00B9B30 (NtfsFindIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B9CD0 (NtfsRetrieveOtherFileName.c)
 *     NtfsAddIndexEntry @ 0x1C00EF924 (NtfsAddIndexEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F6E20 (NtfsUpdateFileNameInIndex.c)
 *     NtfsDeleteIndexEntry @ 0x1C00FA868 (NtfsDeleteIndexEntry.c)
 *     NtOfsFindRecord @ 0x1C00FC778 (NtOfsFindRecord.c)
 *     NtOfsFindLastRecord @ 0x1C0117314 (NtOfsFindLastRecord.c)
 *     NtOfsAddRecords @ 0x1C011A704 (NtOfsAddRecords.c)
 *     NtOfsReadRecords @ 0x1C011AEAC (NtOfsReadRecords.c)
 *     NtfsFindHighestIndexEntry @ 0x1C012515C (NtfsFindHighestIndexEntry.c)
 *     TxfEnumerateTxfDir @ 0x1C0148528 (TxfEnumerateTxfDir.c)
 *     TxfCleanTxfDir @ 0x1C0153E28 (TxfCleanTxfDir.c)
 *     NtOfsDeleteRecords @ 0x1C01552F8 (NtOfsDeleteRecords.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01EFAD4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01EFF4C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01F292C (NtfsVerifyFileNameInIndex.c)
 *     NtOfsUpdateRecord @ 0x1C021C598 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x1C003D8E4 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B9458 (NtfsUpdateIndexScbFromAttribute.c)
 *     BinarySearchIndex @ 0x1C00BD4D0 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00BD810 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     PushIndexRoot @ 0x1C00E6F1C (PushIndexRoot.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C01B61C4 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsGrowLookupStack @ 0x1C01DA77C (NtfsGrowLookupStack.c)
 */

__int64 __fastcall FindFirstIndexEntry(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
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
                           (_DWORD)a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           a4) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225530LL, 1315950LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741766, 0, 0, 1315950LL);
  }
  v9 = *(_QWORD *)(a4 + 8);
  v10 = *(_QWORD *)(a4 + 96);
  *(_QWORD *)(a4 + 88) = *(_QWORD *)(v9 + 8);
  *(_QWORD *)(v10 + 8) = v9;
  *(_QWORD *)(v10 + 32) = -1LL;
  *(_QWORD *)(v10 + 40) = *(_QWORD *)(v9 + 8);
  *(_DWORD *)(a4 + 312) = *(_DWORD *)(a2 + 660);
  v11 = *(_QWORD *)a4;
  *(_QWORD *)(a4 + 320) = *(_QWORD *)a4;
  v12 = v11 + *(unsigned __int16 *)(v11 + 20);
  v39 = v12;
  *(_QWORD *)(v10 + 16) = v12 + 16;
  if ( !*(_DWORD *)(a2 + 680) )
    NtfsUpdateIndexScbFromAttribute((__int64)a1, a2, v11, 0);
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
          v31 = *(_QWORD *)(a2 + 672);
          v37 = i + 16;
          v36 = *(unsigned __int16 *)(i + 10);
          v35 = v14 + 16;
          v34 = *(unsigned __int16 *)(v14 + 10);
          if ( (*(unsigned int (__fastcall **)(int *, int *, __int64))(a2 + 664))(&v36, &v34, v31) == -1 )
          {
            NtfsAttachCorruption_IndexOrder(
              (__int64)a1,
              *(_QWORD *)(a2 + 168) + 8LL,
              1316043,
              0,
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(a2 + 168),
              *(_DWORD *)(a2 + 240),
              *v4 >> 1,
              *(void **)(a2 + 256));
            NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x181001414CBLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316043LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              *(_QWORD *)(a2 + 168) + 8,
              *(_QWORD *)(a2 + 168),
              1316043LL);
          }
        }
        else if ( ((unsigned int (__fastcall *)(_QWORD, _QWORD, __int64))*(&NtfsCompareValues + *(_QWORD *)(a2 + 672)))(
                    *(_QWORD *)(*(_QWORD *)(a2 + 176) + 848LL),
                    *(unsigned int *)(*(_QWORD *)(a2 + 176) + 844LL),
                    i + 16) == -1 )
        {
          NtfsAttachCorruption_IndexOrder(
            (__int64)a1,
            *(_QWORD *)(a2 + 168) + 8LL,
            1316061,
            0,
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            *v4 >> 1,
            *(void **)(a2 + 256));
          NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x182001414DDLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316061LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316061LL);
        }
        v14 = i;
      }
      v12 = v39;
    }
    v15 = BinarySearchIndex((int)a1, a3);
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
              && ((*(_DWORD *)(a2 + 184) & 0x80) != 0 && (a1[3] & 0x10) != 0
               || (unsigned int)(*(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL) - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL)) < (unsigned __int64)(unsigned __int16)*v4 + 26)
              && (*(_BYTE *)(v12 + 28) & 1) != 0
              && *(_DWORD *)(v11 + 4) >= *(_DWORD *)(v19 + 336) )
            {
              if ( (a1[2] & 0x2000) != 0 || (*(_DWORD *)(a2 + 184) & 0x80) != 0 && (a1[3] & 0x10) != 0 )
              {
                v32 = *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6);
                v38 = v10 + 64;
                if ( v10 + 64 >= v32 )
                  NtfsGrowLookupStack(a1, a2, a4, &v38);
                PushIndexRoot((_DWORD)a1, a2, (void *)a4);
                _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFF7F);
                a1[3] &= ~0x10u;
                v10 = v38;
              }
              else
              {
                a1[1] |= 0x8000u;
              }
            }
          }
        }
        v16 = *(unsigned __int16 *)(a4 + 328);
        v10 += 64LL;
        if ( v10 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
        {
          v21 = *(_WORD *)(a2 + 688);
          LOWORD(v38) = v21;
          if ( v21 <= (unsigned __int16)v16 )
          {
            if ( v16 >= 0x65 )
            {
              NtfsAttachRepairInfo_IndexCycle((int)a1, v33, a2, a4, v10 - 64);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1314718LL);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(a2 + 168) + 8,
                *(_QWORD *)(a2 + 168),
                1314718LL);
            }
            v21 = v16 + 14;
            LOWORD(v38) = v16 + 14;
            *(_WORD *)(a2 + 688) = v16 + 14;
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
        ReadIndexBuffer((int)a1, a2, a4, (PVOID *)v10);
        v17 = BinarySearchIndex((int)a1, a3);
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
          (int)a1,
          2,
          1316111,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *v4 >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x11D0014150FLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1316111LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1316111LL);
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
