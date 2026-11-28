/*
 * XREFs of TxfTransSetAttrSizes @ 0x1C01E55E0
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C004B5B8 (TxfAlreadyWroteClr.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00EF570 (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     NtfsFlushFcb @ 0x1C0197498 (NtfsFlushFcb.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01C8360 (TxfChargeQuotaToTxfFcb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01CB3F0 (TxfRaiseBoundsCheckFailure.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01CC448 (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 *     TxfFloatNonpagedScb @ 0x1C01D1F08 (TxfFloatNonpagedScb.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01DB9F0 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfTransSetAttrSizes(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        CLFS_LSN *a6,
        int a7)
{
  CLFS_LSN *v10; // rbx
  BOOLEAN v11; // al
  CLFS_LSN *v12; // rcx
  __int64 v13; // rcx
  NTSTATUS v14; // ebx
  __int64 v15; // rsi
  const CLFS_LSN **v16; // r14
  __int64 v17; // rdx
  __int64 i; // rdx
  const CLFS_LSN *v19; // rcx
  char v20; // bl
  int v21; // r8d
  _QWORD *v22; // rbx
  _QWORD *v23; // rsi
  int v24; // ecx
  __int64 v25; // r9
  __int64 v26; // rcx
  PVOID PoolWithTag; // rbx
  unsigned int v28; // ecx
  unsigned __int16 v29; // dx
  unsigned int v30; // ecx
  _DWORD *v31; // rbx
  int v32; // r9d
  __int64 j; // rcx
  NTSTATUS v34; // eax
  __int64 k; // rdx
  const CLFS_LSN *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 m; // rcx
  __int64 n; // rdx
  const CLFS_LSN *v41; // rcx
  char v42; // bl
  CLFS_LSN *v43; // rbx
  _QWORD *v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  BOOL v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rbx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int16 v52; // r8
  __int64 v53; // rcx
  unsigned __int64 v54; // rax
  __int64 v55; // rcx
  unsigned __int64 v56; // rax
  __int64 v57; // rcx
  int v58; // ecx
  int v59; // [rsp+20h] [rbp-108h]
  char v60; // [rsp+70h] [rbp-B8h] BYREF
  char v61; // [rsp+71h] [rbp-B7h]
  __int64 ullOffset; // [rsp+78h] [rbp-B0h] BYREF
  NTSTATUS Status; // [rsp+80h] [rbp-A8h]
  PVOID P; // [rsp+88h] [rbp-A0h]
  CLFS_LSN *plsn1; // [rsp+90h] [rbp-98h]
  int v66; // [rsp+98h] [rbp-90h]
  int v67; // [rsp+9Ch] [rbp-8Ch]
  int v68; // [rsp+A0h] [rbp-88h]
  int v69; // [rsp+A4h] [rbp-84h]
  int v70; // [rsp+A8h] [rbp-80h]
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v72; // [rsp+B8h] [rbp-70h]
  _QWORD *v73; // [rsp+C0h] [rbp-68h]
  __int64 FileInformation; // [rsp+C8h] [rbp-60h] BYREF
  _QWORD *v75; // [rsp+D0h] [rbp-58h]
  PVOID v76; // [rsp+D8h] [rbp-50h] BYREF
  int v77; // [rsp+E0h] [rbp-48h]
  __int64 v78; // [rsp+E8h] [rbp-40h]
  unsigned int v79; // [rsp+F0h] [rbp-38h]
  __int64 v80; // [rsp+F8h] [rbp-30h] BYREF
  char v81; // [rsp+140h] [rbp+18h]

  v81 = 0;
  ullOffset = 0LL;
  v60 = 0;
  P = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0xB0u )
    TxfRaiseBoundsCheckFailure();
  if ( a7 )
  {
    plsn1 = a6;
  }
  else
  {
    v10 = (CLFS_LSN *)(a3 + 104);
    v11 = ClfsLsnNull((const CLFS_LSN *)(a3 + 104));
    v12 = a6;
    if ( !v11 )
      v12 = v10;
    plsn1 = v12;
  }
  v14 = TxfOpenFileCheckId(
          a1,
          (__int64)a2,
          a3,
          a3 + 80,
          (unsigned __int16 *)(a3 + 96),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v60,
          &v80,
          &FileObject);
  Status = v14;
  if ( v14 < 0 || v60 )
  {
    if ( (a2[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31033, "Status", v14);
      if ( v14 == -1073741801
        || (v54 = (unsigned int)(v14 + 1073741697), (unsigned int)v54 <= 0x22)
        && (v55 = 0x408000001LL, _bittest64(&v55, v54)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v14 == -1072037845
             || v14 == -1073741202
             || v14 == -1073741435
             || v14 == -1073741496
             || (v56 = (unsigned int)(v14 + 1073741667), (unsigned int)v56 <= 0x23)
             && (v57 = 0x800000041LL, _bittest64(&v57, v56))
             || (unsigned int)(v14 + 1073741811) <= 0x15 && (v58 = 2097219, _bittest(&v58, v14 + 1073741811))
             || v14 == -2147483626
             || v14 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v21 = 3242298;
        goto LABEL_139;
      }
    }
  }
  else
  {
    v15 = *((_QWORD *)FileObject + 3);
    v72 = v15;
    v16 = (const CLFS_LSN **)(v15 + 168);
    v17 = *(_QWORD *)(v15 + 168);
    if ( !*(_QWORD *)(v17 + 104) )
    {
      NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, (__int64)*v16, 0);
      NtfsReleaseFcb(a1, (__int64)*v16);
    }
    NtfsAcquirePagingResourceExclusive(v13, (__int64)*v16, 1u);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v70 = i;
      if ( (unsigned int)i >= 2 )
        break;
      v19 = *(const CLFS_LSN **)(a1 + 8 * i + 40);
      if ( !v19 || v19 == *v16 )
      {
        *(_QWORD *)(a1 + 8 * i + 40) = *v16;
        break;
      }
    }
    v20 = 1;
    v61 = 1;
    if ( (*(_DWORD *)(v15 + 496) & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3242343);
      ExRaiseStatus(-1073741202);
    }
    if ( v60 )
    {
      if ( !ClfsLsnLess(plsn1, *v16 + 27) && (_BYTE)NtfsStatusDebugFlags )
      {
        v21 = 3242361;
LABEL_139:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741566, v21);
      }
    }
    else if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, v15, 0);
      TxfRebuildTxfStructuresForRecovery(a1, v15, (__int64)a2, &ullOffset);
      v22 = *(_QWORD **)(*(_QWORD *)(v15 + 512) + 56LL);
      if ( (*(_DWORD *)(v15 + 184) & 8) != 0 )
      {
        v23 = v22 + 10;
        v22[10] = (a4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      }
      else
      {
        v24 = *(_DWORD *)(*(_QWORD *)(v15 + 176) + 340LL);
        v23 = v22 + 10;
        v22[10] = -v24 & (unsigned __int64)(a4 + v24 - 1);
      }
      v25 = *(_QWORD *)(a3 + 160);
      if ( v25 )
      {
        TxfChargeQuotaToTxfFcb(a1, *v16, 0LL, v25);
        NtfsCheckpointCurrentTransaction(a1);
      }
      v22[12] = a5;
      v22[11] = a4;
      v22[33] = v23;
      ExReleaseResourceLite(*(PERESOURCE *)(ullOffset + 136));
      ullOffset = 0LL;
    }
    else
    {
      if ( !(*v16)[37].ullOffset )
        TxfRebuildTxfStructuresForRecovery(a1, v15, (__int64)a2, 0LL);
      if ( a7 )
      {
        if ( !TxfAlreadyWroteClr(a1, a2, 9, 1) )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB0uLL, 0x31667854u);
          P = PoolWithTag;
          memset(PoolWithTag, 0, 0xB0uLL);
          v28 = *(_DWORD *)(a3 + 64);
          if ( v28 > 0xB0 )
            v28 = 176;
          memmove(PoolWithTag, (const void *)a3, v28);
          v76 = PoolWithTag;
          v77 = 176;
          v29 = 1;
          v30 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96)) + 176;
          if ( v30 > 0xB0 )
          {
            v78 = a3 + 176;
            v79 = v30 - 176;
            v29 = 2;
          }
          v31 = P;
          *(_WORD *)P = 65;
          v31[1] = 9;
          *((_QWORD *)v31 + 16) = a5;
          *((_QWORD *)v31 + 17) = a4;
          *((_QWORD *)v31 + 15) = 0LL;
          *((_QWORD *)v31 + 14) = 0LL;
          v32 = 0;
          if ( (a2[2].offset.idxRecord & 0x20) == 0 )
            v32 = 4;
          TxfTransWriteLogArray((__int64)a2, (__int64)&v76, v29, v32, a1, 0, 1, 0, 0LL);
          v20 = v61;
        }
      }
      else if ( !ClfsLsnLess(*v16 + 27, plsn1) )
      {
        goto LABEL_140;
      }
      if ( *(_QWORD *)(v15 + 32) != a4 )
      {
        FileInformation = a4;
        NtfsReleasePagingResourcePriv(v26, (__int64)*v16);
        if ( a1 )
        {
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v67 = j;
            if ( (unsigned int)j >= 2 )
              break;
            if ( *(const CLFS_LSN **)(a1 + 8 * j + 40) == *v16 )
              *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
          }
        }
        v20 = 0;
        v61 = 0;
        while ( 1 )
        {
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          NtfsPurgeFileRecordCache(a1);
          v34 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
          Status = v34;
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          if ( !v34 )
            break;
          if ( v34 != -1073741245 || (a2[2].offset.idxRecord & 8) != 0 || (*(_DWORD *)(a1 + 396) & 0x40) == 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, Status, 3242630);
            ExRaiseStatus(Status);
          }
          NtfsAcquirePagingResourceExclusive(v26, (__int64)*v16, 1u);
          for ( k = 0LL; ; k = (unsigned int)(k + 1) )
          {
            v69 = k;
            if ( (unsigned int)k >= 2 )
              break;
            v36 = *(const CLFS_LSN **)(a1 + 8 * k + 40);
            if ( !v36 || v36 == *v16 )
            {
              *(_QWORD *)(a1 + 8 * k + 40) = *v16;
              break;
            }
          }
          NtfsAcquireExclusiveFcb(a1, (__int64)*v16, 0LL, 4);
          TxfFloatNonpagedScb(v37, (_QWORD *)v15);
          NtfsReleaseFcb(a1, (__int64)*v16);
          NtfsReleasePagingResourcePriv(v38, (__int64)*v16);
          if ( a1 )
          {
            for ( m = 0LL; ; m = (unsigned int)(m + 1) )
            {
              v68 = m;
              if ( (unsigned int)m >= 2 )
                break;
              if ( *(const CLFS_LSN **)(a1 + 8 * m + 40) == *v16 )
                *(_QWORD *)(a1 + 8 * m + 40) = 0LL;
            }
          }
        }
      }
      if ( !v20 )
      {
        NtfsAcquirePagingResourceExclusive(v26, (__int64)*v16, 1u);
        for ( n = 0LL; ; n = (unsigned int)(n + 1) )
        {
          v66 = n;
          if ( (unsigned int)n >= 2 )
            break;
          v41 = *(const CLFS_LSN **)(a1 + 8 * n + 40);
          if ( !v41 || v41 == *v16 )
          {
            *(_QWORD *)(a1 + 8 * n + 40) = *v16;
            break;
          }
        }
        if ( (*(_DWORD *)(v15 + 496) & 0x10000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3242651);
          ExRaiseStatus(-1073741202);
        }
      }
      v73 = (_QWORD *)(v15 + 40);
      if ( *(_QWORD *)(v15 + 40) <= a5 )
      {
        v42 = 0;
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsCreateInternalAttributeStream(a1, v15, 0, 0, 0LL, 0LL);
        v75 = (_QWORD *)(v15 + 32);
        *(_QWORD *)(v15 + 32) = a5;
        if ( (*(_DWORD *)(v15 + 184) & 0x200) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -4, 3242676);
          v15 = v72;
        }
        *v73 = a5;
        if ( *(_QWORD *)(v15 + 448) > a5 )
          *(_QWORD *)(v15 + 448) = a5;
        NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 264), (struct _CC_FILE_SIZES *)(v15 + 24), v15);
        *v75 = a4;
        NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 264), (struct _CC_FILE_SIZES *)(v15 + 24), v15);
        NtfsAcquireExclusiveScbEx(a1, v15, 0);
        v42 = 1;
        v81 = 1;
        NtfsWriteFileSizes(a1, v15, 0LL, 0, 1, 1);
      }
      if ( !v42 )
      {
        NtfsAcquireExclusiveScbEx(a1, v15, 0);
        v81 = 1;
      }
      NtfsFlushFcb(a1, (__int64)*v16, 0);
      v43 = (CLFS_LSN *)&a2[37];
      if ( !a7 )
        v43 = plsn1;
      v44 = (_QWORD *)((unsigned __int64)v43 & -(__int64)(ClfsLsnLess(*v16 + 29, v43) != 0));
      v47 = v43 && ((*v16)->offset.cidContainer & 0x100000) == 0;
      TxfUpdateTxfDataAttributeMembers(a1, (__int64)*v16, v45, v46, v59, 0, v47, v43, v44, 0LL, 0LL, 0LL, 0LL);
      if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_BYTE *)(a3 + 170) & 8) != 0 )
      {
        if ( !v81 )
          NtfsAcquireExclusiveScbEx(a1, v15, 0);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)((*v16)[37].ullOffset + 136), 1u);
        v48 = (__int64)*v16;
        ullOffset = (*v16)[37].ullOffset;
        v49 = ullOffset;
        TxfUnchargeQuotaFromTxfFcb(a1, v48, *(_QWORD *)(a3 + 160));
        ExReleaseResourceLite(*(PERESOURCE *)(v49 + 136));
        ullOffset = 0LL;
      }
      NtfsCheckpointCurrentTransaction(a1);
      v50 = *(_QWORD *)(v15 + 512);
      if ( v50 )
      {
        *(_QWORD *)(v50 + 96) = *v73;
        *(_QWORD *)(*(_QWORD *)(v15 + 512) + 104LL) = *(_QWORD *)(v15 + 32);
        *(_DWORD *)(*(_QWORD *)(v15 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v15 + 512) + 24LL);
      }
      v51 = *(_QWORD *)(v15 + 512);
      if ( v51 )
      {
        v52 = *(_WORD *)(a3 + 170);
        if ( (v52 & 4) != 0 && (*(_BYTE *)(a1 + 396) & 0x40) != 0 )
        {
          if ( (v52 & 1) != 0 )
            *(_DWORD *)(v51 + 24) |= 8u;
          else
            *(_DWORD *)(v51 + 24) &= ~8u;
          v53 = *(_QWORD *)(*(_QWORD *)(v15 + 512) + 56LL);
          if ( v53 )
          {
            while ( *(_WORD *)(v53 + 304) != *(_WORD *)(a3 + 168) )
            {
              _InterlockedOr((volatile signed __int32 *)(v53 + 8), 0x2000u);
              v53 = *(_QWORD *)(v53 + 32);
            }
            if ( (*(_BYTE *)(a3 + 170) & 2) != 0 )
              _InterlockedOr((volatile signed __int32 *)(v53 + 8), 4u);
            else
              _InterlockedAnd((volatile signed __int32 *)(v53 + 8), 0xFFFFFFFB);
            *(_QWORD *)(v53 + 88) = *(_QWORD *)(a3 + 152);
            *(_QWORD *)(v53 + 96) = *(_QWORD *)(a3 + 144);
          }
        }
      }
    }
  }
LABEL_140:
  if ( ullOffset )
    ExReleaseResourceLite(*(PERESOURCE *)(ullOffset + 136));
  if ( P )
    ExFreePoolWithTag(P, 0);
}
