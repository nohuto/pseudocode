/*
 * XREFs of TxfDoSetShortNameWork @ 0x1C01E8278
 * Callers:
 *     TxfRedoAddFileName @ 0x1C01EBA84 (TxfRedoAddFileName.c)
 *     TxfUndoAddFileName @ 0x1C01F9B24 (TxfUndoAddFileName.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C004D954 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C004DB84 (TxfDoTempTxLock.c)
 *     TxfRaiseOnTempTransLock @ 0x1C004E8C0 (TxfRaiseOnTempTransLock.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C009DFA8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefixSafe @ 0x1C00A613C (NtfsRemovePrefixSafe.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsAddIndexEntry @ 0x1C00E02A4 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupLcbByFlags @ 0x1C00F2570 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00F2A14 (NtfsRenameLcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfLookupIsoName @ 0x1C014ABFC (TxfLookupIsoName.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0179BA8 (NtfsUpdateFileNameFlags.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01D1414 (TxfRaiseBoundsCheckFailure.c)
 *     TxfComputeChildOpenResultCode @ 0x1C01DB8B8 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C01DBBB4 (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C01DBF00 (TxfOpenFileCheckId.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C01DEB68 (TxfReportDirNotifyOnAbort.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01E2A4C (TxfOpenByNameInParentWithHandle.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01EB1E0 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfDoSetShortNameWork(
        __int64 a1,
        __int64 a2,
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
  unsigned __int16 v24; // cx
  WCHAR *v25; // r9
  __int64 v26; // rax
  void *v27; // rax
  int v28; // ebx
  char v29; // al
  struct _ERESOURCE *v30; // rdx
  unsigned int v31; // eax
  int v32; // r13d
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // ecx
  char matched; // al
  char v39; // dl
  int v40; // eax
  const char *v41; // rdx
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // ecx
  char v47; // r8
  int v48; // ecx
  const char *v49; // rax
  unsigned __int64 v50; // rax
  __int64 v51; // rcx
  unsigned __int64 v52; // rax
  __int64 v53; // rcx
  int v54; // ecx
  _QWORD *v55; // rbx
  _QWORD *v56; // rax
  unsigned __int8 v57; // dl
  char v58; // r11
  __int64 v59; // r13
  __int64 v60; // r12
  __m128i v61; // xmm2
  unsigned __int64 v62; // rdi
  char *v63; // rbx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // r8
  __int64 v67; // rdx
  __int64 v68; // rcx
  char v69; // r9
  int v70; // r9d
  ULONGLONG ullOffset; // rax
  __int64 v72; // r9
  char v73; // cl
  int v74; // eax
  unsigned __int16 v75; // ax
  void *v76; // rcx
  __int16 *v77; // rax
  __int64 v78; // rbx
  __int16 *v79; // rax
  __int64 v80; // rcx
  int plsn2; // [rsp+20h] [rbp-248h]
  CLFS_LSN *plsn2a; // [rsp+20h] [rbp-248h]
  int plsn2b; // [rsp+20h] [rbp-248h]
  int v84; // [rsp+28h] [rbp-240h]
  SIZE_T v85; // [rsp+28h] [rbp-240h]
  char v86; // [rsp+28h] [rbp-240h]
  char v87; // [rsp+70h] [rbp-1F8h]
  char v88; // [rsp+71h] [rbp-1F7h]
  char i; // [rsp+71h] [rbp-1F7h]
  char v91; // [rsp+73h] [rbp-1F5h]
  char v92; // [rsp+76h] [rbp-1F2h]
  char v93; // [rsp+77h] [rbp-1F1h]
  char v94; // [rsp+78h] [rbp-1F0h]
  __int16 *v96; // [rsp+88h] [rbp-1E0h] BYREF
  PVOID P; // [rsp+90h] [rbp-1D8h]
  int v98[2]; // [rsp+98h] [rbp-1D0h] BYREF
  void *v99; // [rsp+A0h] [rbp-1C8h]
  unsigned __int64 v100; // [rsp+A8h] [rbp-1C0h] BYREF
  void *Src; // [rsp+B0h] [rbp-1B8h]
  __int64 v102; // [rsp+B8h] [rbp-1B0h] BYREF
  __int64 v103; // [rsp+C0h] [rbp-1A8h]
  _QWORD *v104; // [rsp+C8h] [rbp-1A0h] BYREF
  void *v105[2]; // [rsp+D0h] [rbp-198h] BYREF
  CLFS_LSN *v106; // [rsp+E0h] [rbp-188h]
  __int128 v107; // [rsp+E8h] [rbp-180h] BYREF
  __int128 v108; // [rsp+F8h] [rbp-170h]
  __m128i v109; // [rsp+108h] [rbp-160h] BYREF
  __int64 v110; // [rsp+118h] [rbp-150h]
  int v111; // [rsp+120h] [rbp-148h]
  __int64 v112; // [rsp+128h] [rbp-140h]
  __int16 *v113; // [rsp+130h] [rbp-138h]
  __int64 v114; // [rsp+138h] [rbp-130h]
  __int64 v115; // [rsp+170h] [rbp-F8h]
  PVOID v116[12]; // [rsp+180h] [rbp-E8h] BYREF
  _OWORD v117[5]; // [rsp+1E0h] [rbp-88h] BYREF

  v9 = a1;
  *(_QWORD *)v98 = a1;
  v112 = a1;
  v106 = a6;
  v109.m128i_i64[0] = a7;
  *(_QWORD *)&v107 = 0LL;
  v104 = 0LL;
  v96 = 0LL;
  v10 = 0LL;
  P = 0LL;
  v92 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0xB4u )
    TxfRaiseBoundsCheckFailure();
  if ( !a4 && !a5 && (*(_BYTE *)a3 & 0x40) == 0 )
  {
    v11 = 0;
    v91 = 0;
    v12 = *(_WORD *)(a3 + 172);
    if ( (v12 & 0x10) == 0 )
      goto LABEL_9;
LABEL_10:
    v93 = 1;
    goto LABEL_11;
  }
  v11 = 1;
  v91 = 1;
  v12 = *(_WORD *)(a3 + 172);
  if ( (v12 & 0x80u) == 0 )
    goto LABEL_10;
LABEL_9:
  v93 = 0;
LABEL_11:
  if ( !v11 || (v13 = 1, (v12 & 0x10) == 0) )
    v13 = 0;
  v88 = v13;
  if ( v11 || (v14 = 1, (v12 & 0x80u) != 0) )
    v14 = 0;
  if ( v13 || (v87 = 0, v14) )
    v87 = 1;
  v15 = TxfOpenFileCheckId(v9, a2, a3, a3 + 80, 0LL, 2, 0, 0LL, v105, &v107);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v23 = *(_QWORD *)(v107 + 24);
    v103 = v23;
    v24 = 2 * *(_WORD *)(a3 + 96);
    WORD1(v108) = v24;
    LOWORD(v108) = v24;
    if ( v24 )
      v25 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    else
      v25 = 0LL;
    *((_QWORD *)&v108 + 1) = v25;
    if ( v88 )
    {
      WORD1(v100) = 2 * *(_WORD *)(a3 + 168);
      LOWORD(v100) = WORD1(v100);
      if ( WORD1(v100) )
      {
        v26 = *(unsigned __int16 *)(a3 + 170);
LABEL_50:
        v27 = (void *)(a3 + v26);
LABEL_52:
        Src = v27;
        goto LABEL_53;
      }
    }
    else
    {
      if ( !v14 )
      {
LABEL_53:
        v28 = TxfOpenByNameInParentWithHandle(
                v9,
                a2,
                v105[0],
                v25,
                v24 >> 1,
                v84,
                (HANDLE *)v109.m128i_i64[0],
                (PVOID *)&v104);
        v29 = 0;
        for ( i = 0; ; i = 1 )
        {
          v30 = *(struct _ERESOURCE **)(v9 + 64);
          if ( v29 )
            NtfsAcquireExclusiveVcb(v9, v30, 1);
          else
            NtfsAcquireSharedVcb(v9, v30, 1);
          if ( v104 )
          {
            v96 = (__int16 *)v104[3];
            v113 = v96;
            v10 = *((_QWORD *)v96 + 21);
            v114 = v10;
            NtfsAcquireExclusiveFcb(v9, v10, 0LL, 0);
          }
          NtfsAcquireExclusiveScbEx((_QWORD *)v9, v23, 0);
          v31 = TxfComputeChildOpenResultCode(
                  v28,
                  (const CLFS_LSN *)v10,
                  *(const CLFS_LSN **)(v23 + 168),
                  (_QWORD *)(a3 + 8),
                  v106);
          v32 = v31;
          if ( (unsigned __int16)v31 == 0x2000 )
          {
            if ( v28 == -1073741801
              || (v33 = (unsigned int)(v28 + 1073741697), (unsigned int)v33 <= 0x22)
              && (v34 = 0x408000001LL, _bittest64(&v34, v33)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v28 == -1072037845
                   || v28 == -1073741202
                   || v28 == -1073741435
                   || v28 == -1073741496
                   || (v35 = (unsigned int)(v28 + 1073741667), (unsigned int)v35 <= 0x23)
                   && (v36 = 0x800000041LL, _bittest64(&v36, v35))
                   || (unsigned int)(v28 + 1073741811) <= 0x15 && (v37 = 2097219, _bittest(&v37, v28 + 1073741811))
                   || v28 == -2147483626
                   || v28 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_182;
          }
          matched = TxfGenericCCORCTableMatchColumns(
                      (_QWORD *)TxfData + 22,
                      (unsigned __int16)v31,
                      46,
                      (a5 != 0 ? 8 : 0) | (a4 != 0 ? 0x20 : 0) | (v31 >> 15) & 6);
          v39 = matched;
          v94 = matched;
          if ( (matched & 1) != 0 )
          {
            v40 = v28;
            if ( v32 )
              v40 = v32;
            v41 = "CCORC";
            if ( !v32 )
              v41 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26306, v41, v40);
            if ( v28 == -1073741801
              || (v42 = (unsigned int)(v28 + 1073741697), (unsigned int)v42 <= 0x22)
              && (v43 = 0x408000001LL, _bittest64(&v43, v42)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v28 == -1072037845
                   || v28 == -1073741202
                   || v28 == -1073741435
                   || v28 == -1073741496
                   || (v44 = (unsigned int)(v28 + 1073741667), (unsigned int)v44 <= 0x23)
                   && (v45 = 0x800000041LL, _bittest64(&v45, v44))
                   || (unsigned int)(v28 + 1073741811) <= 0x15 && (v46 = 2097219, _bittest(&v46, v28 + 1073741811))
                   || v28 == -2147483626
                   || v28 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3237571LL);
            goto LABEL_182;
          }
          v47 = a4;
          if ( a4 && (matched & 2) == 0 )
          {
            v48 = v28;
            if ( v32 )
              v48 = v32;
            v49 = "CCORC";
            if ( !v32 )
              v49 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26315, v49, v48);
            v39 = v94;
            v47 = a4;
          }
          if ( v28 == -1073741801
            || (v50 = (unsigned int)(v28 + 1073741697), (unsigned int)v50 <= 0x22)
            && (v51 = 0x408000001LL, _bittest64(&v51, v50)) )
          {
            if ( v47 && (v39 & 2) == 0 )
              ++*((_DWORD *)TxfData + 3);
          }
          else if ( v28 == -1072037845
                 || v28 == -1073741202
                 || v28 == -1073741435
                 || v28 == -1073741496
                 || (v52 = (unsigned int)(v28 + 1073741667), (unsigned int)v52 <= 0x23)
                 && (v53 = 0x800000041LL, _bittest64(&v53, v52))
                 || (unsigned int)(v28 + 1073741811) <= 0x15 && (v54 = 2097219, _bittest(&v54, v28 + 1073741811))
                 || v28 == -2147483626
                 || v28 == -1072037841 )
          {
            if ( v47 && (v39 & 2) == 0 )
              ++*((_DWORD *)TxfData + 4);
          }
          v28 = 0;
          if ( (v39 & 4) != 0 )
            goto LABEL_182;
          if ( i || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0 || *((__int16 **)v96 + 75) == v96 + 300 )
            break;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 64) + 2184LL));
          NtfsReleaseFcb(v9, v10);
          NtfsReleaseFcb(v9, *(_QWORD *)(v23 + 168));
          v29 = 1;
        }
        v55 = *(_QWORD **)(v104[4] + 72LL);
        v105[0] = v55;
        if ( !*(_QWORD *)(*(_QWORD *)(v23 + 168) + 296LL) )
          TxfRebuildTxfStructuresForRecovery(v9, v23, a2, 0LL);
        v56 = NtfsLookupLcbByFlags(v10, 2);
        v59 = (__int64)v56;
        if ( v56 && v87 != v58 )
        {
          NtfsRenameLcb(v9, (__int64)v56, (const void **)&v100, v57, 1);
          v58 = 0;
        }
        v60 = v55[3];
        v103 = v60;
        v108 = *(_OWORD *)(v10 + 112);
        v109 = *(__m128i *)(v10 + 128);
        v61 = v109;
        v107 = *(_OWORD *)(v10 + 144);
        v115 = *(_QWORD *)(v10 + 160);
        *(_OWORD *)(v10 + 112) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v10 + 128) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v10 + 144) = *(_OWORD *)(a3 + 136);
        *(_QWORD *)(v10 + 160) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)(v10 + 136) = _mm_srli_si128(v61, 8).m128i_u64[0];
        *(_DWORD *)(v10 + 160) &= 0xFFFFF5FF;
        *(_DWORD *)(v10 + 160) |= v115 & 0xA00;
        if ( v87 )
        {
          v62 = (unsigned __int16)v100;
          P = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v100 + 68LL, 0x4D667854u);
          v63 = (char *)P;
          memset(P, 0, v62 + 68);
          *((_BYTE *)P + 65) = 2;
          *(_OWORD *)(v63 + 8) = *(_OWORD *)(a3 + 104);
          *(_OWORD *)(v63 + 24) = *(_OWORD *)(a3 + 120);
          *(_OWORD *)(v63 + 40) = *(_OWORD *)(a3 + 136);
          *((_QWORD *)v63 + 7) = *(_QWORD *)(a3 + 152);
          *(_QWORD *)v63 = *(_QWORD *)(*(_QWORD *)(v60 + 168) + 8LL);
          memmove(v63 + 66, Src, (unsigned int)v62);
          v63[64] = v62 >> 1;
          v9 = *(_QWORD *)v98;
          v55 = v105[0];
          if ( *(_BYTE *)(*((_QWORD *)v105[0] + 26) + 65LL) == 1 )
          {
LABEL_142:
            if ( v93 )
              NtfsRemoveLinkViaFlags(v9, v10, v60, 2, 0LL, 0LL);
            if ( v87 )
            {
              memset(v116, 0, 0x58uLL);
              v92 = 1;
              LODWORD(v85) = 2 * *((unsigned __int8 *)P + 64) + 66;
              NtfsCreateAttributeWithValue(
                v9,
                v10,
                0x30u,
                0LL,
                (char *)P,
                v85,
                0,
                *(_QWORD *)(v60 + 168) + 8LL,
                1,
                v116);
              NtfsAddIndexEntry(
                v9,
                v60,
                (__int64)P,
                2 * (unsigned int)*((unsigned __int8 *)P + 64) + 66,
                v10 + 8,
                0LL,
                0LL);
            }
            *(_OWORD *)(v10 + 112) = v108;
            *(__m128i *)(v10 + 128) = v109;
            *(_OWORD *)(v10 + 144) = v107;
            *(_QWORD *)(v10 + 160) = v115;
            if ( a4 )
            {
              if ( !TxfAlreadyWroteClr(v9, (const CLFS_LSN *)a2, 2, 1) )
              {
                TxfRaiseOnTempTransLock(v9, *(_QWORD *)(v60 + 168));
                v117[0] = *(_OWORD *)a3;
                v117[1] = *(_OWORD *)(a3 + 16);
                v117[2] = *(_OWORD *)(a3 + 32);
                v117[3] = *(_OWORD *)(a3 + 48);
                v117[4] = *(_OWORD *)(a3 + 64);
                LOWORD(v117[0]) = 65;
                v109.m128i_i64[0] = (__int64)v117;
                v109.m128i_i32[2] = 80;
                v110 = a3 + 80;
                v111 = *(_DWORD *)(a3 + 64) - 80;
                v70 = 0;
                if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
                  v70 = 4;
                v102 = TxfTransWriteLogArray(a2, (unsigned int)&v109, 2, v70, v9, 0, 1, 0, 0LL);
                TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v60 + 168) + 296LL), (_QWORD *)(a2 + 336));
LABEL_154:
                TxfUpdateTxfDataAttributeMembers(
                  v9,
                  v10,
                  v64,
                  v65,
                  plsn2,
                  0,
                  (*(_DWORD *)(v10 + 4) & 0x100000) == 0,
                  &v102,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                TxfUpdateTxfDataAttributeMembers(
                  v9,
                  *(_QWORD *)(v60 + 168),
                  0LL,
                  v72,
                  plsn2b,
                  0,
                  ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v60 + 168) + 4LL) >> 20) & 2,
                  0LL,
                  0LL,
                  &v102,
                  0LL,
                  0LL,
                  0LL);
                NtfsCheckpointCurrentTransaction(v9);
                if ( v91 )
                  v73 = *(_BYTE *)(a3 + 174);
                else
                  v73 = v87 != 0;
                *(_BYTE *)(v55[26] + 65LL) = v73;
                if ( v59 )
                {
                  if ( v87 )
                  {
                    NtfsRenameLcb(v9, v59, (const void **)&v100, 2u, 0);
                  }
                  else
                  {
                    FsRtlAcquireHeaderMutex(*(_QWORD *)(v59 + 24) + 104LL, *(_QWORD *)(v59 + 24) + 144LL);
                    NtfsRemovePrefixSafe(v59);
                    FsRtlReleaseHeaderMutex(*(_QWORD *)(v59 + 24) + 104LL, *(_QWORD *)(v59 + 24) + 144LL);
                    if ( (*(_DWORD *)(v59 + 4) & 0x20) != 0 )
                    {
                      NtfsRemoveHashEntry(
                        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v59 + 40) + 88LL) + 4984LL),
                        *(unsigned int *)(v59 + 200),
                        v59);
                      *(_DWORD *)(v59 + 200) = 0;
                      *(_DWORD *)(v59 + 4) &= ~0x20u;
                    }
                    *(_DWORD *)(v59 + 4) |= 2u;
                    *(_DWORD *)(v59 + 196) = 0;
                    *(_DWORD *)(v59 + 172) = 0;
                  }
                }
                if ( v91 )
                {
                  if ( (*(_BYTE *)(a3 + 172) & 0x20) != 0 )
                    *(_DWORD *)(v10 + 4) |= 0x20u;
                }
                else
                {
                  v74 = *(_DWORD *)(v10 + 4);
                  if ( (v74 & 0x20) != 0 )
                    *(_DWORD *)(v10 + 4) = v74 & 0xFFFFFFDF;
                }
                if ( (*(_DWORD *)(v9 + 396) & 0x40) != 0 )
                {
                  ExAcquireResourceExclusiveLite(
                    *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v60 + 512) + 64LL) + 136LL),
                    1u);
                  if ( *(char *)(a3 + 172) < 0 )
                  {
                    v78 = a2;
                  }
                  else
                  {
                    v75 = 2 * *(_WORD *)(a3 + 100);
                    WORD1(v105[0]) = v75;
                    LOWORD(v105[0]) = v75;
                    if ( v75 )
                      v76 = (void *)(a3 + *(unsigned __int16 *)(a3 + 102));
                    else
                      v76 = 0LL;
                    v105[1] = v76;
                    LOWORD(v98[0]) = 0;
                    HIWORD(v98[0]) = (unsigned __int8)((unsigned __int64)v75 >> 1);
                    v99 = v76;
                    v77 = TxfLookupIsoName(*(_QWORD *)(v60 + 512), v98, 0, 0LL, &v96);
                    v78 = a2;
                    if ( (*(_DWORD *)(a2 + 16) & 8) == 0 )
                      *v77 &= ~0x10u;
                    TxfReportDirNotifyOnAbort(
                      *(_QWORD *)(v60 + 512),
                      a2,
                      (__int64)v77,
                      ((*((_DWORD *)v96 + 23) & 0x10000000) != 0) + 1,
                      2);
                  }
                  if ( (*(_BYTE *)(a3 + 172) & 0x10) != 0 )
                  {
                    LOWORD(v98[0]) = 0;
                    HIWORD(v98[0]) = (unsigned __int8)(v100 >> 1);
                    v99 = Src;
                    v79 = TxfLookupIsoName(*(_QWORD *)(v60 + 512), v98, 0, 0LL, &v96);
                    if ( (*(_DWORD *)(v78 + 16) & 8) == 0 )
                      *v96 |= 0x10u;
                    TxfReportDirNotifyOnAbort(
                      *(_QWORD *)(v60 + 512),
                      v78,
                      (__int64)v79,
                      ((*((_DWORD *)v96 + 23) & 0x10000000) != 0) + 1,
                      1);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v60 + 512) + 64LL) + 136LL));
                }
LABEL_182:
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 64) + 2184LL));
                if ( P )
                  ExFreePoolWithTag(P, 0);
                if ( v92 )
                  NtfsCleanupAttributeContext(v80, v116);
                return 0LL;
              }
              ullOffset = *(_QWORD *)(a2 + 296);
            }
            else
            {
              ullOffset = v106->ullOffset;
            }
            v102 = ullOffset;
            goto LABEL_154;
          }
          v86 = 0;
          plsn2a = (CLFS_LSN *)*((_QWORD *)v105[0] + 26);
          v69 = 1;
          v66 = v60;
          v67 = v10;
          v68 = *(_QWORD *)v98;
        }
        else
        {
          v86 = v58;
          v66 = v60;
          v67 = v10;
          v68 = v9;
          plsn2a = (CLFS_LSN *)v55[26];
          if ( v91 == v58 )
            v69 = 0;
          else
            v69 = *(_BYTE *)(a3 + 174);
        }
        NtfsUpdateFileNameFlags(v68, v67, v66, v69, (__int64)plsn2a, v86);
        goto LABEL_142;
      }
      WORD1(v100) = 2 * *(_WORD *)(a3 + 100);
      LOWORD(v100) = WORD1(v100);
      if ( WORD1(v100) )
      {
        v26 = *(unsigned __int16 *)(a3 + 102);
        goto LABEL_50;
      }
    }
    v27 = 0LL;
    goto LABEL_52;
  }
  if ( !a4 )
    return 0LL;
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26172, "Status", v15);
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
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 3237437LL);
  return 3221225730LL;
}
