/*
 * XREFs of TxfDoSetShortNameWork @ 0x1C01D8CD4
 * Callers:
 *     TxfRedoAddFileName @ 0x1C01DC2AC (TxfRedoAddFileName.c)
 *     TxfUndoAddFileName @ 0x1C01E65F8 (TxfUndoAddFileName.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     TxfRaiseOnTempTransLock @ 0x1C0026B7C (TxfRaiseOnTempTransLock.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C004B5B8 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C004B7B8 (TxfDoTempTxLock.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddIndexEntry @ 0x1C00BA5C0 (NtfsAddIndexEntry.c)
 *     NtfsLookupLcbByFlags @ 0x1C00F10DC (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00F1580 (NtfsRenameLcb.c)
 *     NtfsRemovePrefixSafe @ 0x1C00F1A2C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00F5CC8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfLookupIsoName @ 0x1C013D2F8 (TxfLookupIsoName.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0184E3C (NtfsUpdateFileNameFlags.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01CB3F0 (TxfRaiseBoundsCheckFailure.c)
 *     TxfComputeChildOpenResultCode @ 0x1C01CEFC8 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1C01CF274 (TxfGenericCCORCTableMatchColumns.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C01D0E10 (TxfReportDirNotifyOnAbort.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01D382C (TxfOpenByNameInParentWithHandle.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01DB9F0 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfDoSetShortNameWork(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *a6,
        HANDLE *a7)
{
  __int64 v10; // r15
  char v11; // r8
  __int16 v12; // ax
  char v13; // cl
  char v14; // di
  int v15; // eax
  int v16; // ebx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // ecx
  __int64 v23; // r13
  unsigned __int16 v24; // cx
  WCHAR *v25; // r9
  __int64 v26; // rax
  void *v27; // rax
  int v28; // ebx
  char v29; // al
  __int64 v30; // rdx
  unsigned int v31; // eax
  int v32; // edi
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
  __int16 *v55; // rdi
  HANDLE *v56; // rax
  unsigned __int8 v57; // dl
  char v58; // r11
  __int64 v59; // rbx
  __int64 v60; // r13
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
  HANDLE *v74; // rbx
  int v75; // eax
  unsigned __int16 v76; // ax
  void *v77; // rcx
  __int16 *v78; // rax
  __int64 v79; // rbx
  __int16 *v80; // rax
  __int64 v81; // rcx
  int plsn2; // [rsp+20h] [rbp-258h]
  CLFS_LSN *plsn2a; // [rsp+20h] [rbp-258h]
  int plsn2b; // [rsp+20h] [rbp-258h]
  int v85; // [rsp+28h] [rbp-250h]
  size_t v86; // [rsp+28h] [rbp-250h]
  char v87; // [rsp+28h] [rbp-250h]
  char v88; // [rsp+70h] [rbp-208h]
  char v89; // [rsp+71h] [rbp-207h]
  char i; // [rsp+71h] [rbp-207h]
  char v91; // [rsp+73h] [rbp-205h]
  char v93; // [rsp+75h] [rbp-203h]
  char v94; // [rsp+77h] [rbp-201h]
  char v95; // [rsp+78h] [rbp-200h]
  __int16 *v97; // [rsp+88h] [rbp-1F0h] BYREF
  PVOID P; // [rsp+90h] [rbp-1E8h]
  HANDLE *v99; // [rsp+98h] [rbp-1E0h] BYREF
  void *v100; // [rsp+A0h] [rbp-1D8h]
  __int64 v101; // [rsp+A8h] [rbp-1D0h]
  unsigned __int64 v102; // [rsp+B0h] [rbp-1C8h] BYREF
  void *Src; // [rsp+B8h] [rbp-1C0h]
  __int64 v104; // [rsp+C0h] [rbp-1B8h] BYREF
  HANDLE *v105; // [rsp+C8h] [rbp-1B0h]
  _QWORD *v106; // [rsp+D0h] [rbp-1A8h] BYREF
  CLFS_LSN *v107; // [rsp+D8h] [rbp-1A0h]
  __int64 v108; // [rsp+E0h] [rbp-198h] BYREF
  __int64 v109; // [rsp+E8h] [rbp-190h]
  int v110; // [rsp+F0h] [rbp-188h]
  unsigned int v111; // [rsp+F4h] [rbp-184h]
  __int16 *v112; // [rsp+F8h] [rbp-180h]
  void *v113; // [rsp+100h] [rbp-178h]
  __int64 v114; // [rsp+108h] [rbp-170h]
  __int64 v115; // [rsp+110h] [rbp-168h]
  void *v116; // [rsp+118h] [rbp-160h] BYREF
  unsigned __int16 v117; // [rsp+120h] [rbp-158h]
  unsigned __int16 v118; // [rsp+122h] [rbp-156h]
  WCHAR *v119; // [rsp+128h] [rbp-150h]
  __int128 v120; // [rsp+130h] [rbp-148h]
  __m128i v121; // [rsp+140h] [rbp-138h]
  __int128 v122; // [rsp+150h] [rbp-128h]
  __int64 v123; // [rsp+160h] [rbp-118h]
  _OWORD *v124; // [rsp+168h] [rbp-110h] BYREF
  int v125; // [rsp+170h] [rbp-108h]
  __int64 v126; // [rsp+178h] [rbp-100h]
  int v127; // [rsp+180h] [rbp-F8h]
  __int64 v128; // [rsp+188h] [rbp-F0h]
  __int64 v129[12]; // [rsp+190h] [rbp-E8h] BYREF
  _OWORD v130[5]; // [rsp+1F0h] [rbp-88h] BYREF

  v115 = a1;
  v107 = a6;
  v105 = a7;
  v108 = 0LL;
  v106 = 0LL;
  v109 = 0LL;
  v10 = 0LL;
  v114 = 0LL;
  P = 0LL;
  v93 = 0;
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
    v94 = 1;
    goto LABEL_11;
  }
  v11 = 1;
  v91 = 1;
  v12 = *(_WORD *)(a3 + 172);
  if ( (v12 & 0x80u) == 0 )
    goto LABEL_10;
LABEL_9:
  v94 = 0;
LABEL_11:
  if ( !v11 || (v13 = 1, (v12 & 0x10) == 0) )
    v13 = 0;
  v89 = v13;
  if ( v11 || (v14 = 1, (v12 & 0x80u) != 0) )
    v14 = 0;
  if ( v13 || (v88 = 0, v14) )
    v88 = 1;
  v15 = TxfOpenFileCheckId(a1, a2, a3, a3 + 80, 0LL, 2, 0, 0LL, &v116, &v108);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v23 = *(_QWORD *)(v108 + 24);
    v101 = v23;
    v24 = 2 * *(_WORD *)(a3 + 96);
    v118 = v24;
    v117 = v24;
    if ( v24 )
      v25 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    else
      v25 = 0LL;
    v119 = v25;
    if ( v89 )
    {
      WORD1(v102) = 2 * *(_WORD *)(a3 + 168);
      LOWORD(v102) = WORD1(v102);
      if ( WORD1(v102) )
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
        v28 = TxfOpenByNameInParentWithHandle(a1, a2, v116, v25, v24 >> 1, v85, v105, (PVOID *)&v106);
        v29 = 0;
        for ( i = 0; ; i = 1 )
        {
          v30 = *(_QWORD *)(a1 + 64);
          if ( v29 )
            NtfsAcquireExclusiveVcb(a1, v30, 1);
          else
            NtfsAcquireSharedVcb(a1, v30, 1);
          if ( v106 )
          {
            v109 = v106[3];
            v10 = *(_QWORD *)(v109 + 168);
            v114 = v10;
            NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
          }
          NtfsAcquireExclusiveScbEx(a1, v23, 0);
          v31 = TxfComputeChildOpenResultCode(
                  v28,
                  (const CLFS_LSN *)v10,
                  *(const CLFS_LSN **)(v23 + 168),
                  (_QWORD *)(a3 + 8),
                  v107);
          v32 = v31;
          v111 = v31;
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
          v95 = matched;
          if ( (matched & 1) != 0 )
          {
            v40 = v28;
            if ( v32 )
              v40 = v32;
            v41 = "CCORC";
            if ( !v32 )
              v41 = "Status";
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26273, v41, v40);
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
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3237538);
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
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26282, v49, v48);
            v39 = v95;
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
          v110 = 0;
          if ( (v39 & 4) != 0 )
            goto LABEL_182;
          if ( i || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0 || *(_QWORD *)(v109 + 600) == v109 + 600 )
            break;
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2176LL));
          NtfsReleaseFcb(a1, v10);
          NtfsReleaseFcb(a1, *(_QWORD *)(v23 + 168));
          v29 = 1;
        }
        v128 = v106[4];
        v55 = *(__int16 **)(v128 + 72);
        v97 = v55;
        v112 = v55;
        if ( !*(_QWORD *)(*(_QWORD *)(v23 + 168) + 296LL) )
          TxfRebuildTxfStructuresForRecovery(a1, v23, a2, 0LL);
        v56 = (HANDLE *)NtfsLookupLcbByFlags(v10, 2);
        v59 = (__int64)v56;
        v99 = v56;
        v105 = v56;
        if ( v56 && v88 != v58 )
        {
          NtfsRenameLcb(a1, (__int64)v56, (const void **)&v102, v57, 1);
          v58 = 0;
        }
        v60 = *((_QWORD *)v55 + 3);
        v101 = v60;
        v120 = *(_OWORD *)(v10 + 112);
        v121 = *(__m128i *)(v10 + 128);
        v61 = v121;
        v122 = *(_OWORD *)(v10 + 144);
        v123 = *(_QWORD *)(v10 + 160);
        *(_OWORD *)(v10 + 112) = *(_OWORD *)(a3 + 104);
        *(_OWORD *)(v10 + 128) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v10 + 144) = *(_OWORD *)(a3 + 136);
        *(_QWORD *)(v10 + 160) = *(_QWORD *)(a3 + 152);
        *(_QWORD *)(v10 + 136) = _mm_srli_si128(v61, 8).m128i_u64[0];
        *(_DWORD *)(v10 + 160) &= 0xFFFFF5FF;
        *(_DWORD *)(v10 + 160) |= v123 & 0xA00;
        if ( v88 )
        {
          v62 = (unsigned __int16)v102;
          P = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v102 + 68LL, 0x4D667854u);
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
          v59 = (__int64)v99;
          v55 = v97;
          if ( *(_BYTE *)(*((_QWORD *)v97 + 26) + 65LL) == 1 )
          {
LABEL_142:
            if ( v94 )
              NtfsRemoveLinkViaFlags(a1, v10, v60, 2, 0LL, 0LL);
            if ( v88 )
            {
              memset(v129, 0, 0x58uLL);
              v93 = 1;
              LODWORD(v86) = 2 * *((unsigned __int8 *)P + 64) + 66;
              NtfsCreateAttributeWithValue(a1, v10, 48, 0LL, (char *)P, v86, 0, *(_QWORD *)(v60 + 168) + 8LL, 1, v129);
              NtfsAddIndexEntry(a1, v60, (int)P, 2 * (unsigned int)*((unsigned __int8 *)P + 64) + 66, v10 + 8, 0LL, 0LL);
              v55 = v97;
            }
            *(_OWORD *)(v10 + 112) = v120;
            *(__m128i *)(v10 + 128) = v121;
            *(_OWORD *)(v10 + 144) = v122;
            *(_QWORD *)(v10 + 160) = v123;
            if ( a4 )
            {
              if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, 2, 1) )
              {
                TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v60 + 168));
                v130[0] = *(_OWORD *)a3;
                v130[1] = *(_OWORD *)(a3 + 16);
                v130[2] = *(_OWORD *)(a3 + 32);
                v130[3] = *(_OWORD *)(a3 + 48);
                v130[4] = *(_OWORD *)(a3 + 64);
                LOWORD(v130[0]) = 65;
                v124 = v130;
                v125 = 80;
                v126 = a3 + 80;
                v127 = *(_DWORD *)(a3 + 64) - 80;
                v70 = 0;
                if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
                  v70 = 4;
                v104 = TxfTransWriteLogArray(a2, (__int64)&v124, 2u, v70, a1, 0, 1, 0, 0LL);
                TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v60 + 168) + 296LL), (_QWORD *)(a2 + 336));
LABEL_154:
                TxfUpdateTxfDataAttributeMembers(
                  a1,
                  v10,
                  v64,
                  v65,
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
                  a1,
                  *(_QWORD *)(v60 + 168),
                  0LL,
                  v72,
                  plsn2b,
                  0,
                  ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v60 + 168) + 4LL) >> 20) & 2,
                  0LL,
                  0LL,
                  &v104,
                  0LL,
                  0LL,
                  0LL);
                NtfsCheckpointCurrentTransaction(a1);
                if ( v91 )
                  v73 = *(_BYTE *)(a3 + 174);
                else
                  v73 = v88 != 0;
                *(_BYTE *)(*((_QWORD *)v55 + 26) + 65LL) = v73;
                if ( v59 )
                {
                  if ( v88 )
                  {
                    NtfsRenameLcb(a1, v59, (const void **)&v102, 2u, 0);
                  }
                  else
                  {
                    FsRtlAcquireHeaderMutex(*(_QWORD *)(v59 + 24) + 104LL);
                    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v59 + 24) + 144LL));
                    NtfsRemovePrefixSafe((__int64)v105);
                    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v59 + 24) + 144LL));
                    FsRtlReleaseHeaderMutex(*(_QWORD *)(v59 + 24) + 104LL);
                    v74 = v105;
                    if ( (*((_DWORD *)v105 + 1) & 0x20) != 0 )
                    {
                      NtfsRemoveHashEntry(
                        (_DWORD *)(*((_QWORD *)v105[5] + 11) + 4976LL),
                        *((_DWORD *)v105 + 50),
                        (__int64)v105);
                      *((_DWORD *)v74 + 50) = 0;
                      *((_DWORD *)v74 + 1) &= ~0x20u;
                    }
                    *((_DWORD *)v74 + 1) |= 2u;
                    *((_DWORD *)v74 + 49) = 0;
                    *((_DWORD *)v74 + 43) = 0;
                    v60 = v101;
                  }
                }
                if ( v91 )
                {
                  if ( (*(_BYTE *)(a3 + 172) & 0x20) != 0 )
                    *(_DWORD *)(v10 + 4) |= 0x20u;
                }
                else
                {
                  v75 = *(_DWORD *)(v10 + 4);
                  if ( (v75 & 0x20) != 0 )
                    *(_DWORD *)(v10 + 4) = v75 & 0xFFFFFFDF;
                }
                if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
                {
                  ExAcquireResourceExclusiveLite(
                    *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v60 + 512) + 64LL) + 136LL),
                    1u);
                  if ( *(char *)(a3 + 172) < 0 )
                  {
                    v79 = a2;
                  }
                  else
                  {
                    v76 = 2 * *(_WORD *)(a3 + 100);
                    WORD1(v112) = v76;
                    LOWORD(v112) = v76;
                    if ( v76 )
                      v77 = (void *)(a3 + *(unsigned __int16 *)(a3 + 102));
                    else
                      v77 = 0LL;
                    v113 = v77;
                    LOWORD(v99) = 0;
                    WORD1(v99) = (unsigned __int8)((unsigned __int64)v76 >> 1);
                    v100 = v77;
                    v78 = TxfLookupIsoName(*(_QWORD *)(v60 + 512), &v99, 0, 0LL, &v97);
                    v79 = a2;
                    if ( (*(_DWORD *)(a2 + 16) & 8) == 0 )
                      *v78 &= ~0x10u;
                    TxfReportDirNotifyOnAbort(
                      *(_QWORD *)(v60 + 512),
                      a2,
                      (__int64)v78,
                      ((*((_DWORD *)v97 + 23) & 0x10000000) != 0) + 1,
                      2);
                  }
                  if ( (*(_BYTE *)(a3 + 172) & 0x10) != 0 )
                  {
                    LOWORD(v99) = 0;
                    WORD1(v99) = (unsigned __int8)(v102 >> 1);
                    v100 = Src;
                    v80 = TxfLookupIsoName(*(_QWORD *)(v60 + 512), &v99, 0, 0LL, &v97);
                    if ( (*(_DWORD *)(v79 + 16) & 8) == 0 )
                      *v97 |= 0x10u;
                    TxfReportDirNotifyOnAbort(
                      *(_QWORD *)(v60 + 512),
                      v79,
                      (__int64)v80,
                      ((*((_DWORD *)v97 + 23) & 0x10000000) != 0) + 1,
                      1);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v60 + 512) + 64LL) + 136LL));
                }
LABEL_182:
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2176LL));
                if ( P )
                  ExFreePoolWithTag(P, 0);
                if ( v93 )
                  NtfsCleanupAttributeContext(v81, v129);
                return 0LL;
              }
              ullOffset = *(_QWORD *)(a2 + 296);
            }
            else
            {
              ullOffset = v107->ullOffset;
            }
            v104 = ullOffset;
            goto LABEL_154;
          }
          v87 = 0;
          plsn2a = (CLFS_LSN *)*((_QWORD *)v97 + 26);
          v69 = 1;
          v66 = v60;
          v67 = v10;
          v68 = a1;
        }
        else
        {
          v87 = v58;
          v66 = v60;
          v67 = v10;
          v68 = a1;
          plsn2a = (CLFS_LSN *)*((_QWORD *)v55 + 26);
          if ( v91 == v58 )
            v69 = 0;
          else
            v69 = *(_BYTE *)(a3 + 174);
        }
        NtfsUpdateFileNameFlags(v68, v67, v66, v69, (__int64)plsn2a, v87);
        goto LABEL_142;
      }
      WORD1(v102) = 2 * *(_WORD *)(a3 + 100);
      LOWORD(v102) = WORD1(v102);
      if ( WORD1(v102) )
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
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 26139, "Status", v15);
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
    NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3237404);
  return 3221225730LL;
}
