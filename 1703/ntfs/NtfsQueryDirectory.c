/*
 * XREFs of NtfsQueryDirectory @ 0x1C00B6760
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00B5E18 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsGetQueryFileName @ 0x1C0007F90 (NtfsGetQueryFileName.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsPostRequest @ 0x1C001FA9C (NtfsPostRequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0027940 (TxfDereferenceForDefaultReader.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002A128 (_local_unwind_0.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B41FC (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B6330 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00B8BA0 (NtfsContinueIndexEnumeration.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x1C00DBB28 (NtfsCleanupIndexContext.c)
 *     NtOfsFreeReadContext @ 0x1C00E95C8 (NtOfsFreeReadContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00E9A2C (NtfsReinitializeIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C01140F8 (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C011AED4 (NtfsFileNameIsEqual.c)
 *     NtfsReleaseIndexCcb @ 0x1C0154598 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C015463C (NtfsAcquireIndexCcb.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A383C (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsCanContinueIndexEnumeration @ 0x1C01C5848 (NtfsCanContinueIndexEnumeration.c)
 */

__int64 __fastcall NtfsQueryDirectory(_DWORD *a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r12
  __int64 v6; // r10
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // r14
  unsigned __int16 *v10; // r15
  unsigned int v11; // esi
  char v12; // cl
  bool v13; // r13
  __int64 v14; // r8
  unsigned __int16 v15; // ax
  char v16; // r10
  char v17; // di
  unsigned int v18; // r11d
  __int64 i; // r9
  unsigned __int64 v20; // rbx
  WCHAR *v21; // rsi
  WCHAR *v22; // r12
  __int64 v23; // rcx
  WCHAR *v24; // rcx
  bool v25; // al
  _IRP *v26; // r13
  __int64 v27; // rsi
  unsigned int v28; // r12d
  int v29; // eax
  __int64 v30; // rbx
  __int64 v31; // r14
  __int64 v32; // rcx
  int v33; // eax
  unsigned int v34; // r13d
  char v35; // al
  _QWORD *v36; // rcx
  __int64 v37; // rbx
  unsigned __int8 *v38; // r15
  __int64 v39; // rdx
  __int64 v40; // rsi
  int v41; // ecx
  unsigned __int16 v42; // ax
  __int64 v43; // r12
  void *v44; // rcx
  __int64 v45; // r13
  unsigned int v46; // r14d
  __int64 v47; // rdi
  char *v48; // rdi
  char *v49; // rdi
  int v50; // edi
  char *v51; // rdx
  char *v52; // rcx
  int v53; // eax
  char *v54; // rcx
  int v55; // eax
  __int64 v56; // r15
  __int64 v57; // rdi
  _IRP *v58; // rbx
  char *v59; // rdx
  unsigned __int8 v60; // cl
  char v61; // cl
  char *v62; // rbx
  __int64 v63; // r9
  char *v64; // rax
  __int64 v65; // r15
  __int64 v66; // rdi
  unsigned __int8 v67; // dl
  char v68; // dl
  __int64 v69; // r14
  struct _ERESOURCE *v70; // rcx
  char IsEqual; // al
  __int64 v72; // r13
  __int64 Fcb; // r15
  int v74; // ecx
  __int64 v75; // rax
  __int64 v76; // r8
  int v77; // r9d
  __int64 v78; // rbx
  __int64 v79; // r8
  struct _ERESOURCE *v80; // rbx
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // rdi
  _QWORD *v85; // rax
  unsigned int v86; // eax
  void *v87; // rcx
  NTSTATUS v88; // ebx
  WCHAR *v89; // rsi
  unsigned __int8 v90; // cl
  WCHAR *v91; // rax
  __int64 v92; // rbx
  __int64 v93; // rdi
  __int64 v94; // rbx
  char *v95; // rdx
  int v96; // eax
  char *v97; // rcx
  __int64 v98; // rdi
  __int64 v99; // rbx
  struct _ERESOURCE *v100; // rbx
  struct _ERESOURCE *v101; // rbx
  __int64 v102; // r8
  __int64 v103; // rcx
  __int64 v104; // rbx
  int v105; // edx
  int v106; // eax
  void *v107; // rcx
  _WORD *v108; // rax
  __int64 v109; // rsi
  int v110; // edx
  __int64 v111; // r15
  unsigned int v112; // ebx
  unsigned __int16 v113; // dx
  PVOID *j; // rcx
  __int64 v115; // rdi
  __int64 v116; // rbx
  unsigned int k; // edi
  unsigned __int64 v118; // rsi
  void *v119; // rcx
  void *v120; // rcx
  void *v121; // rcx
  void *v122; // rcx
  __int64 v123; // rbx
  NTSTATUS v124; // ebx
  struct _ERESOURCE *v126; // rcx
  struct _ERESOURCE *v127; // rbx
  __int64 v128; // r8
  __int64 v129; // rcx
  struct _ERESOURCE *v130; // rcx
  __int64 v131; // [rsp+0h] [rbp-438h] BYREF
  __int64 v132; // [rsp+30h] [rbp-408h]
  __int64 v133; // [rsp+38h] [rbp-400h]
  __int64 v134; // [rsp+40h] [rbp-3F8h]
  __int64 v135; // [rsp+48h] [rbp-3F0h]
  char v136; // [rsp+50h] [rbp-3E8h]
  char v137; // [rsp+51h] [rbp-3E7h]
  char v138; // [rsp+52h] [rbp-3E6h]
  bool v139; // [rsp+53h] [rbp-3E5h]
  char restarted; // [rsp+54h] [rbp-3E4h]
  char v141; // [rsp+55h] [rbp-3E3h] BYREF
  char v142; // [rsp+56h] [rbp-3E2h]
  char v143; // [rsp+57h] [rbp-3E1h]
  char v144; // [rsp+58h] [rbp-3E0h]
  char v145; // [rsp+59h] [rbp-3DFh]
  __int16 v146; // [rsp+5Ah] [rbp-3DEh]
  int v147[2]; // [rsp+60h] [rbp-3D8h]
  NTSTATUS Status; // [rsp+68h] [rbp-3D0h]
  char v149; // [rsp+6Ch] [rbp-3CCh]
  char v150; // [rsp+6Dh] [rbp-3CBh]
  char v151; // [rsp+6Eh] [rbp-3CAh]
  char v152; // [rsp+6Fh] [rbp-3C9h]
  char v153; // [rsp+70h] [rbp-3C8h]
  unsigned int v154; // [rsp+74h] [rbp-3C4h]
  __int64 v155; // [rsp+78h] [rbp-3C0h]
  unsigned int v156; // [rsp+80h] [rbp-3B8h]
  int v157[2]; // [rsp+88h] [rbp-3B0h]
  __int64 v158; // [rsp+90h] [rbp-3A8h]
  __int64 v159; // [rsp+98h] [rbp-3A0h]
  unsigned int v160; // [rsp+A0h] [rbp-398h]
  _IRP *v161; // [rsp+A8h] [rbp-390h]
  char *v162; // [rsp+B0h] [rbp-388h]
  char v163; // [rsp+B8h] [rbp-380h]
  bool v164; // [rsp+B9h] [rbp-37Fh]
  __int16 v165; // [rsp+BCh] [rbp-37Ch]
  bool v166; // [rsp+C0h] [rbp-378h]
  __int64 v167; // [rsp+C8h] [rbp-370h]
  unsigned int v168; // [rsp+D0h] [rbp-368h]
  WCHAR *v169; // [rsp+D8h] [rbp-360h]
  PVOID PoolWithTag; // [rsp+E0h] [rbp-358h]
  unsigned int v171; // [rsp+E8h] [rbp-350h]
  int v172; // [rsp+ECh] [rbp-34Ch]
  __int64 v173; // [rsp+F8h] [rbp-340h]
  __int64 v174[2]; // [rsp+100h] [rbp-338h] BYREF
  __int64 v175; // [rsp+110h] [rbp-328h]
  int v176; // [rsp+118h] [rbp-320h]
  unsigned int v177; // [rsp+11Ch] [rbp-31Ch]
  unsigned int v178; // [rsp+120h] [rbp-318h]
  int v179; // [rsp+124h] [rbp-314h]
  int v180; // [rsp+128h] [rbp-310h]
  __int64 v181; // [rsp+130h] [rbp-308h]
  PVOID v182; // [rsp+138h] [rbp-300h]
  __int64 v183; // [rsp+140h] [rbp-2F8h]
  unsigned int v184; // [rsp+148h] [rbp-2F0h]
  int v185; // [rsp+14Ch] [rbp-2ECh]
  unsigned __int8 *v186; // [rsp+150h] [rbp-2E8h]
  _UNICODE_STRING Name; // [rsp+158h] [rbp-2E0h] BYREF
  __int64 v188; // [rsp+168h] [rbp-2D0h]
  _IRP *v189; // [rsp+170h] [rbp-2C8h]
  unsigned __int8 *v190; // [rsp+178h] [rbp-2C0h]
  char v191[8]; // [rsp+180h] [rbp-2B8h] BYREF
  char *v192; // [rsp+190h] [rbp-2A8h]
  char *v193; // [rsp+198h] [rbp-2A0h]
  char *v194; // [rsp+1A0h] [rbp-298h]
  char *v195; // [rsp+1A8h] [rbp-290h]
  __int64 *v196; // [rsp+1B0h] [rbp-288h]
  char *v197; // [rsp+1C0h] [rbp-278h]
  char *v198; // [rsp+1C8h] [rbp-270h]
  __int64 Buffer[3]; // [rsp+1D8h] [rbp-260h] BYREF
  _QWORD v200[12]; // [rsp+1F0h] [rbp-248h] BYREF
  char v201[48]; // [rsp+250h] [rbp-1E8h] BYREF
  __int64 v202[46]; // [rsp+280h] [rbp-1B8h] BYREF

  v196 = &v131;
  v5 = a4;
  v155 = a4;
  v158 = a3;
  v161 = a2;
  v6 = (__int64)a1;
  *(_QWORD *)v147 = a1;
  v174[1] = (__int64)a1;
  v189 = a2;
  v181 = a3;
  v183 = a4;
  v7 = a5;
  *(_QWORD *)v157 = a5;
  v136 = 0;
  v152 = 0;
  v8 = 0;
  v182 = 0LL;
  v167 = 0LL;
  v138 = 0;
  v153 = 0;
  v144 = 0;
  v172 = 0;
  PoolWithTag = 0LL;
  v9 = *((_QWORD *)a2 + 23);
  v10 = *(unsigned __int16 **)(v9 + 16);
  if ( (a1[2] & 1) == 0 )
    return NtfsPostRequest(a1, (__int64)a2, 1, 0);
  v171 = *(_DWORD *)(v9 + 8);
  v178 = v171;
  if ( v171 >= 0x10000 && *(_DWORD *)(a3 + 348) < 0x10000u )
    a1[1] |= 0x2000000u;
  v11 = *(_DWORD *)(v9 + 24);
  v160 = v11;
  v177 = v11;
  v145 = (*(_DWORD *)(a5 + 4) & 1) != 0;
  v12 = *(_BYTE *)(v9 + 2);
  v150 = v12 & 1;
  v164 = (v12 & 2) != 0;
  v13 = (v12 & 4) != 0;
  if ( v11 != 63 )
  {
    switch ( v11 )
    {
      case 1u:
        v156 = 64;
        goto LABEL_5;
      case 2u:
        v156 = 68;
        goto LABEL_5;
      case 3u:
        v156 = 94;
        goto LABEL_5;
      case 0xCu:
        v156 = 12;
        goto LABEL_5;
      case 0x25u:
        v156 = 104;
        goto LABEL_5;
      case 0x26u:
        v156 = 80;
        goto LABEL_5;
      case 0x32u:
        v156 = 92;
        goto LABEL_5;
      case 0x3Cu:
        v156 = 88;
        goto LABEL_5;
      default:
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 852640LL);
          a2 = v161;
          v6 = *(_QWORD *)v147;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v6, 0xC0000003, 852641LL);
          a2 = v161;
          v6 = *(_QWORD *)v147;
        }
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal(v6, a2, -1073741821, a4, 0);
        return 3221225475LL;
    }
  }
  v156 = 114;
LABEL_5:
  memset(v202, 0, sizeof(v202));
  v202[12] = (__int64)&v202[14];
  LOWORD(v202[41]) = 3;
  if ( v11 == 50 )
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x60uLL, 0x6446744Eu);
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 80LL) & 2) == 0 )
  {
    NtfsAcquireIndexCcb(v5, a5, v201);
    v153 = 1;
  }
  v24 = *(WCHAR **)(a5 + 152);
  v139 = v24 == 0LL;
  v25 = v10 && *v10;
  v166 = v25;
  if ( !v139 && (!v25 || !v150 && !v13) )
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x1000000) != 0 )
      v169 = 0LL;
    else
      v169 = v24;
    goto LABEL_38;
  }
  if ( v25 )
  {
    v15 = *v10;
    if ( *v10 <= 0x1FEu )
    {
      v16 = 1;
      v163 = 1;
      v17 = 1;
      v149 = 1;
      if ( !v15 || (v15 & 1) != 0 )
      {
        v149 = 0;
      }
      else
      {
        v18 = v15 >> 1;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v185 = i;
          if ( (unsigned int)i >= v18 )
            break;
          v14 = *(unsigned __int16 *)(*((_QWORD *)v10 + 1) + 2 * i);
          v165 = v14;
          if ( (unsigned __int16)v14 <= 0xFFu
            && (v14 & 0x80u) == 0LL
            && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v14) & 0xC) == 0 )
          {
LABEL_21:
            v17 = 0;
            v149 = 0;
            break;
          }
          if ( (_WORD)v14 != 46 )
          {
            if ( (_WORD)v14 == 58 || (_WORD)v14 == 92 )
              goto LABEL_21;
            v16 = 0;
            v163 = 0;
          }
        }
        if ( v16 && v18 - 1 <= 1 )
        {
          v17 = 0;
          v149 = 0;
        }
        if ( v17 )
          goto LABEL_24;
      }
    }
    if ( v139
      || (unsigned __int16)(*v10 - 1) > 3u
      || (v108 = (_WORD *)*((_QWORD *)v10 + 1), *v108 != 46)
      || *v10 == 4 && v108[1] != 46 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 852735LL);
      Status = -1073741773;
      v31 = *(_QWORD *)v157;
      v26 = v161;
      goto LABEL_284;
    }
LABEL_24:
    v20 = *v10;
    v21 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v20 + 66), 0x6446744Eu);
    v169 = v21;
    v22 = v21 + 33;
    memmove(v21 + 33, *((const void **)v10 + 1), (unsigned int)v20);
    v180 = v20 + 66;
    *(_QWORD *)v21 = *(_QWORD *)(*(_QWORD *)(v155 + 168) + 8LL);
    v21[32] = (unsigned __int8)(v20 >> 1);
    v8 = 0;
    v7 = *(_QWORD *)v157;
    goto LABEL_25;
  }
  v180 = 68;
  v21 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x44uLL, 0x6446744Eu);
  v169 = v21;
  *(_QWORD *)v21 = *(_QWORD *)(*(_QWORD *)(v5 + 168) + 8LL);
  v21[32] = 1;
  v22 = v21 + 33;
  v21[33] = 42;
LABEL_25:
  if ( v139 )
    goto LABEL_26;
  if ( v13 )
  {
    v182 = v169;
    v150 = 0;
LABEL_38:
    v23 = v158;
    goto LABEL_39;
  }
  v107 = *(void **)(v7 + 152);
  if ( (*(_DWORD *)(v7 + 4) & 0x1000000) != 0 )
    NtOfsFreeReadContext(v107);
  else
    ExFreePoolWithTag(v107, 0);
  *(_QWORD *)(v7 + 152) = 0LL;
  _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFEFFFFFF);
LABEL_26:
  _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFEFFFFFF);
  *(_QWORD *)(v7 + 152) = v169;
  *(_DWORD *)(v7 + 144) = v180;
  Name.Length = 2 * *((unsigned __int8 *)v21 + 64);
  Name.MaximumLength = Name.Length;
  Name.Buffer = v22;
  _InterlockedAnd((volatile signed __int32 *)(v7 + 4), 0xFFFFFCFF);
  v23 = v158;
  if ( v155 != *(_QWORD *)(v158 + 32) )
  {
    if ( FsRtlDoesNameContainWildCards(&Name) )
    {
      if ( FsRtlIsNameInExpression(&Name, &::Name, 0, 0LL) )
        _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x300u);
    }
    else if ( Name.Length == ::Name.Length )
    {
      v106 = memcmp(Name.Buffer, ::Name.Buffer, Name.Length);
      v23 = v158;
      if ( !v106 )
        _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x300u);
      goto LABEL_39;
    }
    goto LABEL_38;
  }
LABEL_39:
  v26 = v161;
  *((_QWORD *)v161 + 7) = 0LL;
  v27 = *(_QWORD *)v147;
  if ( *(_QWORD *)(v7 + 176) )
  {
    NtfsAcquireSharedVcb(*(__int64 *)v147, v23, 1);
    v138 = 1;
    Buffer[0] = *(_QWORD *)(v7 + 176);
    v84 = v158;
    ExAcquireResourceSharedLite((PERESOURCE)(v158 + 624), 1u);
    v85 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v84 + 1408), Buffer);
    if ( v85 )
    {
      v167 = v85[1];
      _InterlockedIncrement((volatile signed __int32 *)(v167 + 28));
    }
    ExReleaseResourceLite((PERESOURCE)(v84 + 624));
    if ( v167 )
      NtfsAcquireSharedFcb(v27, v167, 0LL, 1);
    v8 = 0;
    *(_QWORD *)(*(_QWORD *)v157 + 176LL) = 0LL;
  }
  v28 = v160;
  if ( !v138 && (v160 == 63 || v160 == 60) )
  {
    while ( 1 )
    {
      v29 = *(_DWORD *)(v27 + 256);
      if ( !v29 )
        break;
      v86 = v29 - 1;
      *(_DWORD *)(v27 + 256) = v86;
      v87 = *(void **)(v27 + 16 * (v86 + 17LL));
      if ( v87 )
      {
        CcUnpinData(v87);
        *(_QWORD *)(v27 + 16 * (*(unsigned int *)(v27 + 256) + 17LL)) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(v158 + 2232), (*(_DWORD *)(v27 + 8) & 1) != 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v27, 0xC00000D8, 1901638LL);
      NtfsRaiseStatusInternal(v27, -1073741608, 0, 0, 1901638LL);
    }
    v138 = 1;
  }
  v30 = v155;
  NtfsAcquireSharedFcb(v27, *(_QWORD *)(v155 + 168), v155, 0);
  v144 = 1;
  Status = TxfSetupTransactionContextFromCcb(v27, *(_QWORD *)(v9 + 48), 0, 0);
  if ( Status )
  {
    v88 = Status;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v27, Status, 852938LL);
    ExRaiseStatus(v88);
  }
  v31 = *(_QWORD *)v157;
  v32 = *(_QWORD *)(*(_QWORD *)v157 + 80LL);
  if ( !v32 || (*(_DWORD *)(v32 + 4) & 2) == 0 || (v33 = 1, !*(_DWORD *)(v32 + 36)) )
    v33 = 0;
  v172 = v33;
  if ( v28 != 63 && v138 && v28 != 60 )
  {
    ExReleaseResourceLite((PERESOURCE)(v158 + 2232));
    v138 = 0;
  }
  if ( (*(_DWORD *)(v30 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 852967LL);
    Status = -1073741202;
    v5 = v30;
    goto LABEL_284;
  }
  v162 = (char *)NtfsMapUserBuffer((__int64)v26, 16);
  if ( v139 || v150 )
  {
    v142 = 1;
    v137 = 0;
    _InterlockedAnd((volatile signed __int32 *)(v31 + 4), 0xFFFFF3FF);
  }
  else if ( v182 )
  {
    v142 = 1;
    v137 = 1;
    v89 = v169;
    v90 = *((_BYTE *)v169 + 64);
    if ( v90 <= 2u && v169[33] == 46 )
    {
      if ( v90 == 1 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v31 + 4), 0xFFFFF7FF);
        _InterlockedOr((volatile signed __int32 *)(v31 + 4), 0x400u);
        v89[33] = 42;
        v137 = 0;
      }
      else
      {
        v91 = v169;
        if ( v169[34] == 46 )
        {
          _InterlockedOr((volatile signed __int32 *)(v31 + 4), 0xC00u);
          v91[34] = 42;
          v89[33] = 42;
          v137 = 0;
        }
      }
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(v31 + 4), 0xC00u);
    }
  }
  else
  {
    v142 = 0;
    v137 = 0;
  }
  v176 = 0;
  v34 = 0;
  v154 = 0;
  LOBYTE(v165) = v169[33] == 42
              && ((v35 = *((_BYTE *)v169 + 64), v35 == 1) || v35 == 3 && v169[34] == 46 && v169[35] == 42);
  v159 = v168;
  while ( 1 )
  {
    while ( 1 )
    {
      v36 = PoolWithTag;
      if ( PoolWithTag )
      {
        *(_QWORD *)PoolWithTag = 0LL;
        v36[1] = 0LL;
        *((_DWORD *)v36 + 4) = 0;
      }
      if ( (v202[41] & 0x10000) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v147 + 64LL) + 624LL));
        WORD1(v202[41]) &= ~1u;
      }
      v186 = 0LL;
      if ( v142 )
      {
        if ( v152 )
          v63 = *(_QWORD *)(v31 + 168) + 16LL;
        else
          v63 = (__int64)v169;
        restarted = NtfsRestartIndexEnumeration(
                      *(__int64 *)v147,
                      v31,
                      v30,
                      v63,
                      v145,
                      v137,
                      v174,
                      v167,
                      (__int64)PoolWithTag);
        v142 = 0;
        v152 = 0;
      }
      else
      {
        restarted = NtfsContinueIndexEnumeration(v147[0], v31, (__int64)v174, (__int64)PoolWithTag);
      }
      if ( v164 && v34 )
        goto LABEL_134;
      v37 = 0LL;
      v175 = 0LL;
      v38 = (unsigned __int8 *)&NtfsDotDotName;
      v190 = (unsigned __int8 *)&NtfsDotDotName;
      v39 = v155;
      v40 = *(_QWORD *)(v155 + 168) + 112LL;
      v188 = v40;
      v137 = 0;
      v143 = 0;
      v41 = *(_DWORD *)(v31 + 4);
      if ( (v41 & 0x500) == 0x100 )
      {
        v43 = 2LL;
        restarted = 1;
        _InterlockedOr((volatile signed __int32 *)(v31 + 4), 0x400u);
        v37 = *(_QWORD *)(*(_QWORD *)(v39 + 168) + 8LL);
        v175 = v37;
LABEL_125:
        v168 = v43;
        v159 = v43;
        v143 = 1;
        if ( v160 == 50 )
          memset(PoolWithTag, 0, 0x60uLL);
        v34 = v154;
        break;
      }
      if ( (v41 & 0xA00) == 0x200 )
      {
        v43 = 4LL;
        restarted = 1;
        _InterlockedOr((volatile signed __int32 *)(v31 + 4), 0x800u);
        goto LABEL_125;
      }
      if ( !restarted )
        goto LABEL_141;
      v37 = *(_QWORD *)v174[0];
      v175 = *(_QWORD *)v174[0];
      v38 = (unsigned __int8 *)(v174[0] + 16);
      v190 = (unsigned __int8 *)(v174[0] + 16);
      v42 = *(_WORD *)(v174[0] + 10);
      if ( v42 < 0x42u
        || (v43 = 2LL * *(unsigned __int8 *)(v174[0] + 80), v159 = v43, v168 = v43, (_DWORD)v43 != v42 - 66) )
      {
        if ( (v202[41] & 0x10000) != 0 )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v147 + 64LL) + 624LL));
          WORD1(v202[41]) &= ~1u;
        }
        v135 = 0LL;
        v134 = 0LL;
        v133 = 0LL;
        v132 = *(_QWORD *)(v31 + 136);
        v92 = v155;
        v93 = *(_QWORD *)v147;
        NtfsAttachRepairInfo_IndexOffset(v147[0], 0, v155, v132, 0LL, 0LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v93, 0xC0000102, 853268LL);
        NtfsRaiseStatusInternal(v93, -1073741566, *(_QWORD *)(v92 + 168) + 8, *(_QWORD *)(v92 + 168), 853268LL);
      }
      v40 = v174[0] + 24;
      v188 = v174[0] + 24;
      v137 = 1;
      if ( (unsigned int)v37 >= 0x10 )
        break;
      v30 = v155;
    }
    if ( !restarted )
      break;
    if ( (v202[41] & 0x10000) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v147 + 64LL) + 624LL));
      WORD1(v202[41]) &= ~1u;
    }
    if ( v202[44] )
    {
      v69 = *(_QWORD *)v147;
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v147 + 64LL) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v202[44] + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v69 + 64) + 624LL));
      if ( *(_WORD *)v202[44] == 1794 )
        v70 = (struct _ERESOURCE *)(*(_QWORD *)(v202[44] + 96) + 64LL);
      else
        v70 = *(struct _ERESOURCE **)(v202[44] + 8);
      ExReleaseResourceLite(v70);
      v202[44] = 0LL;
    }
    while ( 1 )
    {
      v184 = v8;
      if ( v8 >= LOWORD(v202[41]) )
        break;
      v44 = *(void **)(v202[12] + ((unsigned __int64)v8 << 6));
      if ( v44 )
      {
        CcUnpinData(v44);
        *(_QWORD *)(v202[12] + ((unsigned __int64)v8 << 6)) = 0LL;
      }
      ++v8;
    }
    if ( v202[2] )
    {
      CcUnpinData((PVOID)v202[2]);
      v8 = 0;
      v202[2] = 0LL;
    }
    else
    {
      v8 = 0;
    }
    if ( v202[5] )
    {
      CcUnpinData((PVOID)v202[5]);
      v202[5] = 0LL;
    }
    if ( v202[9] )
    {
      CcUnpinData((PVOID)v202[9]);
      v202[9] = 0LL;
    }
    memset(v202, 0, 0x58uLL);
    if ( (v38[65] & 3) != 2 )
      goto LABEL_86;
    if ( (_BYTE)v165 )
    {
      v34 = v154;
      v31 = *(_QWORD *)v157;
      v30 = v155;
    }
    else
    {
      v186 = v38;
      v31 = *(_QWORD *)v157;
      v38 = (unsigned __int8 *)NtfsRetrieveOtherFileName(
                                 *(__int64 *)v147,
                                 *(_QWORD **)v157,
                                 v155,
                                 (__int64 *)v174[0],
                                 (__int64)v202,
                                 v167,
                                 &v141);
      v190 = v38;
      if ( !v38 )
      {
        if ( v141 )
        {
          v26 = v161;
          if ( !*((_QWORD *)v161 + 7) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(__int64 *)v147, 0xC00000D8, 853402LL);
            NtfsRaiseStatusInternal(*(__int64 *)v147, -1073741608, 0, 0, 853402LL);
          }
          Status = 0;
          v5 = v155;
          goto LABEL_284;
        }
LABEL_164:
        v34 = v154;
        goto LABEL_165;
      }
      if ( (*(_DWORD *)(v31 + 4) & 4) != 0 )
      {
        NtfsGetQueryFileName(v31);
        IsEqual = NtfsFileNameIsInExpression(*(PWCH *)(v158 + 848));
      }
      else
      {
        NtfsGetQueryFileName(v31);
        IsEqual = NtfsFileNameIsEqual(*(PCWCH *)(v158 + 848));
      }
      if ( IsEqual )
        goto LABEL_164;
      LODWORD(v43) = 2 * v38[64];
      v159 = (unsigned int)v43;
      v168 = v43;
LABEL_86:
      v45 = v154;
      v46 = v171 - v154;
      LODWORD(v175) = v171 - v154;
      if ( v154 && ((unsigned int)v43 + v156 > v46 || v171 < v154) )
      {
        Status = 0;
        v31 = *(_QWORD *)v157;
        v26 = v161;
        v5 = v155;
        goto LABEL_284;
      }
      v136 = 1;
      v47 = v156 + v154;
      memset(&v162[*((_QWORD *)v161 + 7)], 0, v47 - *((_QWORD *)v161 + 7));
      if ( v46 < (unsigned int)v43 + v156 )
        LODWORD(v43) = v46 - v156;
      v179 = v43;
      memmove(&v162[v47], v38 + 66, (unsigned int)v43);
      v136 = 0;
      v14 = v160;
      if ( v160 != 63 )
      {
        switch ( v160 )
        {
          case 1u:
            v50 = v159;
            v51 = v162;
            goto LABEL_100;
          case 2u:
            goto LABEL_122;
          case 3u:
            goto LABEL_121;
          case 0xCu:
            v136 = 1;
            v193 = &v162[v45];
            v50 = v159;
            *(_DWORD *)&v162[v45 + 8] = v159;
            v51 = v162;
            goto LABEL_107;
          case 0x25u:
            *(_QWORD *)&v162[v45 + 96] = v37;
            v136 = 0;
LABEL_121:
            v62 = &v162[v45];
            v192 = &v162[v45];
            if ( (v38[65] & 3) != 1 )
              goto LABEL_122;
            v64 = (char *)v186;
            v65 = v155;
            v66 = *(_QWORD *)v157;
            if ( v186
              || (v64 = NtfsRetrieveOtherFileName(
                          *(__int64 *)v147,
                          *(_QWORD **)v157,
                          v155,
                          (__int64 *)v174[0],
                          (__int64)v202,
                          v167,
                          &v141)) != 0LL )
            {
              v67 = v64[64];
              if ( 2 * (unsigned __int64)v67 > 0x18 )
              {
                v94 = *(_QWORD *)v147;
                if ( (v202[41] & 0x10000) != 0 )
                {
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v147 + 64LL) + 624LL));
                  WORD1(v202[41]) &= ~1u;
                }
                NtfsAttachRepairInfo_IndexOffset(v94, 0, v65, *(_QWORD *)(v66 + 136), 0LL, 0LL, 0LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v94, 0xC0000102, 853817LL);
                NtfsRaiseStatusInternal(v94, -1073741566, *(_QWORD *)(v65 + 168) + 8, *(_QWORD *)(v65 + 168), 853817LL);
              }
              v136 = 1;
              v68 = 2 * v67;
              v62[68] = v68;
              memmove(v62 + 70, v64 + 66, v68);
            }
            else if ( v141 )
            {
              v26 = v161;
              if ( !*((_QWORD *)v161 + 7) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(*(__int64 *)v147, 0xC00000D8, 853858LL);
                NtfsRaiseStatusInternal(*(__int64 *)v147, -1073741608, 0, 0, 853858LL);
              }
              Status = 0;
              v31 = *(_QWORD *)v157;
              v5 = v155;
              goto LABEL_284;
            }
LABEL_122:
            v50 = v159;
            break;
          case 0x26u:
            *(_QWORD *)&v162[v45 + 72] = v37;
            v136 = 0;
            goto LABEL_122;
          case 0x32u:
            v95 = &v162[v45];
            v194 = v95;
            v136 = 1;
            *((_QWORD *)v95 + 1) = *(_QWORD *)v40;
            *((_QWORD *)v95 + 2) = *(_QWORD *)(v40 + 24);
            *((_QWORD *)v95 + 3) = *(_QWORD *)(v40 + 8);
            *((_QWORD *)v95 + 4) = *(_QWORD *)(v40 + 16);
            v96 = *(_DWORD *)(v40 + 48) & 0x5AFFB7;
            *((_DWORD *)v95 + 14) = v96;
            if ( v143 )
              *((_DWORD *)v95 + 14) = v96 & 0xFFFFFBFF;
            if ( (*(_DWORD *)(v40 + 48) & 0x30000000) != 0 )
              *((_DWORD *)v95 + 14) |= 0x10u;
            if ( !*((_DWORD *)v95 + 14) )
              *((_DWORD *)v95 + 14) = 128;
            v50 = v159;
            *((_DWORD *)v95 + 15) = v159;
            *((_QWORD *)v95 + 5) = *(_QWORD *)(v40 + 40);
            *((_QWORD *)v95 + 6) = *(_QWORD *)(v40 + 32);
            *((_QWORD *)v95 + 8) = v37;
            v97 = (char *)PoolWithTag;
            *((_DWORD *)v95 + 22) = *(_DWORD *)PoolWithTag;
            *(_OWORD *)(v95 + 72) = *(_OWORD *)(v97 + 4);
            v51 = v162;
            goto LABEL_107;
          case 0x3Cu:
            goto LABEL_93;
          default:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 854044LL);
            Status = -1073741821;
            v31 = *(_QWORD *)v157;
            v26 = v161;
            v5 = v155;
            goto LABEL_284;
        }
        goto LABEL_96;
      }
      v48 = &v162[v45];
      v195 = &v162[v45];
      if ( (v38[65] & 3) == 1 )
      {
        v59 = (char *)v186;
        if ( v186
          || (v59 = NtfsRetrieveOtherFileName(
                      *(__int64 *)v147,
                      *(_QWORD **)v157,
                      v155,
                      (__int64 *)v174[0],
                      (__int64)v202,
                      v167,
                      &v141)) != 0LL )
        {
          v60 = v59[64];
          if ( 2 * (unsigned __int64)v60 > 0x18 )
          {
            v98 = *(_QWORD *)v147;
            if ( (v202[41] & 0x10000) != 0 )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v147 + 64LL) + 624LL));
              WORD1(v202[41]) &= ~1u;
            }
            v135 = 0LL;
            v134 = 0LL;
            v133 = 0LL;
            v132 = *(_QWORD *)(*(_QWORD *)v157 + 136LL);
            v99 = v155;
            NtfsAttachRepairInfo_IndexOffset(v98, 0, v155, v132, 0LL, 0LL, 0LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v98, 0xC0000102, 853536LL);
            NtfsRaiseStatusInternal(v98, -1073741566, *(_QWORD *)(v99 + 168) + 8, *(_QWORD *)(v99 + 168), 853536LL);
          }
          v136 = 1;
          v61 = 2 * v60;
          v48[88] = v61;
          memmove(v48 + 90, v59 + 66, v61);
        }
        else if ( v141 )
        {
          v26 = v161;
          if ( !*((_QWORD *)v161 + 7) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(*(__int64 *)v147, 0xC00000D8, 853577LL);
            NtfsRaiseStatusInternal(*(__int64 *)v147, -1073741608, 0, 0, 853577LL);
          }
          Status = 0;
          v31 = *(_QWORD *)v157;
          v5 = v155;
          goto LABEL_284;
        }
      }
LABEL_93:
      v136 = 1;
      v49 = &v162[v45];
      *(_QWORD *)&v162[v45 + 72] = v37;
      if ( (*(_DWORD *)(v40 + 48) & 0x400) != 0 )
      {
        *((_DWORD *)v49 + 17) = *(_DWORD *)(v40 + 52);
        if ( (*(_DWORD *)(v40 + 48) & 0x40000) != 0 )
        {
          if ( (_DWORD)v37 )
          {
            v173 = 0LL;
            v151 = 0;
            LOBYTE(v72) = 0;
            v146 = 0;
            Fcb = v202[44];
            if ( v202[44] && *(_QWORD *)(v202[44] + 8) == v37 )
            {
              v173 = v202[44];
LABEL_187:
              memset(v200, 0, 0x58uLL);
              v151 = 1;
              LODWORD(v134) = 0;
              v78 = *(_QWORD *)v147;
              if ( (unsigned __int8)NtfsLookupInFileRecord(v147[0], Fcb, 0LL, 0LL, 0, 0LL, v134, (__int64)v200) )
              {
                v81 = *(unsigned __int16 *)(v200[0] + 20LL);
                if ( *(_DWORD *)(v81 + v200[0] + 4) )
                  *((_DWORD *)v49 + 16) = *(unsigned __int16 *)(v81 + v200[0]) + 4;
              }
LABEL_195:
              v50 = v159;
              v83 = v158;
              if ( (_BYTE)v72 )
              {
                v100 = (struct _ERESOURCE *)(v158 + 624);
                ExAcquireResourceSharedLite((PERESOURCE)(v158 + 624), 1u);
                _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
                ExReleaseResourceLite(v100);
                Fcb = v173;
                v78 = *(_QWORD *)v147;
              }
              if ( v151 )
                NtfsCleanupAttributeContext(v83, v200);
              if ( Fcb && HIBYTE(v146) )
                NtfsReleaseFcb(v78, Fcb, v14);
              LODWORD(v45) = v154;
              goto LABEL_95;
            }
            NtfsReinitializeIndexContext(*(_QWORD *)v147, v202);
            if ( (*(_DWORD *)(v40 + 48) & 0x30000000) != 0 )
              v74 = 34;
            else
              v74 = 32;
            v72 = v155;
            v75 = *(_QWORD *)(v155 + 168);
            v76 = *(_QWORD *)(v75 + 288);
            if ( !v76 )
              v76 = *(_QWORD *)(*(_QWORD *)(v75 + 88) + 6368LL);
            v77 = v37;
            v78 = *(_QWORD *)v147;
            Fcb = NtfsCreateFcb(v147[0], v158, v76, v77, v74, (__int64)v191);
            v173 = Fcb;
            LOBYTE(v146) = 1;
            if ( NtfsAcquireSharedFcb(v78, Fcb, 0LL, 3) )
            {
              HIBYTE(v146) = 1;
            }
            else
            {
              NtfsReleaseFcb(v78, *(_QWORD *)(v72 + 168), v79);
              v144 = 0;
              NtfsAcquireSharedFcb(v78, Fcb, 0LL, 1);
              HIBYTE(v146) = 1;
              NtfsAcquireSharedFcb(v78, *(_QWORD *)(v72 + 168), v72, 0);
              v144 = 1;
              if ( !(unsigned __int8)NtfsCanContinueIndexEnumeration(v82, *(_QWORD *)v157, v72) )
              {
                local_unwind_0();
                goto LABEL_195;
              }
            }
            v80 = (struct _ERESOURCE *)v158;
            ExAcquireResourceSharedLite((PERESOURCE)(v158 + 624), 1u);
            _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
            ExReleaseResourceLite(v80 + 6);
            LOBYTE(v72) = 0;
            LOBYTE(v146) = 0;
            Fcb = v173;
            goto LABEL_187;
          }
        }
      }
      v50 = v159;
LABEL_95:
      v136 = 0;
LABEL_96:
      v51 = v162;
      v52 = &v162[(unsigned int)v45];
      v197 = v52;
      v136 = 1;
      if ( !v143 )
      {
        if ( (*(_DWORD *)(v40 + 48) & 0x400) != 0 )
        {
          v14 = v160;
          if ( v160 != 63 && v160 != 60 )
            *((_DWORD *)v52 + 16) = *(_DWORD *)(v40 + 52);
        }
        else
        {
          v53 = *(unsigned __int16 *)(v40 + 52);
          *((_DWORD *)v52 + 16) = v53;
          if ( *(_WORD *)(v40 + 52) )
            *((_DWORD *)v52 + 16) = v53 + 4;
        }
      }
LABEL_100:
      v54 = &v51[(unsigned int)v45];
      v198 = v54;
      v136 = 1;
      *((_QWORD *)v54 + 1) = *(_QWORD *)v40;
      *((_QWORD *)v54 + 2) = *(_QWORD *)(v40 + 24);
      *((_QWORD *)v54 + 3) = *(_QWORD *)(v40 + 8);
      *((_QWORD *)v54 + 4) = *(_QWORD *)(v40 + 16);
      v55 = *(_DWORD *)(v40 + 48) & 0x5AFFB7;
      *((_DWORD *)v54 + 14) = v55;
      if ( v143 )
        *((_DWORD *)v54 + 14) = v55 & 0xFFFFFBFF;
      if ( (*(_DWORD *)(v40 + 48) & 0x30000000) != 0 )
        *((_DWORD *)v54 + 14) |= 0x10u;
      if ( !*((_DWORD *)v54 + 14) )
        *((_DWORD *)v54 + 14) = 128;
      *((_DWORD *)v54 + 15) = v50;
      *((_QWORD *)v54 + 5) = *(_QWORD *)(v40 + 40);
      *((_QWORD *)v54 + 6) = *(_QWORD *)(v40 + 32);
LABEL_107:
      v56 = v156;
      if ( v46 < v50 + v156 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 854057LL);
        Status = -2147483643;
        LODWORD(v45) = v154;
        v51 = v162;
      }
      v57 = v167;
      v31 = *(_QWORD *)v157;
      if ( v167 && v40 != *(_QWORD *)(v155 + 168) + 112LL && *(_DWORD *)v174[0] == *(_DWORD *)(*(_QWORD *)v157 + 176LL) )
      {
        v101 = (struct _ERESOURCE *)v158;
        ExAcquireResourceSharedLite((PERESOURCE)(v158 + 624), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v57 + 28));
        ExReleaseResourceLite(v101 + 6);
        NtfsReleaseFcb(*(__int64 *)v147, v167, v102);
        v8 = 0;
        v167 = 0LL;
        LODWORD(v45) = v154;
        v51 = v162;
      }
      else
      {
        v8 = 0;
      }
      *(_DWORD *)&v51[v176] = v45 - v176;
      v136 = 0;
      v58 = v161;
      *((_QWORD *)v161 + 7) = v56 + (unsigned int)v43 + ((*((_QWORD *)v161 + 7) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
      if ( Status < 0 )
      {
        v26 = v58;
        v5 = v155;
        goto LABEL_284;
      }
      v176 = v45;
      v34 = ((v43 + v56 + 7) & 0xFFFFFFF8) + v45;
      v154 = v34;
LABEL_165:
      v30 = v155;
    }
  }
LABEL_141:
  if ( v34 )
  {
LABEL_134:
    Status = 0;
    v26 = v161;
    v5 = v155;
  }
  else if ( v139 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 853324LL);
    Status = -1073741809;
    v26 = v161;
    v5 = v155;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x80000006, 853327LL);
    Status = -2147483642;
    v26 = v161;
    v5 = v155;
  }
LABEL_284:
  v103 = *(_QWORD *)v147;
  v104 = *(_QWORD *)(*(_QWORD *)v147 + 104LL);
  if ( *(_QWORD *)v147 != v104 && *(_BYTE *)(*(_QWORD *)v147 + 24LL) == 3 )
    v104 = *(_QWORD *)v147;
  v105 = *(_DWORD *)(v104 + 16);
  if ( v105 < 0 )
    NtfsRaiseStatusInternal(*(__int64 *)v147, v105, 0, 0, 0LL);
  if ( Status < 0 && *(_DWORD *)(v104 + 20) )
    NtfsRaiseStatusInternal(*(__int64 *)v147, Status, 0, 0, 0LL);
  if ( *(_DWORD *)(*(_QWORD *)v147 + 216LL) || *(_DWORD *)(*(_QWORD *)v147 + 220LL) )
  {
    NtfsWriteUsnJournalChanges(*(_QWORD *)v147);
    v109 = *(_QWORD *)v147;
    NtfsCommitCurrentTransaction(*(_QWORD *)v147);
    v110 = *(_DWORD *)(v104 + 16);
    if ( v110 < 0 )
      NtfsRaiseStatusInternal(v109, v110, 0, 0, 0LL);
    v103 = *(_QWORD *)v147;
  }
  if ( (*(_DWORD *)(v31 + 4) & 0x40) == 0 && (dword_1C007F1D0 & 0x40) == 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v5 + 168) + 176LL) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(*(_QWORD *)(v5 + 168) + 168LL) |= 0x20000000u;
    v103 = *(_QWORD *)v147;
  }
  if ( v138 )
  {
    ExReleaseResourceLite((PERESOURCE)(v158 + 2232));
    v103 = *(_QWORD *)v147;
  }
  if ( (v202[41] & 0x10000) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v103 + 64) + 624LL));
    WORD1(v202[41]) &= ~1u;
    v103 = *(_QWORD *)v147;
  }
  if ( v202[44] )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v103 + 64) + 624LL), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v202[44] + 28));
    v111 = *(_QWORD *)v147;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)v147 + 64LL) + 624LL));
    if ( *(_WORD *)v202[44] == 1794 )
      v126 = (struct _ERESOURCE *)(*(_QWORD *)(v202[44] + 96) + 64LL);
    else
      v126 = *(struct _ERESOURCE **)(v202[44] + 8);
    ExReleaseResourceLite(v126);
    v202[44] = 0LL;
  }
  else
  {
    v111 = *(_QWORD *)v147;
  }
  v112 = 0;
  v113 = v202[41];
  for ( j = (PVOID *)v202[12]; v112 < v113; ++v112 )
  {
    if ( j[8 * (unsigned __int64)v112] )
    {
      CcUnpinData(j[8 * (unsigned __int64)v112]);
      *(_QWORD *)(v202[12] + ((unsigned __int64)v112 << 6)) = 0LL;
      v113 = v202[41];
      j = (PVOID *)v202[12];
    }
  }
  if ( j != (PVOID *)&v202[14] )
    ExFreePoolWithTag(j, 0);
  if ( v202[2] )
  {
    CcUnpinData((PVOID)v202[2]);
    v202[2] = 0LL;
  }
  if ( v202[5] )
  {
    CcUnpinData((PVOID)v202[5]);
    v202[5] = 0LL;
  }
  if ( v202[9] )
  {
    CcUnpinData((PVOID)v202[9]);
    v202[9] = 0LL;
  }
  v115 = v167;
  if ( v167 )
  {
    v127 = (struct _ERESOURCE *)v158;
    ExAcquireResourceSharedLite((PERESOURCE)(v158 + 624), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v115 + 28));
    ExReleaseResourceLite(v127 + 6);
    NtfsReleaseFcb(v111, v167, v128);
  }
  if ( v144 )
    NtfsReleaseFcb(v111, *(_QWORD *)(v5 + 168), v14);
  v116 = *(_QWORD *)(v31 + 136);
  if ( v116 )
  {
    if ( (*(_BYTE *)(v116 + 330) & 1) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v111 + 64) + 624LL));
      *(_WORD *)(v116 + 330) &= ~1u;
    }
    if ( *(_QWORD *)(v116 + 352) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v111 + 64) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v116 + 352) + 28LL));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v111 + 64) + 624LL));
      v129 = *(_QWORD *)(v116 + 352);
      if ( *(_WORD *)v129 == 1794 )
        v130 = (struct _ERESOURCE *)(*(_QWORD *)(v129 + 96) + 64LL);
      else
        v130 = *(struct _ERESOURCE **)(v129 + 8);
      ExReleaseResourceLite(v130);
      *(_QWORD *)(v116 + 352) = 0LL;
    }
    for ( k = 0; k < *(unsigned __int16 *)(v116 + 328); ++k )
    {
      v118 = (unsigned __int64)k << 6;
      v119 = *(void **)(v118 + *(_QWORD *)(v116 + 96));
      if ( v119 )
      {
        CcUnpinData(v119);
        *(_QWORD *)(v118 + *(_QWORD *)(v116 + 96)) = 0LL;
      }
    }
    v120 = *(void **)(v116 + 16);
    if ( v120 )
    {
      CcUnpinData(v120);
      *(_QWORD *)(v116 + 16) = 0LL;
    }
    v121 = *(void **)(v116 + 40);
    if ( v121 )
    {
      CcUnpinData(v121);
      *(_QWORD *)(v116 + 40) = 0LL;
    }
    v122 = *(void **)(v116 + 72);
    if ( v122 )
    {
      CcUnpinData(v122);
      *(_QWORD *)(v116 + 72) = 0LL;
    }
    memset((void *)v116, 0, 0x58uLL);
  }
  v123 = *(_QWORD *)v157;
  if ( v172 )
    TxfDereferenceForDefaultReader(*(__int64 *)v157);
  if ( v153 )
    NtfsReleaseIndexCcb(v5, v123);
  if ( v182 )
    ExFreePoolWithTag(v182, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  v124 = Status;
  if ( NtfsStatusDebugFlags && Status )
    NtfsStatusTraceAndDebugInternal(v111, Status, 854225LL);
  NtfsExtendedCompleteRequestInternal(v111, v26, v124, v26 != 0LL, v124 >= 0);
  return (unsigned int)v124;
}
