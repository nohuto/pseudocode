/*
 * XREFs of TxfDoSetShortNameWork @ 0x1C0207C84
 * Callers:
 *     TxfRedoAddFileName @ 0x1C020B024 (TxfRedoAddFileName.c)
 *     TxfUndoAddFileName @ 0x1C0216480 (TxfUndoAddFileName.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002B9CC (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfAlreadyWroteClr @ 0x1C00525BC (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C00527D4 (TxfDoTempTxLock.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AB810 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00ABD84 (NtfsRenameLcb.c)
 *     NtfsRemovePrefixSafe @ 0x1C00AC220 (NtfsRemovePrefixSafe.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsAddIndexEntry @ 0x1C00EF924 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C014AB38 (NtfsRemoveLinkViaFlags.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfLookupIsoName @ 0x1C0160C90 (TxfLookupIsoName.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01ADAB4 (NtfsUpdateFileNameFlags.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01F9B04 (TxfRaiseBoundsCheckFailure.c)
 *     TxfComputeChildOpenResultCode @ 0x1C01FD734 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C01FDA04 (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C01FDD5C (TxfOpenFileCheckId.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C01FFD0C (TxfReportDirNotifyOnAbort.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0202750 (TxfOpenByNameInParentWithHandle.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C020A780 (TxfRebuildTxfStructuresForRecovery.c)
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
  __int64 v10; // r13
  char v11; // r8
  __int16 v12; // ax
  char v13; // cl
  char v14; // r15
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
  unsigned int v34; // r15d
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
  _QWORD *v57; // rbx
  _QWORD *v58; // rax
  unsigned __int8 v59; // dl
  char v60; // r11
  __int64 v61; // r15
  __int64 v62; // r12
  __m128i v63; // xmm2
  unsigned __int64 v64; // rdi
  char *v65; // rbx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // rcx
  char v71; // r9
  ULONGLONG ullOffset; // rax
  __int64 v73; // r9
  __int64 v74; // rax
  char v75; // cl
  int v76; // eax
  __int16 v77; // ax
  unsigned __int16 v78; // ax
  void *v79; // rcx
  __int16 *v80; // rax
  __int64 v81; // rbx
  __int16 *v82; // rax
  __int64 v83; // rcx
  int plsn2; // [rsp+20h] [rbp-248h]
  CLFS_LSN *plsn2a; // [rsp+20h] [rbp-248h]
  int plsn2b; // [rsp+20h] [rbp-248h]
  int v87; // [rsp+28h] [rbp-240h]
  char v88; // [rsp+28h] [rbp-240h]
  char v89; // [rsp+70h] [rbp-1F8h]
  char v90; // [rsp+71h] [rbp-1F7h]
  char i; // [rsp+71h] [rbp-1F7h]
  char v93; // [rsp+73h] [rbp-1F5h]
  char v94; // [rsp+76h] [rbp-1F2h]
  char v95; // [rsp+77h] [rbp-1F1h]
  char v96; // [rsp+78h] [rbp-1F0h]
  __int16 *v98; // [rsp+88h] [rbp-1E0h] BYREF
  PVOID P; // [rsp+90h] [rbp-1D8h]
  int v100[2]; // [rsp+98h] [rbp-1D0h] BYREF
  void *v101; // [rsp+A0h] [rbp-1C8h]
  const void *v102; // [rsp+A8h] [rbp-1C0h] BYREF
  void *Src; // [rsp+B0h] [rbp-1B8h]
  CLFS_LSN v104; // [rsp+B8h] [rbp-1B0h] BYREF
  __int64 v105; // [rsp+C0h] [rbp-1A8h]
  _QWORD *v106; // [rsp+C8h] [rbp-1A0h] BYREF
  void *v107[2]; // [rsp+D0h] [rbp-198h] BYREF
  CLFS_LSN *v108; // [rsp+E0h] [rbp-188h]
  __int128 v109; // [rsp+E8h] [rbp-180h] BYREF
  __int128 v110; // [rsp+F8h] [rbp-170h]
  __m128i v111; // [rsp+108h] [rbp-160h] BYREF
  __int64 v112; // [rsp+118h] [rbp-150h]
  int v113; // [rsp+120h] [rbp-148h]
  __int64 v114; // [rsp+128h] [rbp-140h]
  __int16 *v115; // [rsp+130h] [rbp-138h]
  __int64 v116; // [rsp+138h] [rbp-130h]
  __int64 v117; // [rsp+170h] [rbp-F8h]
  unsigned int *v118[12]; // [rsp+180h] [rbp-E8h] BYREF
  _OWORD v119[5]; // [rsp+1E0h] [rbp-88h] BYREF

  v9 = a1;
  *(_QWORD *)v100 = a1;
  v114 = a1;
  v108 = a6;
  v111.m128i_i64[0] = a7;
  *(_QWORD *)&v109 = 0LL;
  v106 = 0LL;
  v98 = 0LL;
  v10 = 0LL;
  P = 0LL;
  v94 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0xB4u )
    TxfRaiseBoundsCheckFailure();
  if ( !a4 && !a5 && (*(_BYTE *)a3 & 0x40) == 0 )
  {
    v11 = 0;
    v93 = 0;
    v12 = *(_WORD *)(a3 + 172);
    if ( (v12 & 0x10) == 0 )
      goto LABEL_9;
LABEL_10:
    v95 = 1;
    goto LABEL_11;
  }
  v11 = 1;
  v93 = 1;
  v12 = *(_WORD *)(a3 + 172);
  if ( (v12 & 0x80u) == 0 )
    goto LABEL_10;
LABEL_9:
  v95 = 0;
LABEL_11:
  if ( !v11 || (v13 = 1, (v12 & 0x10) == 0) )
    v13 = 0;
  v90 = v13;
  if ( v11 || (v14 = 1, (v12 & 0x80u) != 0) )
    v14 = 0;
  if ( v13 || (v89 = 0, v14) )
    v89 = 1;
  v15 = TxfOpenFileCheckId(v9, (__int64)a2, a3, a3 + 80, 0LL, 2, 0, 0LL, v107, &v109);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v23 = *(_QWORD *)(v109 + 24);
    v105 = v23;
    v24 = *(_WORD *)(a3 + 96);
    v25 = 2 * v24 == 0;
    v26 = 2 * v24;
    WORD1(v110) = v26;
    LOWORD(v110) = v26;
    if ( v25 )
      v27 = 0LL;
    else
      v27 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    *((_QWORD *)&v110 + 1) = v27;
    if ( v90 )
    {
      WORD1(v102) = 2 * *(_WORD *)(a3 + 168);
      LOWORD(v102) = WORD1(v102);
      if ( WORD1(v102) )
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
                v107[0],
                v27,
                v26 >> 1,
                v87,
                (HANDLE *)v111.m128i_i64[0],
                (PVOID *)&v106);
        v31 = 0;
        for ( i = 0; ; i = 1 )
        {
          v32 = *(_QWORD *)(v9 + 64);
          if ( v31 )
            NtfsAcquireExclusiveVcb(v9, v32, 1);
          else
            NtfsAcquireSharedVcb(v9, v32, 1);
          if ( v106 )
          {
            v98 = (__int16 *)v106[3];
            v115 = v98;
            v10 = *((_QWORD *)v98 + 21);
            v116 = v10;
            NtfsAcquireExclusiveFcb(v9, v10, 0LL, 0);
          }
          NtfsAcquireExclusiveScbEx((_QWORD *)v9, v23, 0);
          v33 = TxfComputeChildOpenResultCode(
                  v30,
                  (const CLFS_LSN *)v10,
                  *(const CLFS_LSN **)(v23 + 168),
                  (_QWORD *)(a3 + 8),
                  v108);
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
                      (a4 != 0 ? 0x20 : 0) | (a5 != 0 ? 8 : 0) | (v33 >> 15) & 6);
          v41 = matched;
          v96 = matched;
          if ( (matched & 1) != 0 )
          {
            v42 = v30;
            if ( v34 )
              v42 = v34;
            v43 = "CCORC";
            if ( !v34 )
              v43 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26241, v43, v42);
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
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3237506LL);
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
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26250, v51, v50);
            v41 = v96;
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
          if ( i || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0 || *((__int16 **)v98 + 76) == v98 + 304 )
            break;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 64) + 2232LL));
          NtfsReleaseFcb(v9, v10);
          NtfsReleaseFcb(v9, *(_QWORD *)(v23 + 168));
          v31 = 1;
        }
        v57 = *(_QWORD **)(v106[4] + 72LL);
        v107[0] = v57;
        if ( !*(_QWORD *)(*(_QWORD *)(v23 + 168) + 304LL) )
          TxfRebuildTxfStructuresForRecovery(v9, v23, a2, 0LL);
        v58 = NtfsLookupLcbByFlags(v10, 2);
        v61 = (__int64)v58;
        if ( v58 && v89 != v60 )
        {
          NtfsRenameLcb(v9, (__int64)v58, &v102, v59, 1);
          v60 = 0;
        }
        v62 = v57[3];
        v105 = v62;
        v110 = *(_OWORD *)(v10 + 112);
        v111 = *(__m128i *)(v10 + 128);
        v63 = v111;
        v109 = *(_OWORD *)(v10 + 144);
        v117 = *(_QWORD *)(v10 + 160);
        *(_OWORD *)(v10 + 112) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v10 + 128) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v10 + 144) = *(_OWORD *)(a3 + 136);
        *(_QWORD *)(v10 + 160) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)(v10 + 136) = _mm_srli_si128(v63, 8).m128i_u64[0];
        *(_DWORD *)(v10 + 160) &= 0xFFFFF5FF;
        *(_DWORD *)(v10 + 160) |= v117 & 0xA00;
        if ( v89 )
        {
          v64 = (unsigned __int16)v102;
          P = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v102 + 68LL, 0x4D667854u);
          v65 = (char *)P;
          memset(P, 0, v64 + 68);
          *((_BYTE *)P + 65) = 2;
          *(_OWORD *)(v65 + 8) = *(_OWORD *)(a3 + 104);
          *(_OWORD *)(v65 + 24) = *(_OWORD *)(a3 + 120);
          *(_OWORD *)(v65 + 40) = *(_OWORD *)(a3 + 136);
          *((_QWORD *)v65 + 7) = *(_QWORD *)(a3 + 152);
          *(_QWORD *)v65 = *(_QWORD *)(*(_QWORD *)(v62 + 168) + 8LL);
          memmove(v65 + 66, Src, (unsigned int)v64);
          v65[64] = v64 >> 1;
          v9 = *(_QWORD *)v100;
          v57 = v107[0];
          if ( *(_BYTE *)(*((_QWORD *)v107[0] + 27) + 65LL) == 1 )
          {
LABEL_142:
            if ( v95 )
              NtfsRemoveLinkViaFlags((_QWORD *)v9, v10, v62, 2, 0LL, 0LL);
            if ( v89 )
            {
              memset(v118, 0, 0x58uLL);
              v94 = 1;
              NtfsCreateAttributeWithValue(
                v9,
                v10,
                0x30u,
                0LL,
                P,
                2 * *((unsigned __int8 *)P + 64) + 66,
                0,
                *(_QWORD *)(v62 + 168) + 8LL,
                1,
                v118);
              NtfsAddIndexEntry(
                v9,
                v62,
                (__int64)P,
                2 * (unsigned int)*((unsigned __int8 *)P + 64) + 66,
                v10 + 8,
                0LL,
                0LL);
            }
            *(_OWORD *)(v10 + 112) = v110;
            *(__m128i *)(v10 + 128) = v111;
            *(_OWORD *)(v10 + 144) = v109;
            *(_QWORD *)(v10 + 160) = v117;
            if ( a4 )
            {
              if ( !TxfAlreadyWroteClr(v9, a2, 2, 1) )
              {
                TxfRaiseOnTempTransLock(v9, *(_QWORD *)(v62 + 168));
                v119[0] = *(_OWORD *)a3;
                v119[1] = *(_OWORD *)(a3 + 16);
                v119[2] = *(_OWORD *)(a3 + 32);
                v119[3] = *(_OWORD *)(a3 + 48);
                v119[4] = *(_OWORD *)(a3 + 64);
                LOWORD(v119[0]) = 65;
                v111.m128i_i64[0] = (__int64)v119;
                v111.m128i_i32[2] = 80;
                v112 = a3 + 80;
                v113 = *(_DWORD *)(a3 + 64) - 80;
                v104 = TxfTransWriteLogArray(
                         (__int64)a2,
                         (CLFS_WRITE_ENTRY *)&v111,
                         2u,
                         ~(unsigned __int8)(a2[2].offset.idxRecord >> 3) & 4,
                         v9,
                         0,
                         1,
                         0,
                         0LL);
                TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v62 + 168) + 304LL), (const CLFS_LSN *)&a2[42].ullOffset);
                goto LABEL_152;
              }
              ullOffset = a2[37].ullOffset;
            }
            else
            {
              ullOffset = v108->ullOffset;
            }
            v104.ullOffset = ullOffset;
LABEL_152:
            TxfUpdateTxfDataAttributeMembers(
              v9,
              v10,
              v66,
              v67,
              plsn2,
              0,
              (*(_DWORD *)(v10 + 4) & 0x100000) == 0,
              &v104,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
            TxfUpdateTxfDataAttributeMembers(
              v9,
              *(_QWORD *)(v62 + 168),
              0LL,
              v73,
              plsn2b,
              0,
              ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v62 + 168) + 4LL) >> 20) & 2,
              0LL,
              0LL,
              &v104,
              0LL,
              0LL,
              0LL);
            NtfsCheckpointCurrentTransaction(v9);
            v74 = v57[27];
            if ( v93 )
            {
              *(_BYTE *)(v74 + 65) = *(_BYTE *)(a3 + 174);
              v75 = v89;
            }
            else
            {
              v75 = v89;
              *(_BYTE *)(v74 + 65) = v89;
            }
            if ( v61 )
            {
              if ( v75 )
              {
                NtfsRenameLcb(v9, v61, &v102, 2u, 0);
              }
              else
              {
                FsRtlAcquireHeaderMutex(*(_QWORD *)(v61 + 24) + 104LL, *(_QWORD *)(v61 + 24) + 144LL);
                NtfsRemovePrefixSafe(v61);
                FsRtlReleaseHeaderMutex(*(_QWORD *)(v61 + 24) + 104LL, *(_QWORD *)(v61 + 24) + 144LL);
                if ( (*(_DWORD *)(v61 + 4) & 0x20) != 0 )
                {
                  NtfsRemoveHashEntry(
                    (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v61 + 48) + 88LL) + 4968LL),
                    *(unsigned int *)(v61 + 208),
                    v61);
                  *(_DWORD *)(v61 + 208) = 0;
                  *(_DWORD *)(v61 + 4) &= ~0x20u;
                }
                *(_DWORD *)(v61 + 4) |= 2u;
                *(_DWORD *)(v61 + 204) = 0;
                *(_DWORD *)(v61 + 180) = 0;
              }
            }
            if ( v93 )
            {
              if ( (*(_BYTE *)(a3 + 172) & 0x20) != 0 )
                *(_DWORD *)(v10 + 4) |= 0x20u;
            }
            else
            {
              v76 = *(_DWORD *)(v10 + 4);
              if ( (v76 & 0x20) != 0 )
                *(_DWORD *)(v10 + 4) = v76 & 0xFFFFFFDF;
            }
            if ( (*(_DWORD *)(v9 + 396) & 0x40) != 0 )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v62 + 512) + 64LL) + 136LL), 1u);
              if ( *(char *)(a3 + 172) < 0 )
              {
                v81 = (__int64)a2;
              }
              else
              {
                v77 = *(_WORD *)(a3 + 100);
                v25 = 2 * v77 == 0;
                v78 = 2 * v77;
                WORD1(v107[0]) = v78;
                LOWORD(v107[0]) = v78;
                if ( v25 )
                  v79 = 0LL;
                else
                  v79 = (void *)(a3 + *(unsigned __int16 *)(a3 + 102));
                v107[1] = v79;
                LOWORD(v100[0]) = 0;
                HIWORD(v100[0]) = (unsigned __int8)(v78 >> 1);
                v101 = v79;
                v80 = TxfLookupIsoName(*(_QWORD *)(v62 + 512), v100, 0, 0LL, &v98);
                v81 = (__int64)a2;
                if ( (a2[2].offset.idxRecord & 8) == 0 )
                  *v80 &= ~0x10u;
                TxfReportDirNotifyOnAbort(
                  *(_QWORD *)(v62 + 512),
                  (__int64)a2,
                  (__int64)v80,
                  ((*((_DWORD *)v98 + 23) & 0x10000000) != 0) + 1,
                  2);
              }
              if ( (*(_BYTE *)(a3 + 172) & 0x10) != 0 )
              {
                LOWORD(v100[0]) = 0;
                HIWORD(v100[0]) = (unsigned __int8)((unsigned __int16)v102 >> 1);
                v101 = Src;
                v82 = TxfLookupIsoName(*(_QWORD *)(v62 + 512), v100, 0, 0LL, &v98);
                if ( (*(_DWORD *)(v81 + 16) & 8) == 0 )
                  *v98 |= 0x10u;
                TxfReportDirNotifyOnAbort(
                  *(_QWORD *)(v62 + 512),
                  v81,
                  (__int64)v82,
                  ((*((_DWORD *)v98 + 23) & 0x10000000) != 0) + 1,
                  1);
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v62 + 512) + 64LL) + 136LL));
            }
LABEL_180:
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 64) + 2232LL));
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( v94 )
              NtfsCleanupAttributeContext(v83, v118);
            return 0LL;
          }
          v88 = 0;
          plsn2a = (CLFS_LSN *)*((_QWORD *)v107[0] + 27);
          v71 = 1;
          v68 = v62;
          v69 = v10;
          v70 = *(_QWORD *)v100;
        }
        else
        {
          v88 = v60;
          v68 = v62;
          v69 = v10;
          v70 = v9;
          plsn2a = (CLFS_LSN *)v57[27];
          if ( v93 == v60 )
            v71 = 0;
          else
            v71 = *(_BYTE *)(a3 + 174);
        }
        NtfsUpdateFileNameFlags(v70, v69, v68, v71, (__int64)plsn2a, v88);
        goto LABEL_142;
      }
      WORD1(v102) = 2 * *(_WORD *)(a3 + 100);
      LOWORD(v102) = WORD1(v102);
      if ( WORD1(v102) )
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
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26107, "Status", v15);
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
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3237372LL);
  return 3221225730LL;
}
