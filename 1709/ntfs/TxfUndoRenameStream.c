/*
 * XREFs of TxfUndoRenameStream @ 0x1C02191C8
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C02094D8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseAllResources @ 0x1C001756C (NtfsReleaseAllResources.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C00525BC (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A9C0C (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfCloseHandlesForTransaction @ 0x1C01428F8 (TxfCloseHandlesForTransaction.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01AD930 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01C3330 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C01DB840 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DD05C (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C0212D0C (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoRenameStream(
        _QWORD *a1,
        const CLFS_LSN *a2,
        __int64 a3,
        const CLFS_LSN *a4,
        CLFS_LSN *plsn2,
        int a6)
{
  WCHAR *v10; // rax
  int v11; // eax
  int v12; // ebx
  __int64 idxRecord; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  const CLFS_LSN *v19; // r14
  unsigned int i; // eax
  const CLFS_LSN *v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rdx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  ULONGLONG ullOffset; // rax
  char v30; // al
  const CLFS_LSN *v31; // rbx
  __int64 v32; // rdx
  struct _CC_FILE_SIZES *v33; // rbx
  __int64 v34; // rcx
  LARGE_INTEGER *p_AllocationSize; // r12
  struct _CC_FILE_SIZES *v36; // rbx
  __int64 v37; // r9
  struct _CC_FILE_SIZES *v38; // rbx
  __int64 v39; // rcx
  struct _CC_FILE_SIZES *v40; // r15
  _SLIST_ENTRY *QuadPart; // rcx
  PSLIST_ENTRY v42; // rbx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rcx
  unsigned __int16 v46; // ax
  LARGE_INTEGER FileSize; // rcx
  struct _CC_FILE_SIZES *v48; // rbx
  unsigned __int16 LowPart; // ax
  struct _CC_FILE_SIZES *v50; // rbx
  LARGE_INTEGER *p_ValidDataLength; // r15
  DWORD v52; // eax
  __int64 v53; // r14
  DWORD v54; // r8d
  signed __int64 v55; // rdx
  bool v56; // zf
  signed __int64 v57; // r12
  DWORD v58; // edx
  __int64 v59; // rcx
  bool v60; // zf
  PSLIST_ENTRY v61; // rbx
  struct _CC_FILE_SIZES *v62; // rbx
  LARGE_INTEGER *v63; // r15
  DWORD v64; // eax
  __int64 v65; // r14
  DWORD v66; // r8d
  signed __int64 v67; // rdx
  bool v68; // zf
  signed __int64 v69; // r12
  DWORD v70; // edx
  __int64 v71; // rcx
  bool v72; // zf
  PSLIST_ENTRY v73; // rbx
  int v74; // [rsp+20h] [rbp-1E8h]
  char v75; // [rsp+70h] [rbp-198h]
  struct _CC_FILE_SIZES *v76; // [rsp+78h] [rbp-190h] BYREF
  char v77; // [rsp+80h] [rbp-188h] BYREF
  char v78; // [rsp+81h] [rbp-187h]
  char v79; // [rsp+82h] [rbp-186h]
  int v80; // [rsp+84h] [rbp-184h]
  CLFS_LSN plsn1; // [rsp+88h] [rbp-180h] BYREF
  const CLFS_LSN *v82; // [rsp+90h] [rbp-178h] BYREF
  ULONGLONG v83; // [rsp+98h] [rbp-170h] BYREF
  const CLFS_LSN *v84; // [rsp+A0h] [rbp-168h]
  unsigned int v85; // [rsp+A8h] [rbp-160h]
  __int64 v86; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v87[2]; // [rsp+B8h] [rbp-150h] BYREF
  UNICODE_STRING v88; // [rsp+C8h] [rbp-140h] BYREF
  __int64 v89; // [rsp+D8h] [rbp-130h] BYREF
  __int64 v90; // [rsp+E0h] [rbp-128h] BYREF
  CLFS_WRITE_ENTRY v91; // [rsp+E8h] [rbp-120h] BYREF
  __int64 v92; // [rsp+F8h] [rbp-110h]
  int v93; // [rsp+100h] [rbp-108h]
  __int64 v94; // [rsp+108h] [rbp-100h] BYREF
  __int64 v95[12]; // [rsp+110h] [rbp-F8h] BYREF
  _OWORD v96[5]; // [rsp+170h] [rbp-98h] BYREF

  v84 = a2;
  v87[1] = (__int64)a1;
  v90 = 0LL;
  v82 = 0LL;
  v86 = 0LL;
  v76 = 0LL;
  v89 = 0LL;
  v75 = 0;
  v77 = 0;
  v79 = 0;
  v78 = 0;
  memset(v95, 0, 0x58uLL);
  v88.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v88.Length = v88.MaximumLength;
  if ( v88.MaximumLength )
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v10 = 0LL;
  v88.Buffer = v10;
  v11 = TxfOpenFileCheckId(
          (__int64)a1,
          (__int64)a2,
          a3,
          a3 + 80,
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v77,
          &v94,
          v87);
  v12 = v11;
  if ( v11 < 0 )
  {
    idxRecord = a2[2].offset.idxRecord;
    if ( (idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22232, "Status", v11);
      if ( v12 == -1073741801
        || (v14 = (unsigned int)(v12 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v16 = (unsigned int)(v12 + 1073741667), (unsigned int)v16 <= 0x23)
             && (v17 = 0x800000041LL, _bittest64(&v17, v16))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3233497LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3233498LL);
      ExRaiseStatus(-1073741566);
    }
    goto LABEL_159;
  }
  NtfsDecodeFileObject((__int64)a1, v87[0], (__int64)&v90, &v82, (__int64)&v86, (__int64)&v89, 1);
  v19 = v82;
  if ( !v82[13].ullOffset )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v82, 0LL, 0);
    NtfsAddPagingIoToFcb((__int64)a1, (__int64)v19, 0);
    NtfsReleaseFcb((__int64)a1, (__int64)v19);
  }
  NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v19, 1u);
  for ( i = 0; ; ++i )
  {
    v85 = i;
    if ( i >= 2 )
      break;
    v21 = (const CLFS_LSN *)a1[i + 5];
    if ( !v21 || v21 == v19 )
    {
      a1[i + 5] = v19;
      break;
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v19, 0LL, 0);
  v22 = v86;
  if ( (*(_DWORD *)(v86 + 496) & 0x10000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 3233535LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, (int)v82, 3233535LL);
  }
  if ( (v84[2].offset.idxRecord & 0x1000) == 0 )
  {
    plsn1 = v19[28];
    if ( ClfsLsnLess(v19 + 28, v19 + 30) )
      plsn1 = v19[30];
    if ( v77 )
    {
      if ( (v84[2].offset.idxRecord & 0x10) == 0 )
      {
        if ( plsn2 )
        {
          if ( !ClfsLsnLess(&plsn1, plsn2) )
            goto LABEL_159;
        }
        else if ( !ClfsLsnLess(&plsn1, a4) )
        {
          goto LABEL_159;
        }
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22320, "Status", v12);
      if ( v12 == -1073741801
        || (v24 = (unsigned int)(v12 + 1073741697), (unsigned int)v24 <= 0x22)
        && (v25 = 0x408000001LL, _bittest64(&v25, v24)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v26 = (unsigned int)(v12 + 1073741667), (unsigned int)v26 <= 0x23)
             && (v27 = 0x800000041LL, _bittest64(&v27, v26))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v28 = 2097219, _bittest(&v28, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3233585LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3233586LL);
      ExRaiseStatus(-1073741566);
    }
    if ( a6 )
    {
      v31 = v84;
      if ( !TxfAlreadyWroteClr((__int64)a1, v84, *(_DWORD *)(a3 + 4), 1) )
      {
        v96[0] = *(_OWORD *)a3;
        v96[1] = *(_OWORD *)(a3 + 16);
        v96[2] = *(_OWORD *)(a3 + 32);
        v96[3] = *(_OWORD *)(a3 + 48);
        v96[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v96[0]) = 65;
        v91.Buffer = v96;
        v91.ByteLength = 80;
        v92 = a3 + 80;
        v93 = *(_DWORD *)(a3 + 64) - 80;
        TxfTransWriteLogArray(
          (__int64)v31,
          &v91,
          2u,
          ~(unsigned __int8)(v31[2].offset.idxRecord >> 3) & 4,
          (__int64)a1,
          0,
          1,
          0,
          0LL);
      }
      ullOffset = v31[37].ullOffset;
      goto LABEL_77;
    }
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(0LL, v23, &plsn1, a4, plsn2) )
      {
        ullOffset = plsn2->ullOffset;
LABEL_77:
        v83 = ullOffset;
        v30 = 1;
LABEL_78:
        if ( !v30 )
          goto LABEL_159;
        NtfsFlushFcb((__int64)a1, (__int64)v19, 0);
        v75 = NtfsLookupInFileRecord(
                (__int64)a1,
                (__int64)v19,
                &v19[1],
                *(_DWORD *)(a3 + 100),
                &v88,
                0LL,
                1,
                0LL,
                0,
                (__int64)v95);
        v80 = NtOfsCreateAttributeEx((__int64)a1, (__int64)v19, &v88, 0x80u, 1, 0, (PSLIST_ENTRY *)&v76);
        if ( v80 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v80, 3233754LL);
          NtfsRaiseStatusInternal((__int64)a1, v80, 0, (int)v82, 3233754LL);
        }
        v32 = v19[25].ullOffset;
        if ( v32 )
          NtfsAcquireQuotaControl((__int64)a1, v32);
        NtfsSnapshotScb((__int64)a1, v22);
        v33 = v76;
        NtfsSnapshotScb((__int64)a1, (__int64)v76);
        if ( !*(_WORD *)(v22 + 248) || !LOWORD(v33[10].FileSize.LowPart) )
          v78 = 1;
        p_AllocationSize = &v76[1].AllocationSize;
        if ( v76[1].AllocationSize.QuadPart )
        {
          if ( (v76[7].ValidDataLength.LowPart & 8) != 0 )
          {
            if ( !v75 )
            {
              NtfsCleanupAttributeContext(v34, v95);
              memset(v95, 0, 0x58uLL);
            }
            v36 = v76;
            if ( !NtfsLookupInFileRecord(
                    (__int64)a1,
                    v76[7].AllocationSize.QuadPart,
                    (_DWORD *)(v76[7].AllocationSize.QuadPart + 8),
                    v76[10].AllocationSize.LowPart,
                    (PCUNICODE_STRING)&v76[10].FileSize,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v95)
              && (v36[20].ValidDataLength.LowPart & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (__int64)a1,
                2u,
                3233805,
                v37,
                (int *)(v36[7].AllocationSize.QuadPart + 8),
                v36[7].AllocationSize.QuadPart,
                0);
              NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90031580DLL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3233805LL);
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                v36[7].AllocationSize.QuadPart + 8,
                v36[7].AllocationSize.QuadPart,
                3233805LL);
            }
            if ( !*(_BYTE *)(v95[0] + 8) )
              NtfsConvertToNonresident((__int64)a1, (__int64)v19, v95[0], 1, v95);
          }
          v38 = v76;
          if ( !v76[11].AllocationSize.QuadPart )
            NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v76, 0, 0, (__int64)&unk_1C005A180, 0LL);
          NtfsDeleteAllocation(
            (__int64)a1,
            (_FILE_OBJECT *)v38[11].AllocationSize.QuadPart,
            v76,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1u,
            1);
          NtfsCheckpointCurrentTransaction((__int64)a1);
        }
        NtfsCleanupAttributeContext(v34, v95);
        v39 = *(_QWORD *)(v22 + 512);
        if ( v39 )
          NtfsGrowNameBuffer((const void **)(v39 + 8), v76[10].FileSize.LowPart);
        v40 = v76;
        QuadPart = (_SLIST_ENTRY *)v76[21].FileSize.QuadPart;
        if ( QuadPart )
          NtfsGrowNameBuffer((const void **)&QuadPart->Next + 1, *(_WORD *)(v22 + 248));
        v42 = (PSLIST_ENTRY)v76;
        NtfsRenameAttributePriv(a1, v22, (__int64)v76, *(_DWORD *)(a3 + 112) & 1, *(_WORD *)(a3 + 116));
        TxfUpdateTxfDataAttributeMembers(
          (__int64)a1,
          (__int64)v19,
          v43,
          v44,
          v74,
          0,
          (v19->offset.cidContainer & 0x100000) == 0,
          &v83,
          &v83,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCommitCurrentTransaction((__int64)a1);
        *(_DWORD *)(v87[0] + 80) |= 0x1000u;
        if ( v78 )
          NtfsUpdateDefaultDataScb(v22, (__int64)v42);
        v45 = *(_QWORD *)(v22 + 512);
        if ( v45 )
        {
          v46 = *(_WORD *)(v22 + 248);
          if ( v46 )
            memmove(*(void **)(v45 + 16), *(const void **)(v22 + 256), v46);
          *(_WORD *)(*(_QWORD *)(v22 + 512) + 8LL) = *(_WORD *)(v22 + 248);
        }
        FileSize = v40[21].FileSize;
        if ( FileSize.QuadPart )
        {
          v48 = v76;
          LowPart = v76[10].FileSize.LowPart;
          if ( LowPart )
            memmove(*(void **)(FileSize.QuadPart + 16), (const void *)v76[10].ValidDataLength.QuadPart, LowPart);
          *(_WORD *)(v40[21].FileSize.QuadPart + 8) = v48[10].FileSize.LowPart;
        }
        v50 = v76;
        NtfsDecrementCloseCounts((int)a1, (__int64)v76, 0, 1, 0, 1, 0LL);
        p_ValidDataLength = &v50[18].ValidDataLength;
        v50[18].ValidDataLength.QuadPart = 0LL;
        p_AllocationSize->QuadPart = 0LL;
        v52 = v50[7].ValidDataLength.LowPart;
        if ( (v52 & 0x20000) == 0 || v50[1].FileSize.QuadPart >= 0 )
          goto LABEL_143;
        v53 = p_ValidDataLength->QuadPart;
        if ( p_ValidDataLength->QuadPart > 0 )
          v53 = 0LL;
        if ( v53 <= v50[1].ValidDataLength.QuadPart )
        {
LABEL_143:
          v76[1].FileSize.QuadPart = 0LL;
          if ( (v50[7].ValidDataLength.LowPart & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233932LL);
          v58 = v50[7].ValidDataLength.LowPart;
          if ( (v58 & 0x20000) == 0 )
            goto LABEL_158;
          v59 = p_ValidDataLength->QuadPart;
          if ( p_ValidDataLength->QuadPart >= 0 )
          {
            if ( v76[1].ValidDataLength.QuadPart <= 0 || *(_QWORD *)(v76[11].FileSize.QuadPart + 16) && v59 <= 0 )
              goto LABEL_158;
            if ( (v58 & 0x200) == 0 )
            {
LABEL_157:
              p_ValidDataLength->QuadPart = 0LL;
LABEL_158:
              v61 = (PSLIST_ENTRY)v76;
              v76[1].ValidDataLength.QuadPart = 0LL;
              LODWORD(v61[15].Next) = 0;
              LODWORD(v61[31].Next) |= 0x40u;
              NtfsTeardownStructures((__int64)a1, (__int64)v61, 0LL, 0, 0LL);
              NtfsReleaseAllResources((__int64)a1);
              TxfCloseHandlesForTransaction((__int64)a1, (__int64)v84, 0);
              v76 = 0LL;
              goto LABEL_159;
            }
            v60 = v59 == 0;
          }
          else
          {
            v60 = (v50[7].ValidDataLength.LowPart & 0x200) == 0;
          }
          if ( !v60 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233932LL);
          goto LABEL_157;
        }
        if ( (v52 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233931LL);
        v54 = v50[7].ValidDataLength.LowPart;
        if ( (v54 & 0x20000) != 0 )
        {
          v55 = p_ValidDataLength->QuadPart;
          if ( p_ValidDataLength->QuadPart < v53 )
          {
            v56 = (v50[7].ValidDataLength.LowPart & 0x200) == 0;
            goto LABEL_138;
          }
          if ( v50[1].ValidDataLength.QuadPart > v53 )
          {
            if ( *(_QWORD *)(v76[11].FileSize.QuadPart + 16) && v53 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v57 = (v53 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v57 < v55 )
              {
                if ( (v54 & 0x200) != 0 && v55 != v57 && (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233931LL);
                p_ValidDataLength->QuadPart = v57;
              }
              goto LABEL_142;
            }
            if ( (v54 & 0x200) == 0 )
              goto LABEL_141;
            v56 = v55 == v53;
LABEL_138:
            if ( !v56 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233931LL);
LABEL_141:
            p_ValidDataLength->QuadPart = v53;
          }
        }
LABEL_142:
        v50[1].ValidDataLength.QuadPart = v53;
        goto LABEL_143;
      }
    }
    else if ( ClfsLsnLess(&plsn1, a4) )
    {
      ullOffset = a4->ullOffset;
      goto LABEL_77;
    }
    v30 = v79;
    goto LABEL_78;
  }
LABEL_159:
  NtfsCleanupAttributeContext(idxRecord, v95);
  v62 = v76;
  if ( v76 )
  {
    NtfsDecrementCloseCounts((int)a1, (__int64)v76, 0, 1, 0, 1, 0LL);
    if ( !v75 )
    {
      v63 = &v62[18].ValidDataLength;
      v62[18].ValidDataLength.QuadPart = 0LL;
      v62[1].AllocationSize.QuadPart = 0LL;
      v64 = v62[7].ValidDataLength.LowPart;
      if ( (v64 & 0x20000) == 0 || v62[1].FileSize.QuadPart >= 0 )
        goto LABEL_188;
      v65 = v63->QuadPart;
      if ( v63->QuadPart > 0 )
        v65 = 0LL;
      if ( v65 <= v62[1].ValidDataLength.QuadPart )
      {
LABEL_188:
        v76[1].FileSize.QuadPart = 0LL;
        if ( (v62[7].ValidDataLength.LowPart & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233992LL);
        v70 = v62[7].ValidDataLength.LowPart;
        if ( (v70 & 0x20000) == 0 )
          goto LABEL_203;
        v71 = v63->QuadPart;
        if ( v63->QuadPart >= 0 )
        {
          if ( v76[1].ValidDataLength.QuadPart <= 0 || *(_QWORD *)(v76[11].FileSize.QuadPart + 16) && v71 <= 0 )
            goto LABEL_203;
          if ( (v70 & 0x200) == 0 )
          {
LABEL_202:
            v63->QuadPart = 0LL;
LABEL_203:
            v73 = (PSLIST_ENTRY)v76;
            v76[1].ValidDataLength.QuadPart = 0LL;
            LODWORD(v73[15].Next) = 0;
            LODWORD(v73[31].Next) |= 0x40u;
            NtfsTeardownStructures((__int64)a1, (__int64)v73, 0LL, 0, 0LL);
            return;
          }
          v72 = v71 == 0;
        }
        else
        {
          v72 = (v62[7].ValidDataLength.LowPart & 0x200) == 0;
        }
        if ( !v72 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233992LL);
        goto LABEL_202;
      }
      if ( (v64 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233991LL);
      v66 = v62[7].ValidDataLength.LowPart;
      if ( (v66 & 0x20000) != 0 )
      {
        v67 = v63->QuadPart;
        if ( v63->QuadPart < v65 )
        {
          v68 = (v62[7].ValidDataLength.LowPart & 0x200) == 0;
          goto LABEL_183;
        }
        if ( v62[1].ValidDataLength.QuadPart > v65 )
        {
          if ( *(_QWORD *)(v76[11].FileSize.QuadPart + 16) && v65 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v69 = (v65 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v69 < v67 )
            {
              if ( (v66 & 0x200) != 0 && v67 != v69 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233991LL);
              v63->QuadPart = v69;
            }
            goto LABEL_187;
          }
          if ( (v66 & 0x200) == 0 )
            goto LABEL_186;
          v68 = v67 == v65;
LABEL_183:
          if ( !v68 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233991LL);
LABEL_186:
          v63->QuadPart = v65;
        }
      }
LABEL_187:
      v62[1].ValidDataLength.QuadPart = v65;
      goto LABEL_188;
    }
  }
}
