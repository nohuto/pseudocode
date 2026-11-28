/*
 * XREFs of TxfTransSetAttrSizes @ 0x1C01F7960
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C004D954 (TxfAlreadyWroteClr.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00F016C (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsFlushFcb @ 0x1C0190F54 (NtfsFlushFcb.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01C9090 (TxfChargeQuotaToTxfFcb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01D1414 (TxfRaiseBoundsCheckFailure.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01D5450 (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 *     TxfFloatNonpagedScb @ 0x1C01E0D60 (TxfFloatNonpagedScb.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01EB1E0 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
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
  const CLFS_LSN **v15; // rsi
  __int64 QuadPart; // rdx
  __int64 i; // rdx
  const CLFS_LSN *v18; // rcx
  char v19; // r13
  LARGE_INTEGER *p_AllocationSize; // rbx
  _QWORD *v21; // r14
  DWORD LowPart; // eax
  unsigned __int64 *v23; // rbx
  __int64 v24; // r9
  PVOID PoolWithTag; // rbx
  unsigned int v26; // ecx
  unsigned __int16 v27; // dx
  unsigned int v28; // ecx
  _DWORD *v29; // rbx
  __int64 v30; // r12
  int v31; // r9d
  __int64 v32; // rcx
  __int64 j; // rcx
  NTSTATUS v34; // eax
  __int64 k; // rdx
  const CLFS_LSN *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 m; // rcx
  __int64 n; // rdx
  const CLFS_LSN *v41; // rcx
  LARGE_INTEGER *v42; // rbx
  LARGE_INTEGER *p_ValidDataLength; // r13
  LARGE_INTEGER *v44; // r10
  DWORD v45; // eax
  __int64 v46; // r14
  DWORD v47; // edx
  signed __int64 v48; // r9
  bool v49; // zf
  signed __int64 v50; // r12
  __int64 *v51; // rbx
  DWORD v52; // edx
  struct _CC_FILE_SIZES *v53; // r14
  signed __int64 v54; // r9
  bool v55; // zf
  signed __int64 v56; // rbx
  struct _CC_FILE_SIZES *v57; // r13
  struct _CC_FILE_SIZES *v58; // r12
  _FILE_OBJECT **v59; // r14
  __int64 v60; // r8
  LARGE_INTEGER ValidDataLength; // rbx
  LARGE_INTEGER *v62; // rcx
  DWORD v63; // r9d
  signed __int64 v64; // rdx
  bool v65; // zf
  signed __int64 v66; // r14
  LARGE_INTEGER *v67; // rbx
  char v68; // r14
  CLFS_LSN *v69; // rbx
  _QWORD *v70; // rdx
  __int64 v71; // r8
  __int64 v72; // r9
  int v73; // eax
  __int64 v74; // rdx
  __int64 v75; // rbx
  struct _CC_FILE_SIZES *v76; // rbx
  LARGE_INTEGER FileSize; // rcx
  LARGE_INTEGER v78; // rcx
  __int16 v79; // dx
  __int64 v80; // rcx
  unsigned __int64 v81; // rax
  __int64 v82; // rcx
  int v83; // ecx
  unsigned __int64 v84; // rax
  __int64 v85; // rcx
  int v86; // [rsp+20h] [rbp-138h]
  char v87[7]; // [rsp+71h] [rbp-E7h] BYREF
  struct _CC_FILE_SIZES *v88; // [rsp+78h] [rbp-E0h]
  char v89; // [rsp+80h] [rbp-D8h]
  LARGE_INTEGER *v90; // [rsp+88h] [rbp-D0h]
  LARGE_INTEGER *v91; // [rsp+90h] [rbp-C8h]
  NTSTATUS Status; // [rsp+98h] [rbp-C0h]
  __int64 ullOffset; // [rsp+A0h] [rbp-B8h] BYREF
  CLFS_LSN *plsn1; // [rsp+A8h] [rbp-B0h]
  PVOID P; // [rsp+B0h] [rbp-A8h]
  int v96; // [rsp+B8h] [rbp-A0h]
  int v97; // [rsp+BCh] [rbp-9Ch]
  int v98; // [rsp+C0h] [rbp-98h]
  int v99; // [rsp+C4h] [rbp-94h]
  int v100; // [rsp+C8h] [rbp-90h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-88h] BYREF
  _FILE_OBJECT **v102; // [rsp+D8h] [rbp-80h]
  struct _CC_FILE_SIZES *v103; // [rsp+E0h] [rbp-78h]
  __int64 FileInformation; // [rsp+E8h] [rbp-70h] BYREF
  PVOID v105; // [rsp+F0h] [rbp-68h] BYREF
  int v106; // [rsp+F8h] [rbp-60h]
  __int64 v107; // [rsp+100h] [rbp-58h]
  unsigned int v108; // [rsp+108h] [rbp-50h]
  __int64 v109[9]; // [rsp+110h] [rbp-48h] BYREF

  ullOffset = 0LL;
  v87[0] = 0;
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
          v87,
          v109,
          &FileObject);
  Status = v14;
  if ( v14 >= 0 && !v87[0] )
  {
    v88 = (struct _CC_FILE_SIZES *)*((_QWORD *)FileObject + 3);
    v15 = (const CLFS_LSN **)&v88[7];
    QuadPart = v88[7].AllocationSize.QuadPart;
    if ( !*(_QWORD *)(QuadPart + 104) )
    {
      NtfsAcquireExclusiveFcb(a1, QuadPart, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, (__int64)*v15, 0);
      NtfsReleaseFcb(a1, (__int64)*v15);
    }
    NtfsAcquirePagingResourceExclusive(v13, (__int64)*v15, 1u);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v96 = i;
      if ( (unsigned int)i >= 2 )
        break;
      v18 = *(const CLFS_LSN **)(a1 + 8 * i + 40);
      if ( !v18 || v18 == *v15 )
      {
        *(_QWORD *)(a1 + 8 * i + 40) = *v15;
        break;
      }
    }
    v19 = 1;
    v89 = 1;
    if ( (v88[20].ValidDataLength.LowPart & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3242376LL);
      ExRaiseStatus(-1073741202);
    }
    if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    {
      p_AllocationSize = &v88->AllocationSize;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v88, 0);
      TxfRebuildTxfStructuresForRecovery(a1, (__int64)p_AllocationSize, (__int64)a2, &ullOffset);
      v21 = *(_QWORD **)(p_AllocationSize[64].QuadPart + 56);
      LowPart = p_AllocationSize[23].LowPart;
      v23 = v21 + 10;
      if ( (LowPart & 8) != 0 )
        *v23 = (a4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      else
        *v23 = -*(_DWORD *)(v88[7].FileSize.QuadPart + 348) & (unsigned __int64)(a4
                                                                               + *(_DWORD *)(v88[7].FileSize.QuadPart
                                                                                           + 348)
                                                                               - 1);
      v24 = *(_QWORD *)(a3 + 160);
      if ( v24 )
      {
        TxfChargeQuotaToTxfFcb(a1, *v15, 0LL, v24);
        NtfsCheckpointCurrentTransaction(a1);
      }
      v21[12] = a5;
      v21[11] = a4;
      v21[33] = v23;
      ExReleaseResourceLite(*(PERESOURCE *)(ullOffset + 136));
      ullOffset = 0LL;
      goto LABEL_215;
    }
    if ( !(*v15)[37].ullOffset )
      TxfRebuildTxfStructuresForRecovery(a1, (__int64)v88, (__int64)a2, 0LL);
    if ( a7 )
    {
      if ( !TxfAlreadyWroteClr(a1, a2, 9, 1) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB0uLL, 0x31667854u);
        P = PoolWithTag;
        memset(PoolWithTag, 0, 0xB0uLL);
        v26 = *(_DWORD *)(a3 + 64);
        if ( v26 > 0xB0 )
          v26 = 176;
        memmove(PoolWithTag, (const void *)a3, v26);
        v105 = PoolWithTag;
        v106 = 176;
        v27 = 1;
        v28 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96)) + 176;
        if ( v28 > 0xB0 )
        {
          v107 = a3 + 176;
          v108 = v28 - 176;
          v27 = 2;
        }
        v29 = P;
        *(_WORD *)P = 65;
        v29[1] = 9;
        v30 = a5;
        *((_QWORD *)v29 + 16) = a5;
        *((_QWORD *)v29 + 17) = a4;
        *((_QWORD *)v29 + 15) = 0LL;
        *((_QWORD *)v29 + 14) = 0LL;
        v31 = 0;
        if ( (a2[2].offset.idxRecord & 0x20) == 0 )
          v31 = 4;
        TxfTransWriteLogArray((_DWORD)a2, (unsigned int)&v105, v27, v31, a1, 0, 1, 0, 0LL);
LABEL_43:
        v32 = a4;
        if ( v88[1].FileSize.QuadPart != a4 )
        {
          FileInformation = a4;
          NtfsReleasePagingResourcePriv(a4, (__int64)*v15);
          if ( a1 )
          {
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              v97 = j;
              if ( (unsigned int)j >= 2 )
                break;
              if ( *(const CLFS_LSN **)(a1 + 8 * j + 40) == *v15 )
                *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
            }
          }
          v19 = 0;
          v89 = 0;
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
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, Status, 3242663LL);
              ExRaiseStatus(Status);
            }
            NtfsAcquirePagingResourceExclusive(v32, (__int64)*v15, 1u);
            for ( k = 0LL; ; k = (unsigned int)(k + 1) )
            {
              v98 = k;
              if ( (unsigned int)k >= 2 )
                break;
              v36 = *(const CLFS_LSN **)(a1 + 8 * k + 40);
              if ( !v36 || v36 == *v15 )
              {
                *(_QWORD *)(a1 + 8 * k + 40) = *v15;
                break;
              }
            }
            NtfsAcquireExclusiveFcb(a1, (__int64)*v15, 0LL, 4);
            TxfFloatNonpagedScb(v37, v88);
            NtfsReleaseFcb(a1, (__int64)*v15);
            NtfsReleasePagingResourcePriv(v38, (__int64)*v15);
            if ( a1 )
            {
              for ( m = 0LL; ; m = (unsigned int)(m + 1) )
              {
                v99 = m;
                if ( (unsigned int)m >= 2 )
                  break;
                if ( *(const CLFS_LSN **)(a1 + 8 * m + 40) == *v15 )
                  *(_QWORD *)(a1 + 8 * m + 40) = 0LL;
              }
            }
          }
        }
        if ( !v19 )
        {
          NtfsAcquirePagingResourceExclusive(v32, (__int64)*v15, 1u);
          for ( n = 0LL; ; n = (unsigned int)(n + 1) )
          {
            v100 = n;
            if ( (unsigned int)n >= 2 )
              break;
            v41 = *(const CLFS_LSN **)(a1 + 8 * n + 40);
            if ( !v41 || v41 == *v15 )
            {
              *(_QWORD *)(a1 + 8 * n + 40) = *v15;
              break;
            }
          }
          if ( (v88[20].ValidDataLength.LowPart & 0x10000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3242684LL);
            ExRaiseStatus(-1073741202);
          }
        }
        v42 = &v88->AllocationSize;
        p_ValidDataLength = &v88[1].ValidDataLength;
        v91 = &v88[1].ValidDataLength;
        if ( v88[1].ValidDataLength.QuadPart <= v30 )
        {
          v68 = 0;
          goto LABEL_171;
        }
        NtfsPurgeFileRecordCache(a1);
        NtfsCreateInternalAttributeStream(a1, (__int64)v42, 0, 0, 0LL, 0LL);
        v44 = v42 + 23;
        v90 = v42 + 23;
        v45 = v42[23].LowPart;
        if ( (v45 & 0x20000) == 0 || v42[4].QuadPart >= v30 )
          goto LABEL_116;
        v46 = v42[56].QuadPart;
        if ( v30 < v46 )
          v46 = v30;
        if ( v46 <= p_ValidDataLength->QuadPart )
        {
LABEL_116:
          v51 = (__int64 *)v91;
          goto LABEL_117;
        }
        if ( (v45 & 0x200) != 0 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3242708LL);
          v44 = v90;
        }
        v47 = v44->LowPart;
        if ( (v44->LowPart & 0x20000) != 0 )
        {
          v48 = v42[56].QuadPart;
          if ( v48 < v46 )
          {
            v49 = (v44->LowPart & 0x200) == 0;
            goto LABEL_111;
          }
          if ( v91->QuadPart > v46 )
          {
            if ( *(_QWORD *)(v88[11].FileSize.QuadPart + 16) )
            {
              if ( v46 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v47 & 0x200) != 0 && v48 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3242708LL);
                  v44 = v90;
                }
                v42[56].QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v50 = (v46 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v50 < v48 )
                {
                  if ( (v47 & 0x200) != 0 && v48 != v50 && NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3242708LL);
                    v44 = v90;
                  }
                  v42[56].QuadPart = v50;
                }
                v30 = a5;
              }
              goto LABEL_115;
            }
            if ( (v47 & 0x200) == 0 )
              goto LABEL_114;
            v49 = v48 == v46;
LABEL_111:
            if ( !v49 && NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3242708LL);
              v44 = v90;
            }
LABEL_114:
            v42[56].QuadPart = v46;
          }
        }
LABEL_115:
        v51 = (__int64 *)v91;
        v91->QuadPart = v46;
LABEL_117:
        v103 = v88;
        v88[1].FileSize.QuadPart = v30;
        if ( (v44->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3242709LL);
          v44 = v90;
        }
        v52 = v44->LowPart;
        if ( (v44->LowPart & 0x20000) != 0 )
        {
          v53 = v88;
          v54 = v88[18].ValidDataLength.QuadPart;
          if ( v54 < v30 )
          {
            v55 = (v44->LowPart & 0x200) == 0;
            goto LABEL_134;
          }
          if ( *v51 <= v30 )
            goto LABEL_138;
          if ( !*(_QWORD *)(v88[11].FileSize.QuadPart + 16) || v30 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v52 & 0x200) == 0 )
            {
LABEL_137:
              v53[18].ValidDataLength.QuadPart = v30;
              goto LABEL_138;
            }
            v55 = v54 == v30;
LABEL_134:
            if ( !v55 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3242709LL);
            goto LABEL_137;
          }
          v56 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v56 < v54 )
          {
            if ( (v52 & 0x200) != 0 && v54 != v56 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3242709LL);
            v53[18].ValidDataLength.QuadPart = v56;
          }
        }
LABEL_138:
        v91->QuadPart = v30;
        v57 = v88;
        if ( v88[18].ValidDataLength.QuadPart > v30 )
          v88[18].ValidDataLength.QuadPart = v30;
        v58 = v88 + 1;
        v59 = (_FILE_OBJECT **)&v88[11];
        v102 = (_FILE_OBJECT **)&v88[11];
        NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v88[11].AllocationSize.QuadPart, v88 + 1, (__int64)v88);
        v60 = a4;
        if ( (v90->LowPart & 0x20000) == 0 || v103[1].FileSize.QuadPart >= a4 )
          goto LABEL_169;
        ValidDataLength = v57[18].ValidDataLength;
        if ( a4 < ValidDataLength.QuadPart )
          ValidDataLength.QuadPart = a4;
        v62 = v91;
        if ( ValidDataLength.QuadPart <= v91->QuadPart )
        {
LABEL_168:
          v60 = a4;
LABEL_169:
          v103[1].FileSize.QuadPart = v60;
          v67 = &v88->AllocationSize;
          NtfsSetBothCacheSizes(a1, *v59, v58, (__int64)v88);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v67, 0);
          v68 = 1;
          NtfsWriteFileSizes(a1, (__int64)v67, 0LL, 0, 1, 1);
LABEL_171:
          if ( !v68 )
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v88, 0);
          NtfsFlushFcb(a1, (__int64)*v15, 0);
          if ( a7 )
            v69 = (CLFS_LSN *)&a2[37];
          else
            v69 = plsn1;
          v70 = (_QWORD *)((unsigned __int64)v69 & -(__int64)(ClfsLsnLess(*v15 + 29, v69) != 0));
          if ( !v69 || (v73 = 1, ((*v15)->offset.cidContainer & 0x100000) != 0) )
            v73 = 0;
          TxfUpdateTxfDataAttributeMembers(a1, (__int64)*v15, v71, v72, v86, 0, v73, v69, v70, 0LL, 0LL, 0LL, 0LL);
          if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_BYTE *)(a3 + 170) & 8) != 0 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)((*v15)[37].ullOffset + 136), 1u);
            v74 = (__int64)*v15;
            ullOffset = (*v15)[37].ullOffset;
            v75 = ullOffset;
            TxfUnchargeQuotaFromTxfFcb(a1, v74, *(_QWORD *)(a3 + 160));
            ExReleaseResourceLite(*(PERESOURCE *)(v75 + 136));
            ullOffset = 0LL;
          }
          NtfsCheckpointCurrentTransaction(a1);
          v76 = v88;
          FileSize = v88[21].FileSize;
          if ( FileSize.QuadPart )
          {
            *(LARGE_INTEGER *)(FileSize.QuadPart + 96) = *v91;
            *(_QWORD *)(v76[21].FileSize.QuadPart + 104) = v76[1].FileSize.QuadPart;
            *(_DWORD *)(v76[21].FileSize.QuadPart + 24) = *(_DWORD *)(v76[21].FileSize.QuadPart + 24);
          }
          v78 = v76[21].FileSize;
          if ( v78.QuadPart )
          {
            v79 = *(_WORD *)(a3 + 170);
            if ( (v79 & 4) != 0 && (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
            {
              if ( (v79 & 1) != 0 )
                *(_DWORD *)(v78.QuadPart + 24) |= 8u;
              else
                *(_DWORD *)(v78.QuadPart + 24) &= ~8u;
              v80 = *(_QWORD *)(v76[21].FileSize.QuadPart + 56);
              if ( v80 )
              {
                while ( *(_WORD *)(v80 + 304) != *(_WORD *)(a3 + 168) )
                {
                  _InterlockedOr((volatile signed __int32 *)(v80 + 8), 0x2000u);
                  v80 = *(_QWORD *)(v80 + 32);
                }
                if ( (*(_BYTE *)(a3 + 170) & 2) != 0 )
                  _InterlockedOr((volatile signed __int32 *)(v80 + 8), 4u);
                else
                  _InterlockedAnd((volatile signed __int32 *)(v80 + 8), 0xFFFFFFFB);
                *(_QWORD *)(v80 + 88) = *(_QWORD *)(a3 + 152);
                *(_QWORD *)(v80 + 96) = *(_QWORD *)(a3 + 144);
              }
            }
          }
          goto LABEL_215;
        }
        if ( (v90->LowPart & 0x200) != 0 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3242726LL);
          v62 = v91;
        }
        v63 = v90->LowPart;
        if ( (v90->LowPart & 0x20000) != 0 )
        {
          v64 = v57[18].ValidDataLength.QuadPart;
          if ( v64 < ValidDataLength.QuadPart )
          {
            v65 = (v90->LowPart & 0x200) == 0;
            goto LABEL_162;
          }
          if ( v62->QuadPart > ValidDataLength.QuadPart )
          {
            if ( *(_QWORD *)(v88[11].FileSize.QuadPart + 16) && ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v66 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v66 < v64 )
              {
                if ( (v63 & 0x200) != 0 && v64 != v66 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3242726LL);
                v57[18].ValidDataLength.QuadPart = v66;
              }
              v59 = v102;
              goto LABEL_167;
            }
            if ( (v63 & 0x200) == 0 )
              goto LABEL_165;
            v65 = v64 == ValidDataLength.QuadPart;
LABEL_162:
            if ( !v65 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3242726LL);
LABEL_165:
            v57[18].ValidDataLength = ValidDataLength;
          }
        }
LABEL_167:
        *v91 = ValidDataLength;
        goto LABEL_168;
      }
    }
    else if ( !ClfsLsnLess(*v15 + 27, plsn1) )
    {
      goto LABEL_215;
    }
    v30 = a5;
    goto LABEL_43;
  }
  if ( (a2[2].offset.idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31066, "Status", v14);
    if ( v14 == -1073741801
      || (v81 = (unsigned int)(v14 + 1073741697), (unsigned int)v81 <= 0x22)
      && (v82 = 0x408000001LL, _bittest64(&v82, v81)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v14 == -1072037841
           || v14 == -1072037845
           || v14 == -1073741496
           || (unsigned int)(v14 + 1073741811) <= 0x15 && (v83 = 2097219, _bittest(&v83, v14 + 1073741811))
           || (v84 = (unsigned int)(v14 + 1073741667), (unsigned int)v84 <= 0x23)
           && (v85 = 0x800000041LL, _bittest64(&v85, v84))
           || v14 == -1073741202
           || v14 == -2147483626
           || v14 == -1073741435 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3242331LL);
  }
LABEL_215:
  if ( ullOffset )
    ExReleaseResourceLite(*(PERESOURCE *)(ullOffset + 136));
  if ( P )
    ExFreePoolWithTag(P, 0);
}
