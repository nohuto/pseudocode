/*
 * XREFs of NtfsQueryDirectory @ 0x1C00B4360
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00B3B70 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsGetQueryFileName @ 0x1C0006B70 (NtfsGetQueryFileName.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPostRequest @ 0x1C001F1DC (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002761A (_local_unwind_0.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00390D0 (TxfDereferenceForDefaultReader.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B1D10 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B3F70 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00B65B0 (NtfsContinueIndexEnumeration.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00C84A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x1C00EB078 (NtfsCleanupIndexContext.c)
 *     NtOfsFreeReadContext @ 0x1C010C9F0 (NtOfsFreeReadContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C010CEBC (NtfsReinitializeIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C0113AC8 (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C0115780 (NtfsFileNameIsEqual.c)
 *     NtfsReleaseIndexCcb @ 0x1C014A388 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C014A3E4 (NtfsAcquireIndexCcb.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0183FF0 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsCanContinueIndexEnumeration @ 0x1C01A6D30 (NtfsCanContinueIndexEnumeration.c)
 *     NtfsCleanupAfterEnumeration @ 0x1C01A7D80 (NtfsCleanupAfterEnumeration.c)
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rdi
  size_t v8; // r15
  unsigned __int16 *v9; // r12
  char v11; // r13
  bool v12; // r13
  WCHAR *v13; // rcx
  bool v14; // al
  WCHAR *v15; // rax
  __int64 v16; // r13
  WCHAR *v17; // r15
  WCHAR *v18; // rbx
  unsigned __int16 v19; // ax
  char v20; // r10
  char v21; // bl
  unsigned int v22; // r11d
  unsigned int v23; // r9d
  unsigned __int16 v24; // r8
  _WORD *v25; // rax
  unsigned int v26; // ebx
  int v27; // edi
  size_t v28; // r8
  void *v29; // rcx
  struct _ERESOURCE *v30; // rax
  bool v31; // zf
  _IRP *v32; // rbx
  struct _ERESOURCE *v33; // rdi
  struct _FAST_MUTEX *v34; // rbx
  _QWORD *v35; // rax
  int v36; // eax
  unsigned int v37; // eax
  void *v38; // rcx
  NTSTATUS v39; // ebx
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // r15
  WCHAR *v43; // r15
  unsigned __int8 v44; // cl
  WCHAR *v45; // rax
  unsigned int v46; // ebx
  char v47; // al
  _QWORD *v48; // r8
  char *v49; // r12
  __int64 v50; // r9
  __int64 v51; // rbx
  unsigned __int8 *OtherFileName; // r13
  int v53; // eax
  size_t v54; // rax
  unsigned int v55; // eax
  struct _ERESOURCE *v56; // rcx
  unsigned int v57; // edi
  void *v58; // rcx
  size_t v59; // rax
  __int64 v60; // r15
  __int64 v61; // rdi
  unsigned int v62; // eax
  int v63; // edi
  char *v64; // rdi
  __int64 v65; // r13
  __int64 v66; // r15
  unsigned __int8 v67; // dl
  char v68; // dl
  char *v69; // rcx
  __int64 v70; // rdx
  char v71; // r13
  __int64 Fcb; // rdi
  int v73; // edi
  struct _FAST_MUTEX *v74; // r15
  __int64 v75; // r12
  __int64 v76; // rax
  __int64 v77; // r8
  __int64 v78; // rcx
  __int64 v79; // rcx
  char *v80; // rbx
  __int64 v81; // r13
  __int64 v82; // rdi
  unsigned __int8 v83; // cl
  char v84; // cl
  char *v85; // r13
  char *v86; // rcx
  char v87; // dl
  __int64 v88; // r15
  int v89; // eax
  char *v90; // rcx
  int v91; // eax
  int v92; // edx
  char *v93; // rcx
  int v94; // eax
  char *v95; // r8
  __int64 v96; // rdi
  __int64 v97; // rbx
  unsigned int v98; // ebx
  int v99; // edx
  unsigned int v100; // r8d
  __int64 v101; // rbx
  int v102; // edx
  int v103; // edx
  __int64 v104; // r13
  __int64 v105; // r12
  struct _ERESOURCE *v106; // rcx
  unsigned int v107; // edi
  unsigned __int16 v108; // dx
  PVOID *i; // rcx
  __int64 v110; // rdi
  __int64 v111; // r12
  __int64 v112; // rbx
  __int64 v113; // rcx
  struct _ERESOURCE *v114; // rcx
  unsigned int j; // r15d
  unsigned __int64 v116; // rdi
  void *v117; // rcx
  void *v118; // rcx
  void *v119; // rcx
  void *v120; // rcx
  int v121; // ebx
  __int64 v122; // [rsp+0h] [rbp-418h] BYREF
  size_t v123; // [rsp+40h] [rbp-3D8h]
  char v124; // [rsp+50h] [rbp-3C8h]
  char v125; // [rsp+51h] [rbp-3C7h]
  char v126; // [rsp+52h] [rbp-3C6h]
  char v127; // [rsp+53h] [rbp-3C5h]
  bool v128; // [rsp+54h] [rbp-3C4h]
  char v129; // [rsp+55h] [rbp-3C3h]
  char restarted; // [rsp+56h] [rbp-3C2h]
  char v131; // [rsp+57h] [rbp-3C1h]
  unsigned __int8 v132; // [rsp+58h] [rbp-3C0h]
  _BYTE v133[11]; // [rsp+59h] [rbp-3BFh] BYREF
  unsigned int v134; // [rsp+64h] [rbp-3B4h]
  char v135; // [rsp+68h] [rbp-3B0h]
  char v136; // [rsp+69h] [rbp-3AFh]
  char v137; // [rsp+6Ah] [rbp-3AEh]
  char v138; // [rsp+6Bh] [rbp-3ADh]
  char v139; // [rsp+6Ch] [rbp-3ACh]
  unsigned int v140; // [rsp+70h] [rbp-3A8h]
  __int64 v141; // [rsp+78h] [rbp-3A0h]
  int v142; // [rsp+80h] [rbp-398h]
  int v143[2]; // [rsp+88h] [rbp-390h]
  size_t Size; // [rsp+90h] [rbp-388h]
  bool v145; // [rsp+98h] [rbp-380h]
  unsigned __int16 v146; // [rsp+9Ch] [rbp-37Ch]
  __int64 v147; // [rsp+A0h] [rbp-378h]
  bool v148; // [rsp+A8h] [rbp-370h]
  char v149; // [rsp+A9h] [rbp-36Fh]
  char *v150; // [rsp+B0h] [rbp-368h]
  unsigned int v151; // [rsp+B8h] [rbp-360h]
  _IRP *v152; // [rsp+C0h] [rbp-358h]
  __int64 v153; // [rsp+C8h] [rbp-350h]
  __int64 v154; // [rsp+D0h] [rbp-348h]
  PVOID PoolWithTag; // [rsp+D8h] [rbp-340h]
  WCHAR *v156; // [rsp+E0h] [rbp-338h]
  unsigned int v157; // [rsp+E8h] [rbp-330h]
  unsigned int v158; // [rsp+ECh] [rbp-32Ch]
  int v159; // [rsp+F0h] [rbp-328h]
  int v160; // [rsp+F4h] [rbp-324h]
  unsigned int v161; // [rsp+F8h] [rbp-320h]
  __int64 v162; // [rsp+100h] [rbp-318h]
  __int64 v163[3]; // [rsp+108h] [rbp-310h] BYREF
  unsigned int v164; // [rsp+120h] [rbp-2F8h]
  unsigned int v165; // [rsp+124h] [rbp-2F4h]
  int v166; // [rsp+128h] [rbp-2F0h]
  __int64 v167; // [rsp+130h] [rbp-2E8h]
  __int64 v168; // [rsp+138h] [rbp-2E0h]
  PVOID v169; // [rsp+140h] [rbp-2D8h]
  unsigned int v170; // [rsp+148h] [rbp-2D0h]
  unsigned int v171; // [rsp+14Ch] [rbp-2CCh]
  _UNICODE_STRING Name; // [rsp+150h] [rbp-2C8h] BYREF
  unsigned __int8 *v173; // [rsp+160h] [rbp-2B8h]
  _IRP *v174; // [rsp+168h] [rbp-2B0h]
  TABLE_SEARCH_RESULT v175; // [rsp+170h] [rbp-2A8h] BYREF
  char *v176; // [rsp+178h] [rbp-2A0h]
  char *v177; // [rsp+180h] [rbp-298h]
  __int64 *v178; // [rsp+188h] [rbp-290h]
  char *v179; // [rsp+198h] [rbp-280h]
  char *v180; // [rsp+1A0h] [rbp-278h]
  char *v181; // [rsp+1A8h] [rbp-270h]
  char *v182; // [rsp+1B0h] [rbp-268h]
  char *v183; // [rsp+1B8h] [rbp-260h]
  __int64 Buffer; // [rsp+1C0h] [rbp-258h] BYREF
  __int64 v185[12]; // [rsp+1D0h] [rbp-248h] BYREF
  char v186[48]; // [rsp+230h] [rbp-1E8h] BYREF
  __int64 v187[46]; // [rsp+260h] [rbp-1B8h] BYREF

  v178 = &v122;
  v141 = a4;
  *(_QWORD *)v143 = a3;
  v152 = a2;
  v163[2] = a1;
  v174 = a2;
  v163[1] = a3;
  v168 = a4;
  v7 = a5;
  v147 = a5;
  v124 = 0;
  v138 = 0;
  v169 = 0LL;
  v161 = 66;
  v153 = 0LL;
  v127 = 0;
  v139 = 0;
  v129 = 0;
  v159 = 0;
  PoolWithTag = 0LL;
  v8 = *((_QWORD *)a2 + 23);
  Size = v8;
  v9 = *(unsigned __int16 **)(v8 + 16);
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    return NtfsPostRequest((_DWORD *)a1, (__int64)a2, 1, 0);
  v157 = *(_DWORD *)(v8 + 8);
  v164 = v157;
  if ( v157 >= 0x10000 && *(_DWORD *)(a3 + 348) < 0x10000u )
    *(_DWORD *)(a1 + 4) |= 0x2000000u;
  v142 = *(_DWORD *)(v8 + 24);
  v166 = v142;
  v132 = *(_BYTE *)(a5 + 4) & 1;
  v11 = *(_BYTE *)(v8 + 2);
  v136 = v11 & 1;
  v145 = (v11 & 2) != 0;
  v12 = (v11 & 4) != 0;
  switch ( v142 )
  {
    case 1:
      v140 = 64;
      goto LABEL_16;
    case 2:
      v140 = 68;
      goto LABEL_16;
    case 3:
      v140 = 94;
      goto LABEL_16;
    case 12:
      v140 = 12;
      goto LABEL_16;
    case 37:
      v140 = 104;
      goto LABEL_16;
    case 38:
      v140 = 80;
      goto LABEL_16;
    case 50:
      v140 = 92;
      goto LABEL_16;
    case 60:
      v140 = 88;
      goto LABEL_16;
    case 63:
      v140 = 114;
LABEL_16:
      memset(v187, 0, sizeof(v187));
      v187[12] = (__int64)&v187[14];
      LOWORD(v187[41]) = 3;
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 80LL) & 2) == 0 )
      {
        NtfsAcquireIndexCcb(a4, a5, v186);
        v139 = 1;
      }
      if ( v142 == 50 )
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x60uLL, 0x6446744Eu);
      v13 = *(WCHAR **)(a5 + 152);
      v128 = v13 == 0LL;
      v14 = v9 && *v9;
      v148 = v14;
      if ( !v128 && (!v14 || !v136 && !v12) )
      {
        v15 = 0LL;
        if ( (*(_DWORD *)(a5 + 4) & 0x1000000) == 0 )
          v15 = v13;
        v156 = v15;
        v16 = v141;
        goto LABEL_74;
      }
      if ( !v14 )
      {
        v160 = 68;
        v17 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x44uLL, 0x6446744Eu);
        v156 = v17;
        *(_QWORD *)v17 = *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL);
        v17[32] = 1;
        v18 = v17 + 33;
        v17[33] = 42;
        goto LABEL_59;
      }
      v19 = *v9;
      if ( *v9 > 0x1FEu )
        goto LABEL_53;
      v20 = 1;
      v149 = 1;
      v21 = 1;
      v135 = 1;
      if ( !v19 || (v19 & 1) != 0 )
      {
        v135 = 0;
LABEL_53:
        if ( v128
          || (unsigned __int16)(*v9 - 1) > 3u
          || (v25 = (_WORD *)*((_QWORD *)v9 + 1), *v25 != 46)
          || *v9 == 4 && v25[1] != 46 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 852734LL);
          *(_DWORD *)&v133[7] = -1073741773;
          v42 = v141;
          goto LABEL_315;
        }
        goto LABEL_58;
      }
      v22 = v19 >> 1;
      v23 = 0;
      v171 = 0;
      while ( v23 < v22 )
      {
        v24 = *(_WORD *)(*((_QWORD *)v9 + 1) + 2LL * v23);
        v146 = v24;
        if ( v24 <= 0xFFu && (v24 & 0x80u) == 0 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v24) & 0xC) == 0
          || v24 == 58
          || v24 == 92 )
        {
          v21 = 0;
          v135 = 0;
          break;
        }
        if ( v24 != 46 )
          v20 = 0;
        v149 = v20;
        v171 = ++v23;
      }
      if ( v20 && v22 - 1 <= 1 )
      {
        v21 = 0;
        v135 = 0;
      }
      if ( !v21 )
        goto LABEL_53;
LABEL_58:
      v26 = *v9;
      v27 = v26 + v161;
      v17 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v26 + v161, 0x6446744Eu);
      v156 = v17;
      v28 = v26;
      v18 = v17 + 33;
      memmove(v17 + 33, *((const void **)v9 + 1), v28);
      v160 = v27;
      *(_QWORD *)v17 = *(_QWORD *)(*(_QWORD *)(v141 + 168) + 8LL);
      v17[32] = (unsigned __int8)((unsigned __int64)(v27 - v161) >> 1);
      v7 = v147;
LABEL_59:
      if ( v128 )
        goto LABEL_66;
      if ( v12 )
      {
        v169 = v156;
        v136 = 0;
        v16 = v141;
        goto LABEL_74;
      }
      v29 = *(void **)(v7 + 152);
      if ( (*(_DWORD *)(v7 + 4) & 0x1000000) != 0 )
        NtOfsFreeReadContext(v29);
      else
        ExFreePoolWithTag(v29, 0);
      *(_QWORD *)(v7 + 152) = 0LL;
      _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFEFFFFFF);
LABEL_66:
      _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFEFFFFFF);
      *(_QWORD *)(v7 + 152) = v156;
      *(_DWORD *)(v7 + 144) = v160;
      Name.Length = 2 * *((unsigned __int8 *)v17 + 64);
      Name.MaximumLength = Name.Length;
      Name.Buffer = v18;
      _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFFFFFCFF);
      v16 = v141;
      v30 = *(struct _ERESOURCE **)v143;
      if ( v141 == *(_QWORD *)(*(_QWORD *)v143 + 32LL) )
        goto LABEL_75;
      if ( FsRtlDoesNameContainWildCards(&Name) )
      {
        if ( FsRtlIsNameInExpression(&Name, &::Name, 0, 0LL) )
          _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x300u);
        goto LABEL_74;
      }
      if ( Name.Length != ::Name.Length )
      {
LABEL_74:
        v30 = *(struct _ERESOURCE **)v143;
        goto LABEL_75;
      }
      v31 = memcmp(Name.Buffer, ::Name.Buffer, Name.Length) == 0;
      v30 = *(struct _ERESOURCE **)v143;
      if ( v31 )
        _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x300u);
LABEL_75:
      v32 = v152;
      *((_QWORD *)v152 + 7) = 0LL;
      if ( *(_QWORD *)(v7 + 176) )
      {
        NtfsAcquireSharedVcb(a1, v30, 1);
        v127 = 1;
        Buffer = *(_QWORD *)(v7 + 176);
        v33 = *(struct _ERESOURCE **)v143;
        v34 = (struct _FAST_MUTEX *)(*(_QWORD *)v143 + 624LL);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v143 + 624LL));
        v35 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)&v33[13].SystemResourcesList.Blink, &Buffer);
        if ( v35 )
        {
          v153 = v35[1];
          ++*(_DWORD *)(v153 + 28);
        }
        KeReleaseGuardedMutex(v34);
        if ( v153 )
          NtfsAcquireSharedFcb(a1, v153, 0LL, 1);
        v7 = v147;
        *(_QWORD *)(v147 + 176) = 0LL;
        v32 = v152;
      }
      if ( !v127 && (v142 == 60 || v142 == 63) )
      {
        while ( 1 )
        {
          v36 = *(_DWORD *)(a1 + 256);
          if ( !v36 )
            break;
          v37 = v36 - 1;
          *(_DWORD *)(a1 + 256) = v37;
          v38 = *(void **)(a1 + 16 * (v37 + 17LL));
          if ( v38 )
          {
            CcUnpinData(v38);
            *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)v143 + 2184LL), *(_BYTE *)(a1 + 8) & 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1901494LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901494LL);
        }
        v127 = 1;
      }
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v16 + 168), v16, 0);
      v129 = 1;
      *(_DWORD *)&v133[7] = TxfSetupTransactionContextFromCcb((PLARGE_INTEGER)a1);
      if ( *(_DWORD *)&v133[7] )
      {
        v39 = *(_DWORD *)&v133[7];
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, *(unsigned __int32 *)&v133[7], 852937LL);
        ExRaiseStatus(v39);
      }
      v40 = *(_QWORD *)(v7 + 80);
      if ( !v40 || (*(_DWORD *)(v40 + 4) & 2) == 0 || (v41 = 1, !*(_DWORD *)(v40 + 36)) )
        v41 = 0;
      v159 = v41;
      if ( v127 && v142 != 60 && v142 != 63 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v143 + 2184LL));
        v127 = 0;
      }
      v42 = v141;
      if ( (*(_DWORD *)(v141 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 852966LL);
        *(_DWORD *)&v133[7] = -1073741202;
        goto LABEL_315;
      }
      v150 = (char *)NtfsMapUserBuffer((__int64)v32, 16);
      if ( v128 || v136 )
      {
        v131 = 1;
        v126 = 0;
        _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFFFFF3FF);
      }
      else if ( v169 )
      {
        v131 = 1;
        v126 = 1;
        v43 = v156;
        v44 = *((_BYTE *)v156 + 64);
        if ( v44 <= 2u && v156[33] == 46 )
        {
          if ( v44 == 1 )
          {
            _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFFFFF7FF);
            _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x400u);
            v43[33] = 42;
            v126 = 0;
          }
          else
          {
            v45 = v156;
            if ( v156[34] == 46 )
            {
              _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0xC00u);
              v45[34] = 42;
              v43[33] = 42;
              v126 = 0;
            }
          }
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0xC00u);
        }
      }
      else
      {
        v131 = 0;
        v126 = 0;
      }
      v165 = 0;
      v46 = 0;
      v134 = 0;
      LOBYTE(v146) = v156[33] == 42
                  && ((v47 = *((_BYTE *)v156 + 64), v47 == 1) || v47 == 3 && v156[34] == 46 && v156[35] == 42);
      Size = v151;
LABEL_129:
      v42 = v141;
      break;
    default:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 852640LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000003, 852641LL);
      NtfsExtendedCompleteRequestInternal(a1, v152, -1073741821, 1u, 0);
      return 3221225475LL;
  }
  while ( 1 )
  {
    v48 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_QWORD *)PoolWithTag = 0LL;
      v48[1] = 0LL;
      *((_DWORD *)v48 + 4) = 0;
    }
    if ( (v187[41] & 0x10000) != 0 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      WORD1(v187[41]) &= ~1u;
    }
    v49 = 0LL;
    if ( v131 )
    {
      if ( v138 )
        v50 = *(_QWORD *)(v7 + 168) + 16LL;
      else
        v50 = (__int64)v156;
      restarted = NtfsRestartIndexEnumeration(a1, v7, v42, v50, v132, v126, v163, v153, (__int64)PoolWithTag);
      v131 = 0;
      v138 = 0;
    }
    else
    {
      restarted = NtfsContinueIndexEnumeration(a1, v7, (__int64)v163, (__int64)PoolWithTag);
    }
    if ( v145 && v46 )
      goto LABEL_169;
    v51 = 0LL;
    v162 = 0LL;
    OtherFileName = (unsigned __int8 *)&NtfsDotDotName;
    v173 = (unsigned __int8 *)&NtfsDotDotName;
    v154 = *(_QWORD *)(v42 + 168) + 112LL;
    v126 = 0;
    v133[1] = 0;
    v53 = *(_DWORD *)(v7 + 4);
    if ( (v53 & 0x400) == 0 && (v53 & 0x100) != 0 )
    {
      v54 = 2LL;
      restarted = 1;
      _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x400u);
      v51 = *(_QWORD *)(*(_QWORD *)(v42 + 168) + 8LL);
      v162 = v51;
      goto LABEL_148;
    }
    if ( (v53 & 0x800) == 0 && (v53 & 0x200) != 0 )
    {
      v54 = 4LL;
      restarted = 1;
      _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x800u);
LABEL_148:
      v151 = v54;
      Size = v54;
      v133[1] = 1;
      if ( v142 == 50 )
        memset(PoolWithTag, 0, 0x60uLL);
      goto LABEL_160;
    }
    if ( !restarted )
      break;
    v51 = *(_QWORD *)v163[0];
    v162 = *(_QWORD *)v163[0];
    OtherFileName = (unsigned __int8 *)(v163[0] + 16);
    v173 = (unsigned __int8 *)(v163[0] + 16);
    v55 = *(unsigned __int16 *)(v163[0] + 10);
    if ( v55 < v161 || (Size = 2LL * *(unsigned __int8 *)(v163[0] + 80), v151 = Size, (_DWORD)Size != v55 - v161) )
    {
      if ( (v187[41] & 0x10000) != 0 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        WORD1(v187[41]) &= ~1u;
      }
      NtfsAttachRepairInfo_IndexOffset(a1, 0, v42, *(_QWORD *)(v7 + 136), 0LL, 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 853268LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v42 + 168) + 8, *(_QWORD *)(v42 + 168), 853268LL);
    }
    v154 = v163[0] + 24;
    v126 = 1;
    if ( (unsigned int)v51 < 0x10 )
      goto LABEL_154;
LABEL_160:
    if ( !restarted )
      break;
    if ( (v187[41] & 0x10000) != 0 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      WORD1(v187[41]) &= ~1u;
    }
    if ( v187[44] )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      --*(_DWORD *)(v187[44] + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      if ( *(_WORD *)v187[44] == 1794 )
        v56 = (struct _ERESOURCE *)(*(_QWORD *)(v187[44] + 96) + 64LL);
      else
        v56 = *(struct _ERESOURCE **)(v187[44] + 8);
      ExReleaseResourceLite(v56);
      v187[44] = 0LL;
    }
    v57 = 0;
    v170 = 0;
    while ( v57 < LOWORD(v187[41]) )
    {
      v58 = *(void **)(v187[12] + ((unsigned __int64)v57 << 6));
      if ( v58 )
      {
        CcUnpinData(v58);
        *(_QWORD *)(v187[12] + ((unsigned __int64)v57 << 6)) = 0LL;
      }
      v170 = ++v57;
    }
    if ( v187[2] )
    {
      CcUnpinData((PVOID)v187[2]);
      v187[2] = 0LL;
    }
    if ( v187[5] )
    {
      CcUnpinData((PVOID)v187[5]);
      v187[5] = 0LL;
    }
    if ( v187[9] )
    {
      CcUnpinData((PVOID)v187[9]);
      v187[9] = 0LL;
    }
    memset(v187, 0, 0x58uLL);
    if ( (OtherFileName[65] & 3) != 2 )
    {
      LODWORD(v59) = Size;
      goto LABEL_205;
    }
    if ( (_BYTE)v146 )
    {
      v7 = v147;
      v46 = v134;
      goto LABEL_129;
    }
    v49 = (char *)OtherFileName;
    v42 = v141;
    v7 = v147;
    OtherFileName = (unsigned __int8 *)NtfsRetrieveOtherFileName(
                                         a1,
                                         v147,
                                         (__int64 *)v141,
                                         (__int64 *)v163[0],
                                         (__int64)v187,
                                         v153,
                                         v133);
    v173 = OtherFileName;
    if ( OtherFileName )
    {
      if ( (*(_DWORD *)(v7 + 4) & 4) != 0 )
      {
        NtfsGetQueryFileName(v7);
        if ( !(unsigned __int8)NtfsFileNameIsInExpression(*(PWCH *)(*(_QWORD *)v143 + 800LL)) )
          goto LABEL_197;
        v46 = v134;
      }
      else
      {
        NtfsGetQueryFileName(v7);
        if ( !(unsigned __int8)NtfsFileNameIsEqual(*(PCWCH *)(*(_QWORD *)v143 + 800LL)) )
        {
LABEL_197:
          v59 = 2LL * OtherFileName[64];
          Size = v59;
          v151 = v59;
LABEL_205:
          v60 = v134;
          v158 = v157 - v134;
          if ( v134 && (v140 + (unsigned int)v59 > v157 - v134 || v157 < v134) )
          {
            *(_DWORD *)&v133[7] = 0;
            v42 = v141;
            goto LABEL_315;
          }
          v124 = 1;
          v61 = v134 + v140;
          memset(&v150[*((_QWORD *)v152 + 7)], 0, v61 - *((_QWORD *)v152 + 7));
          if ( v158 < (unsigned int)Size + v140 )
            v62 = v158 - v140;
          else
            v62 = Size;
          LODWORD(v162) = v62;
          memmove(&v150[v61], OtherFileName + 66, v62);
          v124 = 0;
          v63 = v142;
          switch ( v142 )
          {
            case 1:
              v88 = v154;
              v85 = v150;
              v87 = v133[1];
              goto LABEL_282;
            case 2:
              goto LABEL_274;
            case 3:
              goto LABEL_257;
            case 12:
              v124 = 1;
              v182 = &v150[v60];
              v92 = Size;
              *(_DWORD *)&v150[v60 + 8] = Size;
              v88 = v154;
              goto LABEL_297;
            case 37:
              *(_QWORD *)&v150[v60 + 96] = v51;
              v124 = 0;
LABEL_257:
              v80 = &v150[v60];
              v179 = &v150[v60];
              if ( (OtherFileName[65] & 3) != 1 )
                goto LABEL_274;
              v81 = v141;
              v82 = v147;
              if ( v49
                || (v49 = NtfsRetrieveOtherFileName(
                            a1,
                            v147,
                            (__int64 *)v141,
                            (__int64 *)v163[0],
                            (__int64)v187,
                            v153,
                            v133)) != 0LL )
              {
                v83 = v49[64];
                if ( 2 * (unsigned __int64)v83 > 0x18 )
                {
                  if ( (v187[41] & 0x10000) != 0 )
                  {
                    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
                    WORD1(v187[41]) &= ~1u;
                  }
                  NtfsAttachRepairInfo_IndexOffset(a1, 0, v81, *(_QWORD *)(v82 + 136), 0LL, 0LL, 0LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 853849LL);
                  NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v81 + 168) + 8, *(_QWORD *)(v81 + 168), 853849LL);
                }
                v124 = 1;
                v84 = 2 * v83;
                v80[68] = v84;
                memmove(v80 + 70, v49 + 66, v84);
              }
              else if ( v133[0] )
              {
                if ( !*((_QWORD *)v152 + 7) )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 853892LL);
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853892LL);
                }
                *(_DWORD *)&v133[7] = 0;
                v42 = v141;
                goto LABEL_315;
              }
              goto LABEL_273;
            case 38:
              *(_QWORD *)&v150[v60 + 72] = v51;
              v124 = 0;
              goto LABEL_274;
            case 50:
              v93 = &v150[v60];
              v183 = v93;
              v124 = 1;
              v88 = v154;
              *((_QWORD *)v93 + 1) = *(_QWORD *)v154;
              *((_QWORD *)v93 + 2) = *(_QWORD *)(v88 + 24);
              *((_QWORD *)v93 + 3) = *(_QWORD *)(v88 + 8);
              *((_QWORD *)v93 + 4) = *(_QWORD *)(v88 + 16);
              v94 = *(_DWORD *)(v88 + 48) & 0x2FFB7;
              *((_DWORD *)v93 + 14) = v94;
              if ( v133[1] )
                *((_DWORD *)v93 + 14) = v94 & 0xFFFFFBFF;
              if ( (*(_DWORD *)(v88 + 48) & 0x30000000) != 0 )
                *((_DWORD *)v93 + 14) |= 0x10u;
              if ( !*((_DWORD *)v93 + 14) )
                *((_DWORD *)v93 + 14) = 128;
              v92 = Size;
              *((_DWORD *)v93 + 15) = Size;
              *((_QWORD *)v93 + 5) = *(_QWORD *)(v88 + 40);
              *((_QWORD *)v93 + 6) = *(_QWORD *)(v88 + 32);
              *((_QWORD *)v93 + 8) = v51;
              v95 = (char *)PoolWithTag;
              *((_DWORD *)v93 + 22) = *(_DWORD *)PoolWithTag;
              *(_OWORD *)(v93 + 72) = *(_OWORD *)(v95 + 4);
LABEL_297:
              v85 = v150;
              goto LABEL_298;
            case 60:
              goto LABEL_231;
            case 63:
              v64 = &v150[v60];
              v177 = &v150[v60];
              if ( (OtherFileName[65] & 3) != 1 )
                goto LABEL_231;
              v65 = v141;
              v66 = v147;
              if ( v49
                || (v49 = NtfsRetrieveOtherFileName(
                            a1,
                            v147,
                            (__int64 *)v141,
                            (__int64 *)v163[0],
                            (__int64)v187,
                            v153,
                            v133)) != 0LL )
              {
                v67 = v49[64];
                if ( 2 * (unsigned __int64)v67 > 0x18 )
                {
                  if ( (v187[41] & 0x10000) != 0 )
                  {
                    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
                    WORD1(v187[41]) &= ~1u;
                  }
                  NtfsAttachRepairInfo_IndexOffset(a1, 0, v65, *(_QWORD *)(v66 + 136), 0LL, 0LL, 0LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 853536LL);
                  NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v65 + 168) + 8, *(_QWORD *)(v65 + 168), 853536LL);
                }
                v124 = 1;
                v68 = 2 * v67;
                v64[88] = v68;
                memmove(v64 + 90, v49 + 66, v68);
              }
              else if ( v133[0] )
              {
                if ( !*((_QWORD *)v152 + 7) )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 853579LL);
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853579LL);
                }
                *(_DWORD *)&v133[7] = 0;
                v42 = v141;
                goto LABEL_315;
              }
              LODWORD(v60) = v134;
LABEL_231:
              v124 = 1;
              v69 = &v150[(unsigned int)v60];
              v176 = v69;
              *((_QWORD *)v69 + 9) = v51;
              v70 = v154;
              if ( (*(_DWORD *)(v154 + 48) & 0x400) != 0 )
              {
                *((_DWORD *)v69 + 17) = *(_DWORD *)(v154 + 52);
                if ( (*(_DWORD *)(v70 + 48) & 0x40000) != 0 )
                {
                  if ( (_DWORD)v51 )
                  {
                    v167 = 0LL;
                    v125 = 0;
                    v71 = 0;
                    v137 = 0;
                    *(_WORD *)&v133[2] = 0;
                    Fcb = v187[44];
                    if ( v187[44] && *(_QWORD *)(v187[44] + 8) == v51 )
                    {
                      v167 = v187[44];
                    }
                    else
                    {
                      NtfsReinitializeIndexContext(a1, v187);
                      v73 = v143[0];
                      v74 = (struct _FAST_MUTEX *)(*(_QWORD *)v143 + 624LL);
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v143 + 624LL));
                      v125 = 1;
                      v75 = v141;
                      v76 = *(_QWORD *)(v141 + 168);
                      v77 = *(_QWORD *)(v76 + 280);
                      if ( !v77 )
                        v77 = *(_QWORD *)(*(_QWORD *)(v76 + 88) + 6320LL);
                      Fcb = NtfsCreateFcb(
                              a1,
                              v73,
                              v77,
                              v51,
                              (*(_DWORD *)(v154 + 48) & 0x30000000) != 0 ? 2 : 0,
                              (TABLE_SEARCH_RESULT)&v175);
                      v167 = Fcb;
                      ++*(_DWORD *)(Fcb + 28);
                      v133[2] = 1;
                      if ( NtfsAcquireSharedFcb(a1, Fcb, 0LL, 3) )
                      {
                        v71 = 1;
                        v133[3] = 1;
                      }
                      else
                      {
                        KeReleaseGuardedMutex(v74);
                        v125 = 0;
                        if ( !NtfsAcquireSharedFcb(a1, Fcb, 0LL, 3) )
                        {
                          NtfsReleaseFcb(a1, *(_QWORD *)(v75 + 168));
                          v129 = 0;
                          NtfsAcquireSharedFcb(a1, Fcb, 0LL, 1);
                        }
                        v71 = 1;
                        v133[3] = 1;
                        if ( !v129 )
                        {
                          NtfsAcquireSharedFcb(a1, *(_QWORD *)(v75 + 168), v75, 0);
                          v129 = 1;
                          if ( !(unsigned __int8)NtfsCanContinueIndexEnumeration(v78, v147, v75) )
                            local_unwind_0();
                        }
                        KeAcquireGuardedMutex(v74);
                        v125 = 1;
                      }
                      --*(_DWORD *)(Fcb + 28);
                      v133[2] = 0;
                      KeReleaseGuardedMutex(v74);
                      v125 = 0;
                    }
                    memset(v185, 0, 0x58uLL);
                    v137 = 1;
                    LODWORD(v123) = 0;
                    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, Fcb, 0, 0LL, 0, 0LL, v123, (__int64)v185) )
                    {
                      v79 = *(unsigned __int16 *)(v185[0] + 20);
                      if ( *(_DWORD *)(v79 + v185[0] + 4) )
                        *((_DWORD *)v176 + 16) = *(unsigned __int16 *)(v79 + v185[0]) + 4;
                    }
                    NtfsCleanupAttributeContext(*(__int64 *)v143, v185);
                    if ( Fcb && v71 )
                      NtfsReleaseFcb(a1, Fcb);
                    LODWORD(v60) = v134;
                  }
                }
              }
              v124 = 0;
LABEL_273:
              v63 = v142;
LABEL_274:
              v85 = v150;
              v86 = &v150[(unsigned int)v60];
              v180 = v86;
              v124 = 1;
              v87 = v133[1];
              v88 = v154;
              if ( !v133[1] )
              {
                if ( (*(_DWORD *)(v154 + 48) & 0x400) != 0 )
                {
                  if ( v63 != 60 && v63 != 63 )
                    *((_DWORD *)v86 + 16) = *(_DWORD *)(v154 + 52);
                }
                else
                {
                  v89 = *(unsigned __int16 *)(v154 + 52);
                  *((_DWORD *)v86 + 16) = v89;
                  if ( *(_WORD *)(v88 + 52) )
                    *((_DWORD *)v86 + 16) = v89 + 4;
                }
              }
LABEL_282:
              v90 = &v85[v134];
              v181 = v90;
              v124 = 1;
              *((_QWORD *)v90 + 1) = *(_QWORD *)v88;
              *((_QWORD *)v90 + 2) = *(_QWORD *)(v88 + 24);
              *((_QWORD *)v90 + 3) = *(_QWORD *)(v88 + 8);
              *((_QWORD *)v90 + 4) = *(_QWORD *)(v88 + 16);
              v91 = *(_DWORD *)(v88 + 48) & 0x2FFB7;
              *((_DWORD *)v90 + 14) = v91;
              if ( v87 )
                *((_DWORD *)v90 + 14) = v91 & 0xFFFFFBFF;
              if ( (*(_DWORD *)(v88 + 48) & 0x30000000) != 0 )
                *((_DWORD *)v90 + 14) |= 0x10u;
              if ( !*((_DWORD *)v90 + 14) )
                *((_DWORD *)v90 + 14) = 128;
              v92 = Size;
              *((_DWORD *)v90 + 15) = Size;
              *((_QWORD *)v90 + 5) = *(_QWORD *)(v88 + 40);
              *((_QWORD *)v90 + 6) = *(_QWORD *)(v88 + 32);
LABEL_298:
              if ( v158 < v92 + v140 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 854091LL);
                *(_DWORD *)&v133[7] = -2147483643;
                v85 = v150;
              }
              v96 = v153;
              if ( v153 && v88 != *(_QWORD *)(v141 + 168) + 112LL && *(_DWORD *)v163[0] == *(_DWORD *)(v147 + 176) )
              {
                v97 = *(_QWORD *)v143;
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v143 + 624LL));
                --*(_DWORD *)(v96 + 28);
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v97 + 624));
                NtfsReleaseFcb(a1, v96);
                v153 = 0LL;
              }
              v98 = v134;
              *(_DWORD *)&v85[v165] = v134 - v165;
              v124 = 0;
              v99 = v162;
              v100 = v140;
              *((_QWORD *)v152 + 7) = v140
                                    + (unsigned int)v162
                                    + ((*((_QWORD *)v152 + 7) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
              if ( *(int *)&v133[7] < 0 )
              {
                v42 = v141;
                goto LABEL_315;
              }
              v165 = v98;
              v46 = ((v99 + v100 + 7) & 0xFFFFFFF8) + v98;
              v134 = v46;
              v7 = v147;
              break;
            default:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 854078LL);
              *(_DWORD *)&v133[7] = -1073741821;
              v42 = v141;
              goto LABEL_315;
          }
          goto LABEL_129;
        }
        v46 = v134;
      }
    }
    else
    {
      if ( v133[0] )
      {
        if ( !*((_QWORD *)v152 + 7) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 853402LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853402LL);
        }
        *(_DWORD *)&v133[7] = 0;
        goto LABEL_315;
      }
LABEL_154:
      v46 = v134;
    }
  }
  if ( v134 )
  {
LABEL_169:
    *(_DWORD *)&v133[7] = 0;
  }
  else if ( v128 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 853324LL);
    *(_DWORD *)&v133[7] = -1073741809;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x80000006, 853327LL);
    *(_DWORD *)&v133[7] = -2147483642;
  }
LABEL_315:
  v101 = *(_QWORD *)(a1 + 104);
  if ( a1 != v101 && *(_BYTE *)(a1 + 24) == 3 )
    v101 = a1;
  v102 = *(_DWORD *)(v101 + 16);
  if ( v102 < 0 )
    NtfsRaiseStatusInternal(a1, v102, 0, 0, 0LL);
  if ( *(int *)&v133[7] < 0 && *(_DWORD *)(v101 + 20) )
    NtfsRaiseStatusInternal(a1, *(int *)&v133[7], 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
  {
    NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v103 = *(_DWORD *)(v101 + 16);
    if ( v103 < 0 )
      NtfsRaiseStatusInternal(a1, v103, 0, 0, 0LL);
  }
  v104 = v147;
  if ( (*(_DWORD *)(v147 + 4) & 0x40) == 0 && (dword_1C0078E70 & 0x40) == 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v42 + 168) + 176LL) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(*(_QWORD *)(v42 + 168) + 168LL) |= 0x20000000u;
  }
  v105 = *(_QWORD *)v143;
  if ( v127 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v143 + 2184LL));
  if ( (v187[41] & 0x10000) != 0 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
    WORD1(v187[41]) &= ~1u;
  }
  if ( v187[44] )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
    --*(_DWORD *)(v187[44] + 28);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
    if ( *(_WORD *)v187[44] == 1794 )
      v106 = (struct _ERESOURCE *)(*(_QWORD *)(v187[44] + 96) + 64LL);
    else
      v106 = *(struct _ERESOURCE **)(v187[44] + 8);
    ExReleaseResourceLite(v106);
    v187[44] = 0LL;
  }
  v107 = 0;
  v108 = v187[41];
  for ( i = (PVOID *)v187[12]; v107 < v108; ++v107 )
  {
    if ( i[8 * (unsigned __int64)v107] )
    {
      CcUnpinData(i[8 * (unsigned __int64)v107]);
      *(_QWORD *)(v187[12] + ((unsigned __int64)v107 << 6)) = 0LL;
      v108 = v187[41];
      i = (PVOID *)v187[12];
    }
  }
  if ( i != (PVOID *)&v187[14] )
    ExFreePoolWithTag(i, 0);
  if ( v187[2] )
  {
    CcUnpinData((PVOID)v187[2]);
    v187[2] = 0LL;
  }
  if ( v187[5] )
  {
    CcUnpinData((PVOID)v187[5]);
    v187[5] = 0LL;
  }
  if ( v187[9] )
  {
    CcUnpinData((PVOID)v187[9]);
    v187[9] = 0LL;
  }
  v110 = v153;
  if ( v153 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v105 + 624));
    --*(_DWORD *)(v110 + 28);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v105 + 624));
    NtfsReleaseFcb(a1, v110);
  }
  v111 = v141;
  if ( v129 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v141 + 168));
  v112 = *(_QWORD *)(v104 + 136);
  if ( v112 )
  {
    if ( (*(_BYTE *)(v112 + 330) & 1) != 0 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      *(_WORD *)(v112 + 330) &= ~1u;
    }
    if ( *(_QWORD *)(v112 + 352) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      --*(_DWORD *)(*(_QWORD *)(v112 + 352) + 28LL);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
      v113 = *(_QWORD *)(v112 + 352);
      if ( *(_WORD *)v113 == 1794 )
        v114 = (struct _ERESOURCE *)(*(_QWORD *)(v113 + 96) + 64LL);
      else
        v114 = *(struct _ERESOURCE **)(v113 + 8);
      ExReleaseResourceLite(v114);
      *(_QWORD *)(v112 + 352) = 0LL;
    }
    for ( j = 0; j < *(unsigned __int16 *)(v112 + 328); ++j )
    {
      v116 = (unsigned __int64)j << 6;
      v117 = *(void **)(v116 + *(_QWORD *)(v112 + 96));
      if ( v117 )
      {
        CcUnpinData(v117);
        *(_QWORD *)(v116 + *(_QWORD *)(v112 + 96)) = 0LL;
      }
    }
    v118 = *(void **)(v112 + 16);
    if ( v118 )
    {
      CcUnpinData(v118);
      *(_QWORD *)(v112 + 16) = 0LL;
    }
    v119 = *(void **)(v112 + 40);
    if ( v119 )
    {
      CcUnpinData(v119);
      *(_QWORD *)(v112 + 40) = 0LL;
    }
    v120 = *(void **)(v112 + 72);
    if ( v120 )
    {
      CcUnpinData(v120);
      *(_QWORD *)(v112 + 72) = 0LL;
    }
    memset((void *)v112, 0, 0x58uLL);
  }
  if ( v159 )
    TxfDereferenceForDefaultReader(v104);
  if ( v139 )
    NtfsReleaseIndexCcb(v111, v104);
  if ( v169 )
    ExFreePoolWithTag(v169, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  v121 = *(_DWORD *)&v133[7];
  if ( NtfsStatusDebugFlags && *(_DWORD *)&v133[7] )
    NtfsStatusTraceAndDebugInternal(a1, *(unsigned __int32 *)&v133[7], 854263LL);
  NtfsExtendedCompleteRequestInternal(a1, v152, v121, v152 != 0LL, v121 >= 0);
  return (unsigned int)v121;
}
