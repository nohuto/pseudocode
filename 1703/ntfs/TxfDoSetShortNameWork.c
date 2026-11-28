/*
 * XREFs of TxfDoSetShortNameWork @ 0x1C01F8DE8
 * Callers:
 *     TxfRedoAddFileName @ 0x1C01FC324 (TxfRedoAddFileName.c)
 *     TxfUndoAddFileName @ 0x1C0207714 (TxfUndoAddFileName.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     TxfRaiseOnTempTransLock @ 0x1C0028B98 (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C004F0FC (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C004F314 (TxfDoTempTxLock.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsAddIndexEntry @ 0x1C00E0560 (NtfsAddIndexEntry.c)
 *     NtfsRenameLcb @ 0x1C00E8A6C (NtfsRenameLcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED63C (NtfsRemoveLinkViaFlags.c)
 *     NtfsLookupLcbByFlags @ 0x1C00EE3CC (NtfsLookupLcbByFlags.c)
 *     NtfsRemovePrefixSafe @ 0x1C00EED4C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfLookupIsoName @ 0x1C0154F24 (TxfLookupIsoName.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0198B60 (NtfsUpdateFileNameFlags.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01E8A58 (TxfRaiseBoundsCheckFailure.c)
 *     TxfComputeChildOpenResultCode @ 0x1C01EE8F4 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C01EEBC4 (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C01EEF18 (TxfOpenFileCheckId.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C01F0EAC (TxfReportDirNotifyOnAbort.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01F3970 (TxfOpenByNameInParentWithHandle.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01FBA7C (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfDoSetShortNameWork(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *a6,
        __int64 a7)
{
  __int64 v9; // rdi
  __int64 v10; // r15
  char v11; // r8
  __int16 v12; // ax
  char v13; // cl
  char v14; // r13
  int v15; // eax
  int v16; // ebx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // ecx
  __int64 v23; // r12
  __int16 v24; // cx
  bool v25; // zf
  unsigned __int16 v26; // cx
  WCHAR *v27; // r9
  __int64 v28; // rax
  void *v29; // rax
  int v30; // ebx
  char v31; // al
  __int64 v32; // rdx
  unsigned int v33; // eax
  unsigned int v34; // r13d
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // ecx
  char matched; // al
  char v41; // dl
  int v42; // eax
  const char *v43; // rdx
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  unsigned __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // ecx
  char v49; // r8
  int v50; // ecx
  const char *v51; // rax
  unsigned __int64 v52; // rax
  __int64 v53; // rcx
  unsigned __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // ecx
  __int64 v57; // r8
  __int64 v58; // r8
  _QWORD *v59; // rbx
  _QWORD *v60; // rax
  unsigned __int8 v61; // dl
  char v62; // r11
  __int64 v63; // r13
  __int64 v64; // r12
  __m128i v65; // xmm2
  unsigned __int64 v66; // rdi
  char *v67; // rbx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // r8
  __int64 v71; // rdx
  __int64 v72; // rcx
  char v73; // r9
  ULONGLONG v74; // rax
  __int64 v75; // r9
  __int64 v76; // r8
  char v77; // cl
  int v78; // eax
  __int16 v79; // ax
  unsigned __int16 v80; // ax
  void *v81; // rcx
  __int16 *v82; // rax
  __int64 v83; // rbx
  __int16 *v84; // rax
  __int64 v85; // rcx
  int plsn2; // [rsp+20h] [rbp-248h]
  CLFS_LSN *plsn2a; // [rsp+20h] [rbp-248h]
  int plsn2b; // [rsp+20h] [rbp-248h]
  int v89; // [rsp+28h] [rbp-240h]
  size_t v90; // [rsp+28h] [rbp-240h]
  char v91; // [rsp+28h] [rbp-240h]
  char v92; // [rsp+70h] [rbp-1F8h]
  char v93; // [rsp+71h] [rbp-1F7h]
  char i; // [rsp+71h] [rbp-1F7h]
  char v96; // [rsp+73h] [rbp-1F5h]
  char v97; // [rsp+76h] [rbp-1F2h]
  char v98; // [rsp+77h] [rbp-1F1h]
  char v99; // [rsp+78h] [rbp-1F0h]
  __int16 *v101; // [rsp+88h] [rbp-1E0h] BYREF
  PVOID P; // [rsp+90h] [rbp-1D8h]
  int v103[2]; // [rsp+98h] [rbp-1D0h] BYREF
  void *v104; // [rsp+A0h] [rbp-1C8h]
  unsigned __int64 v105; // [rsp+A8h] [rbp-1C0h] BYREF
  void *Src; // [rsp+B0h] [rbp-1B8h]
  __int64 ullOffset; // [rsp+B8h] [rbp-1B0h] BYREF
  __int64 v108; // [rsp+C0h] [rbp-1A8h]
  _QWORD *v109; // [rsp+C8h] [rbp-1A0h] BYREF
  void *v110[2]; // [rsp+D0h] [rbp-198h] BYREF
  CLFS_LSN *v111; // [rsp+E0h] [rbp-188h]
  __int128 v112; // [rsp+E8h] [rbp-180h] BYREF
  __int128 v113; // [rsp+F8h] [rbp-170h]
  __m128i v114; // [rsp+108h] [rbp-160h] BYREF
  __int64 v115; // [rsp+118h] [rbp-150h]
  int v116; // [rsp+120h] [rbp-148h]
  __int64 v117; // [rsp+128h] [rbp-140h]
  __int16 *v118; // [rsp+130h] [rbp-138h]
  __int64 v119; // [rsp+138h] [rbp-130h]
  __int64 v120; // [rsp+170h] [rbp-F8h]
  PVOID v121[12]; // [rsp+180h] [rbp-E8h] BYREF
  _OWORD v122[5]; // [rsp+1E0h] [rbp-88h] BYREF

  v9 = a1;
  *(_QWORD *)v103 = a1;
  v117 = a1;
  v111 = a6;
  v114.m128i_i64[0] = a7;
  *(_QWORD *)&v112 = 0LL;
  v109 = 0LL;
  v101 = 0LL;
  v10 = 0LL;
  P = 0LL;
  v97 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0xB4u )
    TxfRaiseBoundsCheckFailure();
  if ( !a4 && !a5 && (*(_BYTE *)a3 & 0x40) == 0 )
  {
    v11 = 0;
    v96 = 0;
    v12 = *(_WORD *)(a3 + 172);
    if ( (v12 & 0x10) == 0 )
      goto LABEL_9;
LABEL_10:
    v98 = 1;
    goto LABEL_11;
  }
  v11 = 1;
  v96 = 1;
  v12 = *(_WORD *)(a3 + 172);
  if ( (v12 & 0x80u) == 0 )
    goto LABEL_10;
LABEL_9:
  v98 = 0;
LABEL_11:
  if ( !v11 || (v13 = 1, (v12 & 0x10) == 0) )
    v13 = 0;
  v93 = v13;
  if ( v11 || (v14 = 1, (v12 & 0x80u) != 0) )
    v14 = 0;
  if ( v13 || (v92 = 0, v14) )
    v92 = 1;
  v15 = TxfOpenFileCheckId(v9, (__int64)a2, a3, a3 + 80, 0LL, 2, 0, 0LL, v110, &v112);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v23 = *(_QWORD *)(v112 + 24);
    v108 = v23;
    v24 = *(_WORD *)(a3 + 96);
    v25 = 2 * v24 == 0;
    v26 = 2 * v24;
    WORD1(v113) = v26;
    LOWORD(v113) = v26;
    if ( v25 )
      v27 = 0LL;
    else
      v27 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    *((_QWORD *)&v113 + 1) = v27;
    if ( v93 )
    {
      WORD1(v105) = 2 * *(_WORD *)(a3 + 168);
      LOWORD(v105) = WORD1(v105);
      if ( WORD1(v105) )
      {
        v28 = *(unsigned __int16 *)(a3 + 170);
LABEL_50:
        v29 = (void *)(a3 + v28);
LABEL_52:
        Src = v29;
        goto LABEL_53;
      }
    }
    else
    {
      if ( !v14 )
      {
LABEL_53:
        v30 = TxfOpenByNameInParentWithHandle(
                v9,
                (__int64)a2,
                v110[0],
                v27,
                v26 >> 1,
                v89,
                (HANDLE *)v114.m128i_i64[0],
                (PVOID *)&v109);
        v31 = 0;
        for ( i = 0; ; i = 1 )
        {
          v32 = *(_QWORD *)(v9 + 64);
          if ( v31 )
            NtfsAcquireExclusiveVcb(v9, v32, 1);
          else
            NtfsAcquireSharedVcb(v9, v32, 1);
          if ( v109 )
          {
            v101 = (__int16 *)v109[3];
            v118 = v101;
            v10 = *((_QWORD *)v101 + 21);
            v119 = v10;
            NtfsAcquireExclusiveFcb(v9, v10, 0LL, 0);
          }
          NtfsAcquireExclusiveScbEx(v9, v23, 0);
          v33 = TxfComputeChildOpenResultCode(
                  v30,
                  (const CLFS_LSN *)v10,
                  *(const CLFS_LSN **)(v23 + 168),
                  (_QWORD *)(a3 + 8),
                  v111);
          v34 = v33;
          if ( (unsigned __int16)v33 == 0x2000 )
          {
            if ( v30 == -1073741801
              || (v35 = (unsigned int)(v30 + 1073741697), (unsigned int)v35 <= 0x22)
              && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v30 == -1072037845
                   || v30 == -1073741202
                   || v30 == -1073741435
                   || v30 == -1073741496
                   || (v37 = (unsigned int)(v30 + 1073741667), (unsigned int)v37 <= 0x23)
                   && (v38 = 0x800000041LL, _bittest64(&v38, v37))
                   || (unsigned int)(v30 + 1073741811) <= 0x15 && (v39 = 2097219, _bittest(&v39, v30 + 1073741811))
                   || v30 == -2147483626
                   || v30 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_180;
          }
          matched = TxfGenericCCORCTableMatchColumns(
                      (_QWORD *)TxfData + 22,
                      (unsigned __int16)v33,
                      46,
                      (a5 != 0 ? 8 : 0) | (a4 != 0 ? 0x20 : 0) | (v33 >> 15) & 6);
          v41 = matched;
          v99 = matched;
          if ( (matched & 1) != 0 )
          {
            v42 = v30;
            if ( v34 )
              v42 = v34;
            v43 = "CCORC";
            if ( !v34 )
              v43 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26239, v43, v42);
            if ( v30 == -1073741801
              || (v44 = (unsigned int)(v30 + 1073741697), (unsigned int)v44 <= 0x22)
              && (v45 = 0x408000001LL, _bittest64(&v45, v44)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v30 == -1072037845
                   || v30 == -1073741202
                   || v30 == -1073741435
                   || v30 == -1073741496
                   || (v46 = (unsigned int)(v30 + 1073741667), (unsigned int)v46 <= 0x23)
                   && (v47 = 0x800000041LL, _bittest64(&v47, v46))
                   || (unsigned int)(v30 + 1073741811) <= 0x15 && (v48 = 2097219, _bittest(&v48, v30 + 1073741811))
                   || v30 == -2147483626
                   || v30 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3237504LL);
            goto LABEL_180;
          }
          v49 = a4;
          if ( a4 && (matched & 2) == 0 )
          {
            v50 = v30;
            if ( v34 )
              v50 = v34;
            v51 = "CCORC";
            if ( !v34 )
              v51 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26248, v51, v50);
            v41 = v99;
            v49 = a4;
          }
          if ( v30 == -1073741801
            || (v52 = (unsigned int)(v30 + 1073741697), (unsigned int)v52 <= 0x22)
            && (v53 = 0x408000001LL, _bittest64(&v53, v52)) )
          {
            if ( v49 && (v41 & 2) == 0 )
              ++*((_DWORD *)TxfData + 3);
          }
          else if ( v30 == -1072037845
                 || v30 == -1073741202
                 || v30 == -1073741435
                 || v30 == -1073741496
                 || (v54 = (unsigned int)(v30 + 1073741667), (unsigned int)v54 <= 0x23)
                 && (v55 = 0x800000041LL, _bittest64(&v55, v54))
                 || (unsigned int)(v30 + 1073741811) <= 0x15 && (v56 = 2097219, _bittest(&v56, v30 + 1073741811))
                 || v30 == -2147483626
                 || v30 == -1072037841 )
          {
            if ( v49 && (v41 & 2) == 0 )
              ++*((_DWORD *)TxfData + 4);
          }
          v30 = 0;
          if ( (v41 & 4) != 0 )
            goto LABEL_180;
          if ( i || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0 || *((__int16 **)v101 + 75) == v101 + 300 )
            break;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 64) + 2232LL));
          NtfsReleaseFcb(v9, v10, v57);
          NtfsReleaseFcb(v9, *(_QWORD *)(v23 + 168), v58);
          v31 = 1;
        }
        v59 = *(_QWORD **)(v109[4] + 72LL);
        v110[0] = v59;
        if ( !*(_QWORD *)(*(_QWORD *)(v23 + 168) + 304LL) )
          TxfRebuildTxfStructuresForRecovery(v9, v23, a2, 0LL);
        v60 = NtfsLookupLcbByFlags(v10, 2);
        v63 = (__int64)v60;
        if ( v60 && v92 != v62 )
        {
          NtfsRenameLcb(v9, (__int64)v60, (const void **)&v105, v61, 1);
          v62 = 0;
        }
        v64 = v59[3];
        v108 = v64;
        v113 = *(_OWORD *)(v10 + 112);
        v114 = *(__m128i *)(v10 + 128);
        v65 = v114;
        v112 = *(_OWORD *)(v10 + 144);
        v120 = *(_QWORD *)(v10 + 160);
        *(_OWORD *)(v10 + 112) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v10 + 128) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v10 + 144) = *(_OWORD *)(a3 + 136);
        *(_QWORD *)(v10 + 160) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)(v10 + 136) = _mm_srli_si128(v65, 8).m128i_u64[0];
        *(_DWORD *)(v10 + 160) &= 0xFFFFF5FF;
        *(_DWORD *)(v10 + 160) |= v120 & 0xA00;
        if ( v92 )
        {
          v66 = (unsigned __int16)v105;
          P = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v105 + 68LL, 0x4D667854u);
          v67 = (char *)P;
          memset(P, 0, v66 + 68);
          *((_BYTE *)P + 65) = 2;
          *(_OWORD *)(v67 + 8) = *(_OWORD *)(a3 + 104);
          *(_OWORD *)(v67 + 24) = *(_OWORD *)(a3 + 120);
          *(_OWORD *)(v67 + 40) = *(_OWORD *)(a3 + 136);
          *((_QWORD *)v67 + 7) = *(_QWORD *)(a3 + 152);
          *(_QWORD *)v67 = *(_QWORD *)(*(_QWORD *)(v64 + 168) + 8LL);
          memmove(v67 + 66, Src, (unsigned int)v66);
          v67[64] = v66 >> 1;
          v9 = *(_QWORD *)v103;
          v59 = v110[0];
          if ( *(_BYTE *)(*((_QWORD *)v110[0] + 26) + 65LL) == 1 )
          {
LABEL_142:
            if ( v98 )
              NtfsRemoveLinkViaFlags(v9, v10, v64, 2, 0LL, 0LL);
            if ( v92 )
            {
              memset(v121, 0, 0x58uLL);
              v97 = 1;
              LODWORD(v90) = 2 * *((unsigned __int8 *)P + 64) + 66;
              NtfsCreateAttributeWithValue(
                v9,
                v10,
                0x30u,
                0LL,
                (char *)P,
                v90,
                0,
                *(_QWORD *)(v64 + 168) + 8LL,
                1,
                v121);
              NtfsAddIndexEntry(
                v9,
                v64,
                (__int64)P,
                2 * (unsigned int)*((unsigned __int8 *)P + 64) + 66,
                v10 + 8,
                0LL,
                0LL);
            }
            *(_OWORD *)(v10 + 112) = v113;
            *(__m128i *)(v10 + 128) = v114;
            *(_OWORD *)(v10 + 144) = v112;
            *(_QWORD *)(v10 + 160) = v120;
            if ( a4 )
            {
              if ( !TxfAlreadyWroteClr(v9, a2, 2, 1) )
              {
                TxfRaiseOnTempTransLock(v9, *(_QWORD *)(v64 + 168));
                v122[0] = *(_OWORD *)a3;
                v122[1] = *(_OWORD *)(a3 + 16);
                v122[2] = *(_OWORD *)(a3 + 32);
                v122[3] = *(_OWORD *)(a3 + 48);
                v122[4] = *(_OWORD *)(a3 + 64);
                LOWORD(v122[0]) = 65;
                v114.m128i_i64[0] = (__int64)v122;
                v114.m128i_i32[2] = 80;
                v115 = a3 + 80;
                v116 = *(_DWORD *)(a3 + 64) - 80;
                ullOffset = TxfTransWriteLogArray(
                              (__int64)a2,
                              (CLFS_WRITE_ENTRY *)&v114,
                              2u,
                              ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
                              v9,
                              0,
                              1,
                              0,
                              0LL).ullOffset;
                TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v64 + 168) + 304LL), (const CLFS_LSN *)&a2[42].ullOffset);
                goto LABEL_152;
              }
              v74 = a2[37].ullOffset;
            }
            else
            {
              v74 = v111->ullOffset;
            }
            ullOffset = v74;
LABEL_152:
            TxfUpdateTxfDataAttributeMembers(
              v9,
              v10,
              v68,
              v69,
              plsn2,
              0,
              (*(_DWORD *)(v10 + 4) & 0x100000) == 0,
              &ullOffset,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
            TxfUpdateTxfDataAttributeMembers(
              v9,
              *(_QWORD *)(v64 + 168),
              0LL,
              v75,
              plsn2b,
              0,
              ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v64 + 168) + 4LL) >> 20) & 2,
              0LL,
              0LL,
              &ullOffset,
              0LL,
              0LL,
              0LL);
            NtfsCheckpointCurrentTransaction(v9);
            if ( v96 )
              v77 = *(_BYTE *)(a3 + 174);
            else
              v77 = v92 != 0;
            *(_BYTE *)(v59[26] + 65LL) = v77;
            if ( v63 )
            {
              if ( v92 )
              {
                NtfsRenameLcb(v9, v63, (const void **)&v105, 2u, 0);
              }
              else
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v63 + 24) + 104LL, *(_QWORD *)(v63 + 24) + 144LL, v76);
                NtfsRemovePrefixSafe(v63);
                FsRtlReleaseHeaderMutex(*(_QWORD *)(v63 + 24) + 104LL, *(_QWORD *)(v63 + 24) + 144LL);
                if ( (*(_DWORD *)(v63 + 4) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v63 + 40) + 88LL) + 5032LL),
                    *(_DWORD *)(v63 + 200),
                    v63);
                  *(_DWORD *)(v63 + 200) = 0;
                  *(_DWORD *)(v63 + 4) &= ~0x20u;
                }
                *(_DWORD *)(v63 + 4) |= 2u;
                *(_DWORD *)(v63 + 196) = 0;
                *(_DWORD *)(v63 + 172) = 0;
              }
            }
            if ( v96 )
            {
              if ( (*(_BYTE *)(a3 + 172) & 0x20) != 0 )
                *(_DWORD *)(v10 + 4) |= 0x20u;
            }
            else
            {
              v78 = *(_DWORD *)(v10 + 4);
              if ( (v78 & 0x20) != 0 )
                *(_DWORD *)(v10 + 4) = v78 & 0xFFFFFFDF;
            }
            if ( (*(_DWORD *)(v9 + 396) & 0x40) != 0 )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v64 + 512) + 64LL) + 136LL), 1u);
              if ( *(char *)(a3 + 172) < 0 )
              {
                v83 = (__int64)a2;
              }
              else
              {
                v79 = *(_WORD *)(a3 + 100);
                v25 = 2 * v79 == 0;
                v80 = 2 * v79;
                WORD1(v110[0]) = v80;
                LOWORD(v110[0]) = v80;
                if ( v25 )
                  v81 = 0LL;
                else
                  v81 = (void *)(a3 + *(unsigned __int16 *)(a3 + 102));
                v110[1] = v81;
                LOWORD(v103[0]) = 0;
                HIWORD(v103[0]) = (unsigned __int8)((unsigned __int64)v80 >> 1);
                v104 = v81;
                v82 = TxfLookupIsoName(*(_QWORD *)(v64 + 512), v103, 0, 0LL, &v101);
                v83 = (__int64)a2;
                if ( (a2[2].offset.idxRecord & 8) == 0 )
                  *v82 &= ~0x10u;
                TxfReportDirNotifyOnAbort(
                  *(_QWORD *)(v64 + 512),
                  (__int64)a2,
                  (__int64)v82,
                  ((*((_DWORD *)v101 + 23) & 0x10000000) != 0) + 1,
                  2);
              }
              if ( (*(_BYTE *)(a3 + 172) & 0x10) != 0 )
              {
                LOWORD(v103[0]) = 0;
                HIWORD(v103[0]) = (unsigned __int8)(v105 >> 1);
                v104 = Src;
                v84 = TxfLookupIsoName(*(_QWORD *)(v64 + 512), v103, 0, 0LL, &v101);
                if ( (*(_DWORD *)(v83 + 16) & 8) == 0 )
                  *v101 |= 0x10u;
                TxfReportDirNotifyOnAbort(
                  *(_QWORD *)(v64 + 512),
                  v83,
                  (__int64)v84,
                  ((*((_DWORD *)v101 + 23) & 0x10000000) != 0) + 1,
                  1);
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v64 + 512) + 64LL) + 136LL));
            }
LABEL_180:
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 64) + 2232LL));
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( v97 )
              NtfsCleanupAttributeContext(v85, v121);
            return 0LL;
          }
          v91 = 0;
          plsn2a = (CLFS_LSN *)*((_QWORD *)v110[0] + 26);
          v73 = 1;
          v70 = v64;
          v71 = v10;
          v72 = *(_QWORD *)v103;
        }
        else
        {
          v91 = v62;
          v70 = v64;
          v71 = v10;
          v72 = v9;
          plsn2a = (CLFS_LSN *)v59[26];
          if ( v96 == v62 )
            v73 = 0;
          else
            v73 = *(_BYTE *)(a3 + 174);
        }
        NtfsUpdateFileNameFlags(v72, v71, v70, v73, (__int64)plsn2a, v91);
        goto LABEL_142;
      }
      WORD1(v105) = 2 * *(_WORD *)(a3 + 100);
      LOWORD(v105) = WORD1(v105);
      if ( WORD1(v105) )
      {
        v28 = *(unsigned __int16 *)(a3 + 102);
        goto LABEL_50;
      }
    }
    v29 = 0LL;
    goto LABEL_52;
  }
  if ( !a4 )
    return 0LL;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26105, "Status", v15);
  if ( v16 == -1073741801
    || (v17 = (unsigned int)(v16 + 1073741697), (unsigned int)v17 <= 0x22)
    && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v16 == -1072037845
         || v16 == -1073741202
         || v16 == -1073741435
         || v16 == -1073741496
         || (v19 = (unsigned int)(v16 + 1073741667), (unsigned int)v19 <= 0x23)
         && (v20 = 0x800000041LL, _bittest64(&v20, v19))
         || (unsigned int)(v16 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v16 + 1073741811))
         || v16 == -2147483626
         || v16 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3237370LL);
  return 3221225730LL;
}
