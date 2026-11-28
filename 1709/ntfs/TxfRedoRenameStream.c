/*
 * XREFs of TxfRedoRenameStream @ 0x1C020E1B8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsReleaseAllResources @ 0x1C001756C (NtfsReleaseAllResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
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
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01AD930 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01C3330 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C01DB840 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DD05C (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRenameStream(_QWORD *a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // rax
  WCHAR *v9; // rax
  __int64 v10; // rcx
  const CLFS_LSN *v11; // rsi
  unsigned int i; // eax
  const CLFS_LSN *v13; // rdx
  __int64 v14; // r14
  __int64 ullOffset; // rdx
  struct _CC_FILE_SIZES *v16; // rbx
  __int64 v17; // rcx
  LARGE_INTEGER *p_AllocationSize; // r12
  struct _CC_FILE_SIZES *v19; // rbx
  __int64 v20; // r9
  struct _CC_FILE_SIZES *v21; // rbx
  __int64 v22; // rcx
  struct _CC_FILE_SIZES *v23; // r13
  _SLIST_ENTRY *QuadPart; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  __int64 v28; // rcx
  unsigned __int16 v29; // ax
  LARGE_INTEGER FileSize; // rcx
  struct _CC_FILE_SIZES *v31; // rbx
  unsigned __int16 LowPart; // ax
  struct _CC_FILE_SIZES *v33; // rbx
  LARGE_INTEGER *p_ValidDataLength; // r15
  DWORD v35; // eax
  struct _CC_FILE_SIZES *v36; // r12
  __int64 v37; // r14
  DWORD v38; // r8d
  signed __int64 v39; // rdx
  bool v40; // zf
  signed __int64 v41; // r12
  DWORD v42; // edx
  __int64 v43; // rcx
  bool v44; // zf
  PSLIST_ENTRY v45; // rbx
  struct _CC_FILE_SIZES *v46; // rbx
  LARGE_INTEGER *v47; // r15
  DWORD v48; // eax
  __int64 v49; // r14
  DWORD v50; // r8d
  signed __int64 v51; // rdx
  bool v52; // zf
  signed __int64 v53; // r12
  DWORD v54; // edx
  __int64 v55; // rcx
  bool v56; // zf
  PSLIST_ENTRY v57; // rbx
  int v58; // [rsp+20h] [rbp-168h]
  char v59; // [rsp+70h] [rbp-118h]
  struct _CC_FILE_SIZES *v60; // [rsp+78h] [rbp-110h] BYREF
  char v61; // [rsp+80h] [rbp-108h] BYREF
  char v62; // [rsp+81h] [rbp-107h]
  int v63; // [rsp+84h] [rbp-104h]
  const CLFS_LSN *v64; // [rsp+88h] [rbp-100h] BYREF
  struct _CC_FILE_SIZES *v65; // [rsp+90h] [rbp-F8h]
  unsigned int v66; // [rsp+98h] [rbp-F0h]
  __int64 v67; // [rsp+A0h] [rbp-E8h] BYREF
  CLFS_LSN plsn1; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v69; // [rsp+B0h] [rbp-D8h] BYREF
  UNICODE_STRING v70; // [rsp+B8h] [rbp-D0h] BYREF
  __int64 v71; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v72; // [rsp+D0h] [rbp-B8h] BYREF
  __int16 v73; // [rsp+D8h] [rbp-B0h]
  __int16 v74; // [rsp+DAh] [rbp-AEh]
  __int64 v75; // [rsp+E0h] [rbp-A8h]
  __int64 v76; // [rsp+E8h] [rbp-A0h] BYREF
  __int64 v77[19]; // [rsp+F0h] [rbp-98h] BYREF

  v72 = 0LL;
  v64 = 0LL;
  v67 = 0LL;
  v60 = 0LL;
  v71 = 0LL;
  v59 = 0;
  v61 = 0;
  v62 = 0;
  memset(v77, 0, 0x58uLL);
  v74 = 2 * *(_WORD *)(a3 + 96);
  v73 = v74;
  if ( v74 )
    v8 = a3 + *(unsigned __int16 *)(a3 + 98);
  else
    v8 = 0LL;
  v75 = v8;
  v70.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v70.Length = v70.MaximumLength;
  if ( v70.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v9 = 0LL;
  v70.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(
              (__int64)a1,
              a2,
              a3,
              a3 + 80,
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              &v61,
              &v76,
              &v69) >= 0 )
  {
    NtfsDecodeFileObject((__int64)a1, v69, (__int64)&v72, &v64, (__int64)&v67, (__int64)&v71, 1);
    v11 = v64;
    if ( !v64[13].ullOffset )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v64, 0LL, 0);
      NtfsAddPagingIoToFcb((__int64)a1, (__int64)v11, 0);
      NtfsReleaseFcb((__int64)a1, (__int64)v11);
    }
    NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v11, 1u);
    for ( i = 0; ; ++i )
    {
      v66 = i;
      if ( i >= 2 )
        break;
      v13 = (const CLFS_LSN *)a1[i + 5];
      if ( !v13 || v13 == v11 )
      {
        a1[i + 5] = v11;
        break;
      }
    }
    NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v11, 0LL, 0);
    v14 = v67;
    if ( (*(_DWORD *)(v67 + 496) & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 3233038LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, (int)v64, 3233038LL);
    }
    plsn1 = v11[28];
    if ( ClfsLsnLess(v11 + 28, v11 + 30) )
      plsn1 = v11[30];
    if ( ClfsLsnLess(&plsn1, a4) && !v61 )
    {
      NtfsFlushFcb((__int64)a1, (__int64)v11, 0);
      v59 = NtfsLookupInFileRecord(
              (__int64)a1,
              (__int64)v11,
              &v11[1],
              *(_DWORD *)(a3 + 108),
              &v70,
              0LL,
              1,
              0LL,
              0,
              (__int64)v77);
      v63 = NtOfsCreateAttributeEx((__int64)a1, (__int64)v11, &v70, 0x80u, 1, 0, (PSLIST_ENTRY *)&v60);
      if ( v63 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v63, 3233106LL);
        NtfsRaiseStatusInternal((__int64)a1, v63, 0, (int)v64, 3233106LL);
      }
      v65 = v60;
      if ( v60[1].FileSize.QuadPart )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 3233122LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, (int)v64, 3233122LL);
      }
      ullOffset = v11[25].ullOffset;
      if ( ullOffset )
        NtfsAcquireQuotaControl((__int64)a1, ullOffset);
      NtfsSnapshotScb((__int64)a1, v14);
      v16 = v60;
      NtfsSnapshotScb((__int64)a1, (__int64)v60);
      if ( !*(_WORD *)(v14 + 248) || !LOWORD(v16[10].FileSize.LowPart) )
        v62 = 1;
      p_AllocationSize = &v60[1].AllocationSize;
      if ( v60[1].AllocationSize.QuadPart )
      {
        if ( (v60[7].ValidDataLength.LowPart & 8) != 0 )
        {
          if ( !v59 )
          {
            NtfsCleanupAttributeContext(v17, v77);
            memset(v77, 0, 0x58uLL);
          }
          v19 = v60;
          if ( !NtfsLookupInFileRecord(
                  (__int64)a1,
                  v60[7].AllocationSize.QuadPart,
                  (_DWORD *)(v60[7].AllocationSize.QuadPart + 8),
                  v60[10].AllocationSize.LowPart,
                  (PCUNICODE_STRING)&v60[10].FileSize,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v77)
            && (v19[20].ValidDataLength.LowPart & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              (__int64)a1,
              2u,
              3233170,
              v20,
              (int *)(v19[7].AllocationSize.QuadPart + 8),
              v19[7].AllocationSize.QuadPart,
              0);
            NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900315592LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3233170LL);
            NtfsRaiseStatusInternal(
              (__int64)a1,
              -1073741566,
              v19[7].AllocationSize.QuadPart + 8,
              v19[7].AllocationSize.QuadPart,
              3233170LL);
          }
          if ( !*(_BYTE *)(v77[0] + 8) )
            NtfsConvertToNonresident((__int64)a1, (__int64)v11, v77[0], 1, v77);
        }
        v21 = v60;
        if ( !v60[11].AllocationSize.QuadPart )
          NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v60, 0, 0, (__int64)&unk_1C005A180, 0LL);
        NtfsDeleteAllocation(
          (__int64)a1,
          (_FILE_OBJECT *)v21[11].AllocationSize.QuadPart,
          v60,
          0LL,
          0x7FFFFFFFFFFFFFFFLL,
          1u,
          1);
        NtfsCheckpointCurrentTransaction((__int64)a1);
      }
      NtfsCleanupAttributeContext(v17, v77);
      v22 = *(_QWORD *)(v14 + 512);
      if ( v22 )
        NtfsGrowNameBuffer((const void **)(v22 + 8), v60[10].FileSize.LowPart);
      v23 = v60;
      QuadPart = (_SLIST_ENTRY *)v60[21].FileSize.QuadPart;
      if ( QuadPart )
        NtfsGrowNameBuffer((const void **)&QuadPart->Next + 1, *(_WORD *)(v14 + 248));
      NtfsRenameAttributePriv(a1, v14, (__int64)v60, *(_DWORD *)(a3 + 112) & 2, *(_WORD *)(v14 + 444));
      if ( !a4 || (v27 = 1, (v11->offset.cidContainer & 0x100000) != 0) )
        v27 = 0;
      TxfUpdateTxfDataAttributeMembers((__int64)a1, (__int64)v11, v25, v26, v58, 0, v27, a4, a4, 0LL, 0LL, 0LL, 0LL);
      NtfsCommitCurrentTransaction((__int64)a1);
      *(_DWORD *)(v69 + 80) |= 0x1000u;
      if ( v62 )
        NtfsUpdateDefaultDataScb(v14, (__int64)v60);
      v28 = *(_QWORD *)(v14 + 512);
      if ( v28 )
      {
        v29 = *(_WORD *)(v14 + 248);
        if ( v29 )
          memmove(*(void **)(v28 + 16), *(const void **)(v14 + 256), v29);
        *(_WORD *)(*(_QWORD *)(v14 + 512) + 8LL) = *(_WORD *)(v14 + 248);
      }
      FileSize = v23[21].FileSize;
      if ( FileSize.QuadPart )
      {
        v31 = v60;
        LowPart = v60[10].FileSize.LowPart;
        if ( LowPart )
          memmove(*(void **)(FileSize.QuadPart + 16), (const void *)v60[10].ValidDataLength.QuadPart, LowPart);
        *(_WORD *)(v23[21].FileSize.QuadPart + 8) = v31[10].FileSize.LowPart;
      }
      v33 = v60;
      NtfsDecrementCloseCounts((int)a1, (__int64)v60, 0, 1, 0, 1, 0LL);
      p_ValidDataLength = &v33[18].ValidDataLength;
      v33[18].ValidDataLength.QuadPart = 0LL;
      p_AllocationSize->QuadPart = 0LL;
      v35 = v33[7].ValidDataLength.LowPart;
      v36 = v65;
      if ( (v35 & 0x20000) == 0 || v65[1].FileSize.QuadPart >= 0 )
        goto LABEL_96;
      v37 = p_ValidDataLength->QuadPart;
      if ( p_ValidDataLength->QuadPart > 0 )
        v37 = 0LL;
      if ( v37 <= v33[1].ValidDataLength.QuadPart )
      {
LABEL_96:
        v36[1].FileSize.QuadPart = 0LL;
        if ( (v33[7].ValidDataLength.LowPart & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233297LL);
        v42 = v33[7].ValidDataLength.LowPart;
        if ( (v42 & 0x20000) == 0 )
          goto LABEL_111;
        v43 = p_ValidDataLength->QuadPart;
        if ( p_ValidDataLength->QuadPart >= 0 )
        {
          if ( v60[1].ValidDataLength.QuadPart <= 0 || *(_QWORD *)(v60[11].FileSize.QuadPart + 16) && v43 <= 0 )
            goto LABEL_111;
          if ( (v42 & 0x200) == 0 )
          {
LABEL_110:
            p_ValidDataLength->QuadPart = 0LL;
LABEL_111:
            v45 = (PSLIST_ENTRY)v60;
            v60[1].ValidDataLength.QuadPart = 0LL;
            LODWORD(v45[15].Next) = 0;
            LODWORD(v45[31].Next) |= 0x40u;
            NtfsTeardownStructures((__int64)a1, (__int64)v45, 0LL, 0, 0LL);
            NtfsReleaseAllResources((__int64)a1);
            TxfCloseHandlesForTransaction((__int64)a1, a2, 0);
            v60 = 0LL;
            goto LABEL_112;
          }
          v44 = v43 == 0;
        }
        else
        {
          v44 = (v33[7].ValidDataLength.LowPart & 0x200) == 0;
        }
        if ( !v44 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233297LL);
        goto LABEL_110;
      }
      if ( (v35 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233296LL);
      v38 = v33[7].ValidDataLength.LowPart;
      if ( (v38 & 0x20000) != 0 )
      {
        v39 = p_ValidDataLength->QuadPart;
        if ( p_ValidDataLength->QuadPart < v37 )
        {
          v40 = (v33[7].ValidDataLength.LowPart & 0x200) == 0;
          goto LABEL_91;
        }
        if ( v33[1].ValidDataLength.QuadPart > v37 )
        {
          if ( *(_QWORD *)(v60[11].FileSize.QuadPart + 16) && v37 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v41 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v41 < v39 )
            {
              if ( (v38 & 0x200) != 0 && v39 != v41 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233296LL);
              p_ValidDataLength->QuadPart = v41;
            }
            v36 = v65;
            goto LABEL_95;
          }
          if ( (v38 & 0x200) == 0 )
            goto LABEL_94;
          v40 = v39 == v37;
LABEL_91:
          if ( !v40 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233296LL);
LABEL_94:
          p_ValidDataLength->QuadPart = v37;
        }
      }
LABEL_95:
      v33[1].ValidDataLength.QuadPart = v37;
      goto LABEL_96;
    }
  }
LABEL_112:
  NtfsCleanupAttributeContext(v10, v77);
  v46 = v60;
  if ( v60 )
  {
    NtfsDecrementCloseCounts((int)a1, (__int64)v60, 0, 1, 0, 1, 0LL);
    if ( !v59 )
    {
      v47 = &v46[18].ValidDataLength;
      v46[18].ValidDataLength.QuadPart = 0LL;
      v46[1].AllocationSize.QuadPart = 0LL;
      v48 = v46[7].ValidDataLength.LowPart;
      if ( (v48 & 0x20000) == 0 || v46[1].FileSize.QuadPart >= 0 )
        goto LABEL_141;
      v49 = v47->QuadPart;
      if ( v47->QuadPart > 0 )
        v49 = 0LL;
      if ( v49 <= v46[1].ValidDataLength.QuadPart )
      {
LABEL_141:
        v60[1].FileSize.QuadPart = 0LL;
        if ( (v46[7].ValidDataLength.LowPart & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233357LL);
        v54 = v46[7].ValidDataLength.LowPart;
        if ( (v54 & 0x20000) == 0 )
          goto LABEL_156;
        v55 = v47->QuadPart;
        if ( v47->QuadPart >= 0 )
        {
          if ( v60[1].ValidDataLength.QuadPart <= 0 || *(_QWORD *)(v60[11].FileSize.QuadPart + 16) && v55 <= 0 )
            goto LABEL_156;
          if ( (v54 & 0x200) == 0 )
          {
LABEL_155:
            v47->QuadPart = 0LL;
LABEL_156:
            v57 = (PSLIST_ENTRY)v60;
            v60[1].ValidDataLength.QuadPart = 0LL;
            LODWORD(v57[15].Next) = 0;
            LODWORD(v57[31].Next) |= 0x40u;
            NtfsTeardownStructures((__int64)a1, (__int64)v57, 0LL, 0, 0LL);
            return;
          }
          v56 = v55 == 0;
        }
        else
        {
          v56 = (v46[7].ValidDataLength.LowPart & 0x200) == 0;
        }
        if ( !v56 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233357LL);
        goto LABEL_155;
      }
      if ( (v48 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233356LL);
      v50 = v46[7].ValidDataLength.LowPart;
      if ( (v50 & 0x20000) != 0 )
      {
        v51 = v47->QuadPart;
        if ( v47->QuadPart < v49 )
        {
          v52 = (v46[7].ValidDataLength.LowPart & 0x200) == 0;
          goto LABEL_136;
        }
        if ( v46[1].ValidDataLength.QuadPart > v49 )
        {
          if ( *(_QWORD *)(v60[11].FileSize.QuadPart + 16) && v49 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v53 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v53 < v51 )
            {
              if ( (v50 & 0x200) != 0 && v51 != v53 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233356LL);
              v47->QuadPart = v53;
            }
            goto LABEL_140;
          }
          if ( (v50 & 0x200) == 0 )
            goto LABEL_139;
          v52 = v51 == v49;
LABEL_136:
          if ( !v52 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233356LL);
LABEL_139:
          v47->QuadPart = v49;
        }
      }
LABEL_140:
      v46[1].ValidDataLength.QuadPart = v49;
      goto LABEL_141;
    }
  }
}
