/*
 * XREFs of TxfTransSetAttrSizes @ 0x1C0214FF0
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C00525BC (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A9C0C (NtfsAddPagingIoToFcb.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     NtfsFlushFcb @ 0x1C01C3330 (NtfsFlushFcb.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01F64A0 (TxfChargeQuotaToTxfFcb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01F9B04 (TxfRaiseBoundsCheckFailure.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01FAB38 (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfFloatNonpagedScb @ 0x1C0200E14 (TxfFloatNonpagedScb.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020A780 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfTransSetAttrSizes(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        LARGE_INTEGER a4,
        LARGE_INTEGER a5,
        CLFS_LSN *a6,
        int a7)
{
  CLFS_LSN *v10; // rbx
  BOOLEAN v11; // al
  CLFS_LSN *v12; // rcx
  NTSTATUS v13; // ebx
  const CLFS_LSN **v14; // rsi
  __int64 QuadPart; // rdx
  __int64 i; // rax
  const CLFS_LSN *v17; // rcx
  char v18; // r13
  LARGE_INTEGER *p_AllocationSize; // rbx
  _QWORD *v20; // r14
  DWORD LowPart; // eax
  unsigned __int64 *v22; // rbx
  __int64 v23; // r9
  PVOID PoolWithTag; // rbx
  unsigned int v25; // ecx
  unsigned __int16 v26; // dx
  int v27; // ecx
  LARGE_INTEGER *v28; // rbx
  LARGE_INTEGER v29; // r12
  __int64 v30; // rcx
  __int64 j; // rcx
  NTSTATUS v32; // eax
  __int64 k; // rax
  const CLFS_LSN *v34; // rcx
  __int64 v35; // rcx
  __int64 m; // rcx
  __int64 n; // rax
  const CLFS_LSN *v38; // rcx
  LARGE_INTEGER *v39; // rbx
  LARGE_INTEGER *p_ValidDataLength; // r13
  LARGE_INTEGER *v41; // r10
  DWORD v42; // eax
  LARGE_INTEGER v43; // r14
  DWORD v44; // edx
  signed __int64 v45; // r8
  bool v46; // zf
  signed __int64 v47; // r12
  LARGE_INTEGER *v48; // rbx
  DWORD v49; // edx
  struct _CC_FILE_SIZES *v50; // r14
  signed __int64 v51; // r8
  bool v52; // zf
  signed __int64 v53; // rbx
  struct _CC_FILE_SIZES *v54; // r13
  struct _CC_FILE_SIZES *v55; // r12
  _FILE_OBJECT **v56; // r14
  LARGE_INTEGER v57; // r8
  LARGE_INTEGER ValidDataLength; // rbx
  LARGE_INTEGER *v59; // rcx
  DWORD v60; // r9d
  signed __int64 v61; // rdx
  bool v62; // zf
  signed __int64 v63; // r14
  LARGE_INTEGER *v64; // rbx
  char v65; // r14
  CLFS_LSN *v66; // rbx
  _QWORD *v67; // rdx
  __int64 v68; // r8
  __int64 v69; // r9
  int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // rbx
  struct _CC_FILE_SIZES *v73; // rbx
  LARGE_INTEGER FileSize; // rcx
  LARGE_INTEGER v75; // rdx
  __int16 v76; // r8
  __int64 v77; // rcx
  unsigned __int64 v78; // rax
  __int64 v79; // rcx
  unsigned __int64 v80; // rax
  __int64 v81; // rcx
  int v82; // ecx
  int v83; // [rsp+20h] [rbp-138h]
  char v84[7]; // [rsp+71h] [rbp-E7h] BYREF
  struct _CC_FILE_SIZES *v85; // [rsp+78h] [rbp-E0h]
  char v86; // [rsp+80h] [rbp-D8h]
  LARGE_INTEGER *v87; // [rsp+88h] [rbp-D0h]
  LARGE_INTEGER *v88; // [rsp+90h] [rbp-C8h]
  NTSTATUS Status; // [rsp+98h] [rbp-C0h]
  __int64 ullOffset; // [rsp+A0h] [rbp-B8h] BYREF
  CLFS_LSN *plsn1; // [rsp+A8h] [rbp-B0h]
  PVOID P; // [rsp+B0h] [rbp-A8h]
  int v93; // [rsp+B8h] [rbp-A0h]
  int v94; // [rsp+BCh] [rbp-9Ch]
  int v95; // [rsp+C0h] [rbp-98h]
  int v96; // [rsp+C4h] [rbp-94h]
  int v97; // [rsp+C8h] [rbp-90h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-88h] BYREF
  _FILE_OBJECT **v99; // [rsp+D8h] [rbp-80h]
  struct _CC_FILE_SIZES *v100; // [rsp+E0h] [rbp-78h]
  LARGE_INTEGER FileInformation; // [rsp+E8h] [rbp-70h] BYREF
  CLFS_WRITE_ENTRY v102; // [rsp+F0h] [rbp-68h] BYREF
  __int64 v103; // [rsp+100h] [rbp-58h]
  int v104; // [rsp+108h] [rbp-50h]
  __int64 v105[9]; // [rsp+110h] [rbp-48h] BYREF

  ullOffset = 0LL;
  v84[0] = 0;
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
  v13 = TxfOpenFileCheckId(
          a1,
          (__int64)a2,
          a3,
          a3 + 80,
          (unsigned __int16 *)(a3 + 96),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          v84,
          v105,
          &FileObject);
  Status = v13;
  if ( v13 >= 0 && !v84[0] )
  {
    v85 = (struct _CC_FILE_SIZES *)*((_QWORD *)FileObject + 3);
    v14 = (const CLFS_LSN **)&v85[7];
    QuadPart = v85[7].AllocationSize.QuadPart;
    if ( !*(_QWORD *)(QuadPart + 104) )
    {
      NtfsAcquireExclusiveFcb(a1, QuadPart, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, (__int64)*v14, 0);
      NtfsReleaseFcb(a1, (__int64)*v14);
    }
    NtfsAcquirePagingResourceExclusive(a1, (__int64)*v14, 1u);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v93 = i;
      if ( (unsigned int)i >= 2 )
        break;
      v17 = *(const CLFS_LSN **)(a1 + 8 * i + 40);
      if ( !v17 || v17 == *v14 )
      {
        *(_QWORD *)(a1 + 8LL * (unsigned int)i + 40) = *v14;
        break;
      }
    }
    v18 = 1;
    v86 = 1;
    if ( (v85[20].ValidDataLength.LowPart & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3242313LL);
      ExRaiseStatus(-1073741202);
    }
    if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    {
      p_AllocationSize = &v85->AllocationSize;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v85, 0);
      TxfRebuildTxfStructuresForRecovery(a1, (__int64)p_AllocationSize, (__int64)a2, &ullOffset);
      v20 = *(_QWORD **)(p_AllocationSize[64].QuadPart + 56);
      LowPart = p_AllocationSize[23].LowPart;
      v22 = v20 + 10;
      if ( (LowPart & 8) != 0 )
        *v22 = (a4.QuadPart + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      else
        *v22 = -*(_DWORD *)(v85[7].FileSize.QuadPart + 348) & (a4.QuadPart
                                                             + *(_DWORD *)(v85[7].FileSize.QuadPart + 348)
                                                             - 1);
      v23 = *(_QWORD *)(a3 + 160);
      if ( v23 )
      {
        TxfChargeQuotaToTxfFcb(a1, *v14, 0LL, v23);
        NtfsCheckpointCurrentTransaction(a1);
      }
      v20[12] = a5.QuadPart;
      v20[11] = a4.QuadPart;
      v20[33] = v22;
      ExReleaseResourceLite(*(PERESOURCE *)(ullOffset + 136));
      ullOffset = 0LL;
      goto LABEL_216;
    }
    if ( !(*v14)[38].ullOffset )
      TxfRebuildTxfStructuresForRecovery(a1, (__int64)v85, (__int64)a2, 0LL);
    if ( a7 )
    {
      if ( !TxfAlreadyWroteClr(a1, a2, 9, 1) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB0uLL, 0x31667854u);
        P = PoolWithTag;
        memset(PoolWithTag, 0, 0xB0uLL);
        v25 = *(_DWORD *)(a3 + 64);
        if ( v25 > 0xB0 )
          v25 = 176;
        memmove(PoolWithTag, (const void *)a3, v25);
        v102.Buffer = PoolWithTag;
        v102.ByteLength = 176;
        v26 = 1;
        v27 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96));
        if ( (unsigned int)(v27 + 176) > 0xB0 )
        {
          v103 = a3 + 176;
          v104 = v27;
          v26 = 2;
        }
        v28 = (LARGE_INTEGER *)P;
        *(_WORD *)P = 65;
        v28->HighPart = 9;
        v29 = a5;
        v28[16] = a5;
        v28[17] = a4;
        v28[15].QuadPart = 0LL;
        v28[14].QuadPart = 0LL;
        TxfTransWriteLogArray(
          (__int64)a2,
          &v102,
          v26,
          ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
          a1,
          0,
          1,
          0,
          0LL);
LABEL_41:
        if ( v85[1].FileSize.QuadPart != a4.QuadPart )
        {
          FileInformation = a4;
          v30 = (__int64)*v14;
          if ( LOWORD((*v14)->offset.idxRecord) != 1794 )
            v30 = *(_QWORD *)(v30 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v30 + 104));
          if ( a1 )
          {
            for ( j = 0LL; ; j = (unsigned int)(j + 1) )
            {
              v94 = j;
              if ( (unsigned int)j >= 2 )
                break;
              if ( *(const CLFS_LSN **)(a1 + 8 * j + 40) == *v14 )
                *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
            }
          }
          v18 = 0;
          v86 = 0;
          while ( 1 )
          {
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            NtfsPurgeFileRecordCache(a1);
            v32 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
            Status = v32;
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( !v32 )
              break;
            if ( v32 != -1073741245 || (a2[2].offset.idxRecord & 8) != 0 || (*(_DWORD *)(a1 + 396) & 0x40) == 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3242600LL);
              ExRaiseStatus(Status);
            }
            NtfsAcquirePagingResourceExclusive(a1, (__int64)*v14, 1u);
            for ( k = 0LL; ; k = (unsigned int)(k + 1) )
            {
              v95 = k;
              if ( (unsigned int)k >= 2 )
                break;
              v34 = *(const CLFS_LSN **)(a1 + 8 * k + 40);
              if ( !v34 || v34 == *v14 )
              {
                *(_QWORD *)(a1 + 8LL * (unsigned int)k + 40) = *v14;
                break;
              }
            }
            NtfsAcquireExclusiveFcb(a1, (__int64)*v14, 0LL, 4);
            TxfFloatNonpagedScb(a1, v85);
            NtfsReleaseFcb(a1, (__int64)*v14);
            v35 = (__int64)*v14;
            if ( LOWORD((*v14)->offset.idxRecord) != 1794 )
              v35 = *(_QWORD *)(v35 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v35 + 104));
            if ( a1 )
            {
              for ( m = 0LL; ; m = (unsigned int)(m + 1) )
              {
                v96 = m;
                if ( (unsigned int)m >= 2 )
                  break;
                if ( *(const CLFS_LSN **)(a1 + 8 * m + 40) == *v14 )
                  *(_QWORD *)(a1 + 8 * m + 40) = 0LL;
              }
            }
          }
        }
        if ( !v18 )
        {
          NtfsAcquirePagingResourceExclusive(a1, (__int64)*v14, 1u);
          for ( n = 0LL; ; n = (unsigned int)(n + 1) )
          {
            v97 = n;
            if ( (unsigned int)n >= 2 )
              break;
            v38 = *(const CLFS_LSN **)(a1 + 8 * n + 40);
            if ( !v38 || v38 == *v14 )
            {
              *(_QWORD *)(a1 + 8LL * (unsigned int)n + 40) = *v14;
              break;
            }
          }
          if ( (v85[20].ValidDataLength.LowPart & 0x10000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3242621LL);
            ExRaiseStatus(-1073741202);
          }
        }
        v39 = &v85->AllocationSize;
        p_ValidDataLength = &v85[1].ValidDataLength;
        v88 = &v85[1].ValidDataLength;
        if ( v85[1].ValidDataLength.QuadPart <= v29.QuadPart )
        {
          v65 = 0;
          goto LABEL_173;
        }
        NtfsPurgeFileRecordCache(a1);
        NtfsCreateInternalAttributeStream(a1, (__int64)v39, 0, 0, 0LL, 0LL);
        v41 = v39 + 23;
        v87 = v39 + 23;
        v42 = v39[23].LowPart;
        if ( (v42 & 0x20000) == 0 || v39[4].QuadPart >= v29.QuadPart )
          goto LABEL_118;
        v43 = v39[56];
        if ( v29.QuadPart < v43.QuadPart )
          v43 = v29;
        if ( v43.QuadPart <= p_ValidDataLength->QuadPart )
        {
LABEL_118:
          v48 = v88;
          goto LABEL_119;
        }
        if ( (v42 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3242645LL);
          v41 = v87;
        }
        v44 = v41->LowPart;
        if ( (v41->LowPart & 0x20000) != 0 )
        {
          v45 = v39[56].QuadPart;
          if ( v45 < v43.QuadPart )
          {
            v46 = (v41->LowPart & 0x200) == 0;
            goto LABEL_113;
          }
          if ( v88->QuadPart > v43.QuadPart )
          {
            if ( *(_QWORD *)(v85[11].FileSize.QuadPart + 16) )
            {
              if ( v43.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v44 & 0x200) != 0 && v45 != 0x7FFFFFFFFFFFFFFFLL && (_BYTE)NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242645LL);
                  v41 = v87;
                }
                v39[56].QuadPart = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v47 = (v43.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v47 < v45 )
                {
                  if ( (v44 & 0x200) != 0 && v45 != v47 && (_BYTE)NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242645LL);
                    v41 = v87;
                  }
                  v39[56].QuadPart = v47;
                }
                v29 = a5;
              }
              goto LABEL_117;
            }
            if ( (v44 & 0x200) == 0 )
              goto LABEL_116;
            v46 = v45 == v43.QuadPart;
LABEL_113:
            if ( !v46 && (_BYTE)NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242645LL);
              v41 = v87;
            }
LABEL_116:
            v39[56] = v43;
          }
        }
LABEL_117:
        v48 = v88;
        *v88 = v43;
LABEL_119:
        v100 = v85;
        v85[1].FileSize = v29;
        if ( (v41->LowPart & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3242646LL);
          v41 = v87;
        }
        v49 = v41->LowPart;
        if ( (v41->LowPart & 0x20000) != 0 )
        {
          v50 = v85;
          v51 = v85[18].ValidDataLength.QuadPart;
          if ( v51 < v29.QuadPart )
          {
            v52 = (v41->LowPart & 0x200) == 0;
            goto LABEL_136;
          }
          if ( v48->QuadPart <= v29.QuadPart )
            goto LABEL_140;
          if ( !*(_QWORD *)(v85[11].FileSize.QuadPart + 16) || v29.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v49 & 0x200) == 0 )
            {
LABEL_139:
              v50[18].ValidDataLength = v29;
              goto LABEL_140;
            }
            v52 = v51 == v29.QuadPart;
LABEL_136:
            if ( !v52 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242646LL);
            goto LABEL_139;
          }
          v53 = (v29.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v53 < v51 )
          {
            if ( (v49 & 0x200) != 0 && v51 != v53 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242646LL);
            v50[18].ValidDataLength.QuadPart = v53;
          }
        }
LABEL_140:
        *v88 = v29;
        v54 = v85;
        if ( v85[18].ValidDataLength.QuadPart > v29.QuadPart )
          v85[18].ValidDataLength = v29;
        v55 = v85 + 1;
        v56 = (_FILE_OBJECT **)&v85[11];
        v99 = (_FILE_OBJECT **)&v85[11];
        NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)v85[11].AllocationSize.QuadPart, v85 + 1, (__int64)v85);
        v57 = a4;
        if ( (v87->LowPart & 0x20000) == 0 || v100[1].FileSize.QuadPart >= a4.QuadPart )
          goto LABEL_171;
        ValidDataLength = v54[18].ValidDataLength;
        if ( a4.QuadPart < ValidDataLength.QuadPart )
          ValidDataLength = a4;
        v59 = v88;
        if ( ValidDataLength.QuadPart <= v88->QuadPart )
        {
LABEL_170:
          v57 = a4;
LABEL_171:
          v100[1].FileSize = v57;
          v64 = &v85->AllocationSize;
          NtfsSetBothCacheSizes(a1, *v56, v55, (__int64)v85);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v64, 0);
          v65 = 1;
          NtfsWriteFileSizes(a1, (__int64)v64, 0LL, 0, 1, 1);
LABEL_173:
          if ( !v65 )
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v85, 0);
          NtfsFlushFcb(a1, (__int64)*v14, 0);
          if ( a7 )
            v66 = (CLFS_LSN *)&a2[37];
          else
            v66 = plsn1;
          v67 = (_QWORD *)((unsigned __int64)v66 & -(__int64)(ClfsLsnLess(*v14 + 30, v66) != 0));
          if ( !v66 || (v70 = 1, ((*v14)->offset.cidContainer & 0x100000) != 0) )
            v70 = 0;
          TxfUpdateTxfDataAttributeMembers(a1, (__int64)*v14, v68, v69, v83, 0, v70, v66, v67, 0LL, 0LL, 0LL, 0LL);
          if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_BYTE *)(a3 + 170) & 8) != 0 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)((*v14)[38].ullOffset + 136), 1u);
            v71 = (__int64)*v14;
            ullOffset = (*v14)[38].ullOffset;
            v72 = ullOffset;
            TxfUnchargeQuotaFromTxfFcb(a1, v71, *(_QWORD *)(a3 + 160));
            ExReleaseResourceLite(*(PERESOURCE *)(v72 + 136));
            ullOffset = 0LL;
          }
          NtfsCheckpointCurrentTransaction(a1);
          v73 = v85;
          FileSize = v85[21].FileSize;
          if ( FileSize.QuadPart )
          {
            *(LARGE_INTEGER *)(FileSize.QuadPart + 96) = *v88;
            *(_QWORD *)(v73[21].FileSize.QuadPart + 104) = v73[1].FileSize.QuadPart;
            *(_DWORD *)(v73[21].FileSize.QuadPart + 24) = *(_DWORD *)(v73[21].FileSize.QuadPart + 24);
          }
          v75 = v73[21].FileSize;
          if ( v75.QuadPart )
          {
            v76 = *(_WORD *)(a3 + 170);
            if ( (v76 & 4) != 0 && (*(_BYTE *)(a1 + 396) & 0x40) != 0 )
            {
              if ( (v76 & 1) != 0 )
                *(_DWORD *)(v75.QuadPart + 24) |= 8u;
              else
                *(_DWORD *)(v75.QuadPart + 24) &= ~8u;
              v77 = *(_QWORD *)(v73[21].FileSize.QuadPart + 56);
              if ( v77 )
              {
                while ( *(_WORD *)(v77 + 304) != *(_WORD *)(a3 + 168) )
                {
                  _InterlockedOr((volatile signed __int32 *)(v77 + 8), 0x2000u);
                  v77 = *(_QWORD *)(v77 + 32);
                }
                if ( (*(_BYTE *)(a3 + 170) & 2) != 0 )
                  _InterlockedOr((volatile signed __int32 *)(v77 + 8), 4u);
                else
                  _InterlockedAnd((volatile signed __int32 *)(v77 + 8), 0xFFFFFFFB);
                *(_QWORD *)(v77 + 88) = *(_QWORD *)(a3 + 152);
                *(_QWORD *)(v77 + 96) = *(_QWORD *)(a3 + 144);
              }
            }
          }
          goto LABEL_216;
        }
        if ( (v87->LowPart & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3242663LL);
          v59 = v88;
        }
        v60 = v87->LowPart;
        if ( (v87->LowPart & 0x20000) != 0 )
        {
          v61 = v54[18].ValidDataLength.QuadPart;
          if ( v61 < ValidDataLength.QuadPart )
          {
            v62 = (v87->LowPart & 0x200) == 0;
            goto LABEL_164;
          }
          if ( v59->QuadPart > ValidDataLength.QuadPart )
          {
            if ( *(_QWORD *)(v85[11].FileSize.QuadPart + 16) && ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v63 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v63 < v61 )
              {
                if ( (v60 & 0x200) != 0 && v61 != v63 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242663LL);
                v54[18].ValidDataLength.QuadPart = v63;
              }
              v56 = v99;
              goto LABEL_169;
            }
            if ( (v60 & 0x200) == 0 )
              goto LABEL_167;
            v62 = v61 == ValidDataLength.QuadPart;
LABEL_164:
            if ( !v62 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3242663LL);
LABEL_167:
            v54[18].ValidDataLength = ValidDataLength;
          }
        }
LABEL_169:
        *v88 = ValidDataLength;
        goto LABEL_170;
      }
    }
    else if ( !ClfsLsnLess(*v14 + 28, plsn1) )
    {
      goto LABEL_216;
    }
    v29 = a5;
    goto LABEL_41;
  }
  if ( (a2[2].offset.idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31003, "Status", v13);
    if ( v13 == -1073741801
      || (v78 = (unsigned int)(v13 + 1073741697), (unsigned int)v78 <= 0x22)
      && (v79 = 0x408000001LL, _bittest64(&v79, v78)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v13 == -1072037845
           || v13 == -1073741202
           || v13 == -1073741435
           || v13 == -1073741496
           || (v80 = (unsigned int)(v13 + 1073741667), (unsigned int)v80 <= 0x23)
           && (v81 = 0x800000041LL, _bittest64(&v81, v80))
           || (unsigned int)(v13 + 1073741811) <= 0x15 && (v82 = 2097219, _bittest(&v82, v13 + 1073741811))
           || v13 == -2147483626
           || v13 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3242268LL);
  }
LABEL_216:
  if ( ullOffset )
    ExReleaseResourceLite(*(PERESOURCE *)(ullOffset + 136));
  if ( P )
    ExFreePoolWithTag(P, 0);
}
