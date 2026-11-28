/*
 * XREFs of TxfTransSetAttrSizes @ 0x1C02062C0
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C004F0FC (TxfAlreadyWroteClr.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddPagingIoToFcb @ 0x1C011036C (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     NtfsFlushFcb @ 0x1C01AFCE8 (NtfsFlushFcb.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01E4A60 (TxfChargeQuotaToTxfFcb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01E8A58 (TxfRaiseBoundsCheckFailure.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01EB6CC (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 *     TxfFloatNonpagedScb @ 0x1C01F1FA0 (TxfFloatNonpagedScb.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01FBA7C (TxfRebuildTxfStructuresForRecovery.c)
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
  const CLFS_LSN **v15; // r14
  __int64 QuadPart; // rdx
  __int64 v17; // r8
  __int64 i; // rdx
  const CLFS_LSN *v19; // rcx
  char v20; // r15
  LARGE_INTEGER *p_AllocationSize; // rbx
  _QWORD *v22; // rsi
  DWORD LowPart; // eax
  unsigned __int64 *v24; // rbx
  __int64 v25; // r9
  PVOID PoolWithTag; // rbx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  ULONG v29; // r8d
  _DWORD *v30; // rbx
  __int64 v31; // r13
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 j; // rcx
  NTSTATUS v35; // eax
  __int64 k; // rdx
  const CLFS_LSN *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 m; // rcx
  __int64 n; // rdx
  const CLFS_LSN *v43; // rcx
  LARGE_INTEGER *v44; // rbx
  LARGE_INTEGER *v45; // r15
  DWORD v46; // eax
  __int64 *v47; // rcx
  __int64 v48; // rsi
  DWORD v49; // edx
  signed __int64 v50; // r9
  bool v51; // zf
  signed __int64 v52; // r15
  DWORD v53; // edx
  struct _CC_FILE_SIZES *v54; // rsi
  signed __int64 v55; // r9
  bool v56; // zf
  signed __int64 v57; // rbx
  struct _CC_FILE_SIZES *v58; // r15
  struct _CC_FILE_SIZES *v59; // r13
  _FILE_OBJECT **v60; // rsi
  LARGE_INTEGER v61; // rdx
  LARGE_INTEGER ValidDataLength; // rbx
  LARGE_INTEGER *v63; // rcx
  DWORD v64; // r9d
  signed __int64 v65; // rdx
  bool v66; // zf
  signed __int64 v67; // rsi
  LARGE_INTEGER *v68; // rbx
  char v69; // si
  CLFS_LSN *v70; // rbx
  _QWORD *v71; // rdx
  __int64 v72; // r8
  __int64 v73; // r9
  int v74; // eax
  __int64 v75; // rdx
  __int64 v76; // rbx
  struct _CC_FILE_SIZES *v77; // rbx
  LARGE_INTEGER FileSize; // rcx
  LARGE_INTEGER v79; // rdx
  __int16 v80; // r8
  __int64 v81; // rcx
  unsigned __int64 v82; // rax
  __int64 v83; // rcx
  unsigned __int64 v84; // rax
  __int64 v85; // rcx
  int v86; // ecx
  int v87; // [rsp+20h] [rbp-128h]
  char v88[7]; // [rsp+71h] [rbp-D7h] BYREF
  struct _CC_FILE_SIZES *v89; // [rsp+78h] [rbp-D0h]
  char v90; // [rsp+80h] [rbp-C8h]
  LARGE_INTEGER *p_ValidDataLength; // [rsp+88h] [rbp-C0h]
  NTSTATUS Status; // [rsp+90h] [rbp-B8h]
  __int64 ullOffset; // [rsp+98h] [rbp-B0h] BYREF
  LARGE_INTEGER *v94; // [rsp+A0h] [rbp-A8h]
  CLFS_LSN *plsn1; // [rsp+A8h] [rbp-A0h]
  PVOID P; // [rsp+B0h] [rbp-98h]
  int v97; // [rsp+B8h] [rbp-90h]
  int v98; // [rsp+BCh] [rbp-8Ch]
  int v99; // [rsp+C0h] [rbp-88h]
  int v100; // [rsp+C4h] [rbp-84h]
  int v101; // [rsp+C8h] [rbp-80h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-78h] BYREF
  _FILE_OBJECT **v103; // [rsp+D8h] [rbp-70h]
  struct _CC_FILE_SIZES *v104; // [rsp+E0h] [rbp-68h]
  __int64 FileInformation; // [rsp+E8h] [rbp-60h] BYREF
  CLFS_WRITE_ENTRY v106; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v107; // [rsp+100h] [rbp-48h]
  unsigned int v108; // [rsp+108h] [rbp-40h]
  __int64 v109[7]; // [rsp+110h] [rbp-38h] BYREF

  ullOffset = 0LL;
  v88[0] = 0;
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
          v88,
          v109,
          &FileObject);
  Status = v14;
  if ( v14 >= 0 && !v88[0] )
  {
    v89 = (struct _CC_FILE_SIZES *)*((_QWORD *)FileObject + 3);
    v15 = (const CLFS_LSN **)&v89[7];
    QuadPart = v89[7].AllocationSize.QuadPart;
    if ( !*(_QWORD *)(QuadPart + 104) )
    {
      NtfsAcquireExclusiveFcb(a1, QuadPart, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, (__int64)*v15, 0);
      NtfsReleaseFcb(a1, (__int64)*v15, v17);
    }
    NtfsAcquirePagingResourceExclusive(v13, (__int64)*v15, 1u);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v97 = i;
      if ( (unsigned int)i >= 2 )
        break;
      v19 = *(const CLFS_LSN **)(a1 + 8 * i + 40);
      if ( !v19 || v19 == *v15 )
      {
        *(_QWORD *)(a1 + 8 * i + 40) = *v15;
        break;
      }
    }
    v20 = 1;
    v90 = 1;
    if ( (v89[20].ValidDataLength.LowPart & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3242309LL);
      ExRaiseStatus(-1073741202);
    }
    if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    {
      p_AllocationSize = &v89->AllocationSize;
      NtfsAcquireExclusiveScbEx(a1, (__int64)v89, 0);
      TxfRebuildTxfStructuresForRecovery(a1, (__int64)p_AllocationSize, (__int64)a2, &ullOffset);
      v22 = *(_QWORD **)(p_AllocationSize[64].QuadPart + 56);
      LowPart = p_AllocationSize[23].LowPart;
      v24 = v22 + 10;
      if ( (LowPart & 8) != 0 )
        *v24 = (a4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      else
        *v24 = -*(_DWORD *)(v89[7].FileSize.QuadPart + 348) & (unsigned __int64)(a4
                                                                               + *(_DWORD *)(v89[7].FileSize.QuadPart
                                                                                           + 348)
                                                                               - 1);
      v25 = *(_QWORD *)(a3 + 160);
      if ( v25 )
      {
        TxfChargeQuotaToTxfFcb(a1, *v15, 0LL, v25);
        NtfsCheckpointCurrentTransaction(a1);
      }
      v22[12] = a5;
      v22[11] = a4;
      v22[33] = v24;
      ExReleaseResourceLite(*(PERESOURCE *)(ullOffset + 136));
      ullOffset = 0LL;
      goto LABEL_216;
    }
    if ( !(*v15)[38].ullOffset )
      TxfRebuildTxfStructuresForRecovery(a1, (__int64)v89, (__int64)a2, 0LL);
    if ( a7 )
    {
      if ( !TxfAlreadyWroteClr(a1, a2, 9, 1) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB0uLL, 0x31667854u);
        P = PoolWithTag;
        memset(PoolWithTag, 0, 0xB0uLL);
        v27 = *(_DWORD *)(a3 + 64);
        if ( v27 > 0xB0 )
          v27 = 176;
        memmove(PoolWithTag, (const void *)a3, v27);
        v106.Buffer = PoolWithTag;
        v106.ByteLength = 176;
        v28 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96)) + 176;
        v29 = 1;
        if ( v28 > 0xB0 )
        {
          v107 = a3 + 176;
          v108 = v28 - 176;
          v29 = 2;
        }
        v30 = P;
        *(_WORD *)P = 65;
        v30[1] = 9;
        v31 = a5;
        *((_QWORD *)v30 + 16) = a5;
        *((_QWORD *)v30 + 17) = a4;
        *((_QWORD *)v30 + 15) = 0LL;
        *((_QWORD *)v30 + 14) = 0LL;
        TxfTransWriteLogArray(
          (__int64)a2,
          &v106,
          v29,
          ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
          a1,
          0,
          1,
          0,
          0LL);
LABEL_41:
        v32 = a4;
        if ( v89[1].FileSize.QuadPart != a4 )
        {
          FileInformation = a4;
          v33 = (__int64)*v15;
          if ( LOWORD((*v15)->offset.idxRecord) != 1794 )
            v33 = *(_QWORD *)(v33 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v33 + 104));
          if ( a1 )
          {
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              v98 = j;
              if ( (unsigned int)j >= 2 )
                break;
              if ( *(const CLFS_LSN **)(a1 + 8 * j + 40) == *v15 )
                *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
            }
          }
          v20 = 0;
          v90 = 0;
          while ( 1 )
          {
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            NtfsPurgeFileRecordCache(a1);
            v35 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
            Status = v35;
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( !v35 )
              break;
            if ( v35 != -1073741245 || (a2[2].offset.idxRecord & 8) != 0 || (*(_DWORD *)(a1 + 396) & 0x40) == 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, Status, 3242596LL);
              ExRaiseStatus(Status);
            }
            NtfsAcquirePagingResourceExclusive(v32, (__int64)*v15, 1u);
            for ( k = 0LL; ; k = (unsigned int)(k + 1) )
            {
              v99 = k;
              if ( (unsigned int)k >= 2 )
                break;
              v37 = *(const CLFS_LSN **)(a1 + 8 * k + 40);
              if ( !v37 || v37 == *v15 )
              {
                *(_QWORD *)(a1 + 8 * k + 40) = *v15;
                break;
              }
            }
            NtfsAcquireExclusiveFcb(a1, (__int64)*v15, 0LL, 4);
            TxfFloatNonpagedScb(v38, v89);
            NtfsReleaseFcb(a1, (__int64)*v15, v39);
            v40 = (__int64)*v15;
            if ( LOWORD((*v15)->offset.idxRecord) != 1794 )
              v40 = *(_QWORD *)(v40 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v40 + 104));
            if ( a1 )
            {
              for ( m = 0LL; ; m = (unsigned int)(m + 1) )
              {
                v100 = m;
                if ( (unsigned int)m >= 2 )
                  break;
                if ( *(const CLFS_LSN **)(a1 + 8 * m + 40) == *v15 )
                  *(_QWORD *)(a1 + 8 * m + 40) = 0LL;
              }
            }
          }
        }
        if ( !v20 )
        {
          NtfsAcquirePagingResourceExclusive(v32, (__int64)*v15, 1u);
          for ( n = 0LL; ; n = (unsigned int)(n + 1) )
          {
            v101 = n;
            if ( (unsigned int)n >= 2 )
              break;
            v43 = *(const CLFS_LSN **)(a1 + 8 * n + 40);
            if ( !v43 || v43 == *v15 )
            {
              *(_QWORD *)(a1 + 8 * n + 40) = *v15;
              break;
            }
          }
          if ( (v89[20].ValidDataLength.LowPart & 0x10000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3242617LL);
            ExRaiseStatus(-1073741202);
          }
        }
        v44 = &v89->AllocationSize;
        p_ValidDataLength = &v89[1].ValidDataLength;
        if ( v89[1].ValidDataLength.QuadPart <= v31 )
        {
          v69 = 0;
          goto LABEL_173;
        }
        NtfsPurgeFileRecordCache(a1);
        NtfsCreateInternalAttributeStream(a1, (__int64)v44, 0, 0, 0LL, 0LL);
        v45 = v44 + 23;
        v94 = v44 + 23;
        v46 = v44[23].LowPart;
        v47 = (__int64 *)p_ValidDataLength;
        if ( (v46 & 0x20000) == 0 || v44[4].QuadPart >= v31 )
          goto LABEL_119;
        v48 = v44[56].QuadPart;
        if ( v31 < v48 )
          v48 = v31;
        if ( v48 <= p_ValidDataLength->QuadPart )
        {
LABEL_119:
          v104 = v89;
          v89[1].FileSize.QuadPart = v31;
          if ( (v45->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3242642LL);
            v47 = (__int64 *)p_ValidDataLength;
          }
          v53 = v45->LowPart;
          if ( (v45->LowPart & 0x20000) != 0 )
          {
            v54 = v89;
            v55 = v89[18].ValidDataLength.QuadPart;
            if ( v55 < v31 )
            {
              v56 = (v45->LowPart & 0x200) == 0;
              goto LABEL_136;
            }
            if ( *v47 <= v31 )
              goto LABEL_140;
            if ( !*(_QWORD *)(v89[11].FileSize.QuadPart + 16) || v31 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v53 & 0x200) == 0 )
              {
LABEL_139:
                v54[18].ValidDataLength.QuadPart = v31;
                goto LABEL_140;
              }
              v56 = v55 == v31;
LABEL_136:
              if ( !v56 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3242642LL);
              goto LABEL_139;
            }
            v57 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v57 < v55 )
            {
              if ( (v53 & 0x200) != 0 && v55 != v57 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3242642LL);
              v54[18].ValidDataLength.QuadPart = v57;
            }
          }
LABEL_140:
          p_ValidDataLength->QuadPart = v31;
          v58 = v89;
          if ( v89[18].ValidDataLength.QuadPart > v31 )
            v89[18].ValidDataLength.QuadPart = v31;
          v59 = v89 + 1;
          v60 = (_FILE_OBJECT **)&v89[11];
          v103 = (_FILE_OBJECT **)&v89[11];
          NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v89[11].AllocationSize.QuadPart, v89 + 1, (__int64)v89);
          v61.QuadPart = a4;
          if ( (v94->LowPart & 0x20000) == 0 || v104[1].FileSize.QuadPart >= a4 )
            goto LABEL_171;
          ValidDataLength = v58[18].ValidDataLength;
          if ( a4 < ValidDataLength.QuadPart )
            ValidDataLength.QuadPart = a4;
          v63 = p_ValidDataLength;
          if ( ValidDataLength.QuadPart <= p_ValidDataLength->QuadPart )
          {
LABEL_170:
            v61.QuadPart = a4;
LABEL_171:
            v104[1].FileSize = v61;
            v68 = &v89->AllocationSize;
            NtfsSetBothCacheSizes(a1, *v60, v59, (__int64)v89);
            NtfsAcquireExclusiveScbEx(a1, (__int64)v68, 0);
            v69 = 1;
            NtfsWriteFileSizes(a1, (__int64)v68, 0LL, 0, 1, 1);
LABEL_173:
            if ( !v69 )
              NtfsAcquireExclusiveScbEx(a1, (__int64)v89, 0);
            NtfsFlushFcb(a1, (__int64)*v15, 0);
            if ( a7 )
              v70 = (CLFS_LSN *)&a2[37];
            else
              v70 = plsn1;
            v71 = (_QWORD *)((unsigned __int64)v70 & -(__int64)(ClfsLsnLess(*v15 + 30, v70) != 0));
            if ( !v70 || (v74 = 1, ((*v15)->offset.cidContainer & 0x100000) != 0) )
              v74 = 0;
            TxfUpdateTxfDataAttributeMembers(a1, (__int64)*v15, v72, v73, v87, 0, v74, v70, v71, 0LL, 0LL, 0LL, 0LL);
            if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_BYTE *)(a3 + 170) & 8) != 0 )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)((*v15)[38].ullOffset + 136), 1u);
              v75 = (__int64)*v15;
              ullOffset = (*v15)[38].ullOffset;
              v76 = ullOffset;
              TxfUnchargeQuotaFromTxfFcb(a1, v75, *(_QWORD *)(a3 + 160));
              ExReleaseResourceLite(*(PERESOURCE *)(v76 + 136));
              ullOffset = 0LL;
            }
            NtfsCheckpointCurrentTransaction(a1);
            v77 = v89;
            FileSize = v89[21].FileSize;
            if ( FileSize.QuadPart )
            {
              *(LARGE_INTEGER *)(FileSize.QuadPart + 96) = *p_ValidDataLength;
              *(_QWORD *)(v77[21].FileSize.QuadPart + 104) = v77[1].FileSize.QuadPart;
              *(_DWORD *)(v77[21].FileSize.QuadPart + 24) = *(_DWORD *)(v77[21].FileSize.QuadPart + 24);
            }
            v79 = v77[21].FileSize;
            if ( v79.QuadPart )
            {
              v80 = *(_WORD *)(a3 + 170);
              if ( (v80 & 4) != 0 && (*(_BYTE *)(a1 + 396) & 0x40) != 0 )
              {
                if ( (v80 & 1) != 0 )
                  *(_DWORD *)(v79.QuadPart + 24) |= 8u;
                else
                  *(_DWORD *)(v79.QuadPart + 24) &= ~8u;
                v81 = *(_QWORD *)(v77[21].FileSize.QuadPart + 56);
                if ( v81 )
                {
                  while ( *(_WORD *)(v81 + 304) != *(_WORD *)(a3 + 168) )
                  {
                    _InterlockedOr((volatile signed __int32 *)(v81 + 8), 0x2000u);
                    v81 = *(_QWORD *)(v81 + 32);
                  }
                  if ( (*(_BYTE *)(a3 + 170) & 2) != 0 )
                    _InterlockedOr((volatile signed __int32 *)(v81 + 8), 4u);
                  else
                    _InterlockedAnd((volatile signed __int32 *)(v81 + 8), 0xFFFFFFFB);
                  *(_QWORD *)(v81 + 88) = *(_QWORD *)(a3 + 152);
                  *(_QWORD *)(v81 + 96) = *(_QWORD *)(a3 + 144);
                }
              }
            }
            goto LABEL_216;
          }
          if ( (v94->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3242659LL);
            v63 = p_ValidDataLength;
          }
          v64 = v94->LowPart;
          if ( (v94->LowPart & 0x20000) != 0 )
          {
            v65 = v58[18].ValidDataLength.QuadPart;
            if ( v65 < ValidDataLength.QuadPart )
            {
              v66 = (v94->LowPart & 0x200) == 0;
              goto LABEL_164;
            }
            if ( v63->QuadPart > ValidDataLength.QuadPart )
            {
              if ( *(_QWORD *)(v89[11].FileSize.QuadPart + 16) && ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                v67 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v67 < v65 )
                {
                  if ( (v64 & 0x200) != 0 && v65 != v67 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3242659LL);
                  v58[18].ValidDataLength.QuadPart = v67;
                }
                v60 = v103;
                goto LABEL_169;
              }
              if ( (v64 & 0x200) == 0 )
                goto LABEL_167;
              v66 = v65 == ValidDataLength.QuadPart;
LABEL_164:
              if ( !v66 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3242659LL);
LABEL_167:
              v58[18].ValidDataLength = ValidDataLength;
            }
          }
LABEL_169:
          *p_ValidDataLength = ValidDataLength;
          goto LABEL_170;
        }
        if ( (v46 & 0x200) != 0 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3242641LL);
          v47 = (__int64 *)p_ValidDataLength;
        }
        v49 = v45->LowPart;
        if ( (v45->LowPart & 0x20000) != 0 )
        {
          v50 = v44[56].QuadPart;
          if ( v50 < v48 )
          {
            v51 = (v45->LowPart & 0x200) == 0;
            goto LABEL_114;
          }
          if ( *v47 > v48 )
          {
            if ( *(_QWORD *)(v89[11].FileSize.QuadPart + 16) )
            {
              if ( v48 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v49 & 0x200) != 0 && v50 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3242641LL);
                v44[56].QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v52 = (v48 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v52 < v50 )
                {
                  if ( (v49 & 0x200) != 0 && v50 != v52 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3242641LL);
                  v44[56].QuadPart = v52;
                }
                v45 = v94;
              }
              v47 = (__int64 *)p_ValidDataLength;
              goto LABEL_118;
            }
            if ( (v49 & 0x200) == 0 )
              goto LABEL_117;
            v51 = v50 == v48;
LABEL_114:
            if ( !v51 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3242641LL);
LABEL_117:
            v47 = (__int64 *)p_ValidDataLength;
            v44[56].QuadPart = v48;
          }
        }
LABEL_118:
        *v47 = v48;
        goto LABEL_119;
      }
    }
    else if ( !ClfsLsnLess(*v15 + 28, plsn1) )
    {
      goto LABEL_216;
    }
    v31 = a5;
    goto LABEL_41;
  }
  if ( (a2[2].offset.idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30999, "Status", v14);
    if ( v14 == -1073741801
      || (v82 = (unsigned int)(v14 + 1073741697), (unsigned int)v82 <= 0x22)
      && (v83 = 0x408000001LL, _bittest64(&v83, v82)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v14 == -1072037845
           || v14 == -1073741202
           || v14 == -1073741435
           || v14 == -1073741496
           || (v84 = (unsigned int)(v14 + 1073741667), (unsigned int)v84 <= 0x23)
           && (v85 = 0x800000041LL, _bittest64(&v85, v84))
           || (unsigned int)(v14 + 1073741811) <= 0x15 && (v86 = 2097219, _bittest(&v86, v14 + 1073741811))
           || v14 == -2147483626
           || v14 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3242264LL);
  }
LABEL_216:
  if ( ullOffset )
    ExReleaseResourceLite(*(PERESOURCE *)(ullOffset + 136));
  if ( P )
    ExFreePoolWithTag(P, 0);
}
