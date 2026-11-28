/*
 * XREFs of NtfsQueryDirectory @ 0x1C00CDEC0
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00CD6C0 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsGetQueryFileName @ 0x1C000ECB0 (NtfsGetQueryFileName.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0028D76 (_local_unwind_0.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C003B968 (TxfDereferenceForDefaultReader.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCleanupIndexContext @ 0x1C00B5AAC (NtfsCleanupIndexContext.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00CDAC0 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00D03A0 (NtfsContinueIndexEnumeration.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00EAC20 (NtfsRestartIndexEnumeration.c)
 *     NtOfsFreeReadContext @ 0x1C00ED710 (NtOfsFreeReadContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00EDB74 (NtfsReinitializeIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C010239C (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C01056CC (NtfsFileNameIsEqual.c)
 *     NtfsReleaseIndexCcb @ 0x1C013BF88 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C013BFE4 (NtfsAcquireIndexCcb.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C018CB34 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsCanContinueIndexEnumeration @ 0x1C01AAF04 (NtfsCanContinueIndexEnumeration.c)
 *     NtfsCleanupAfterEnumeration @ 0x1C01ABF54 (NtfsCleanupAfterEnumeration.c)
 */

__int64 __fastcall NtfsQueryDirectory(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r15
  __int64 v7; // rsi
  unsigned __int16 *v8; // r14
  int v9; // r8d
  char v10; // cl
  bool v11; // r13
  bool v12; // r12
  int v13; // ebx
  unsigned __int16 v14; // ax
  char v15; // r10
  char v16; // di
  unsigned int v17; // r11d
  __int64 i; // r9
  unsigned __int16 v19; // r8
  unsigned int v20; // ebx
  int v21; // edi
  WCHAR *v22; // r15
  unsigned __int8 *v23; // r8
  __int64 v24; // r14
  int v25; // ecx
  __int64 v26; // rbx
  __int64 v27; // r12
  __int64 v28; // rcx
  unsigned __int8 *v29; // r8
  bool v30; // cl
  bool v31; // al
  __int64 v32; // r14
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // rcx
  int v37; // eax
  char v38; // r14
  unsigned int v39; // r12d
  int v40; // edi
  char v41; // al
  _QWORD *v42; // rax
  __int64 v43; // r14
  char restarted; // al
  __int64 v45; // rbx
  unsigned __int8 *OtherFileName; // r13
  __int64 v47; // rsi
  __int64 v48; // r14
  int v49; // ecx
  unsigned int v50; // eax
  __int64 v51; // r15
  unsigned int j; // edi
  void *v53; // rcx
  unsigned int v54; // r14d
  char *v55; // rdi
  char v56; // cl
  int v57; // eax
  int v58; // eax
  int v59; // ecx
  __int64 v60; // rdi
  int v61; // r14d
  __int64 v62; // r13
  char *v63; // rcx
  __int64 v64; // r13
  unsigned __int64 v65; // rax
  int v66; // r9d
  char *v67; // rax
  __int64 v68; // rbx
  __int64 v69; // r13
  unsigned __int64 v70; // rcx
  __int64 v71; // rdi
  struct _ERESOURCE *v72; // rcx
  __int64 v73; // r14
  __int64 v74; // rdi
  PVOID Fcb; // r13
  int v76; // r13d
  struct _FAST_MUTEX *v77; // r12
  int v78; // ecx
  __int64 v79; // rax
  __int64 v80; // r8
  int v81; // r9d
  __int64 v82; // rbx
  __int64 v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // rdi
  __int64 v86; // rbx
  _QWORD *v87; // rax
  unsigned int v88; // eax
  void *v89; // rcx
  NTSTATUS v90; // ebx
  unsigned __int8 *v91; // rdx
  unsigned __int8 v92; // cl
  __int64 v93; // rbx
  __int64 v94; // rdi
  __int64 v95; // rbx
  int v96; // eax
  char *v97; // rdx
  __int64 v98; // rbx
  __int64 v99; // rdi
  struct _FAST_MUTEX *v100; // rbx
  __int64 v101; // rbx
  int v102; // edx
  void *v103; // rcx
  _WORD *v104; // rax
  int v105; // edx
  __int64 v106; // r14
  unsigned int v107; // ebx
  unsigned __int16 v108; // dx
  PVOID *k; // r8
  PVOID v110; // rcx
  __int64 v111; // rdi
  __int64 v112; // rbx
  unsigned int m; // edi
  unsigned __int64 v114; // rsi
  void *v115; // rcx
  void *v116; // rcx
  void *v117; // rcx
  void *v118; // rcx
  NTSTATUS v119; // ebx
  struct _ERESOURCE *v121; // rcx
  struct _FAST_MUTEX *v122; // rbx
  __int64 v123; // rcx
  struct _ERESOURCE *v124; // rcx
  __int64 v125; // [rsp+0h] [rbp-3E8h] BYREF
  char v126[8]; // [rsp+20h] [rbp-3C8h]
  char v127[8]; // [rsp+28h] [rbp-3C0h]
  __int64 v128; // [rsp+30h] [rbp-3B8h]
  __int64 v129; // [rsp+38h] [rbp-3B0h]
  __int64 v130; // [rsp+40h] [rbp-3A8h]
  __int64 v131; // [rsp+48h] [rbp-3A0h]
  char v132; // [rsp+50h] [rbp-398h]
  char v133; // [rsp+51h] [rbp-397h]
  char v134; // [rsp+52h] [rbp-396h]
  char v135; // [rsp+53h] [rbp-395h]
  char v136; // [rsp+54h] [rbp-394h]
  char v137; // [rsp+55h] [rbp-393h]
  char v138; // [rsp+56h] [rbp-392h]
  char v139; // [rsp+57h] [rbp-391h]
  char v140[8]; // [rsp+58h] [rbp-390h] BYREF
  int v141[2]; // [rsp+60h] [rbp-388h]
  bool v142; // [rsp+68h] [rbp-380h]
  char v143; // [rsp+69h] [rbp-37Fh]
  char v144; // [rsp+6Ah] [rbp-37Eh]
  NTSTATUS Status; // [rsp+6Ch] [rbp-37Ch]
  int v146[2]; // [rsp+70h] [rbp-378h]
  __int64 v147; // [rsp+78h] [rbp-370h]
  char v148; // [rsp+80h] [rbp-368h]
  char v149; // [rsp+81h] [rbp-367h]
  char v150; // [rsp+82h] [rbp-366h]
  char v151; // [rsp+83h] [rbp-365h]
  char v152; // [rsp+84h] [rbp-364h]
  size_t Size; // [rsp+88h] [rbp-360h]
  __int64 v154; // [rsp+90h] [rbp-358h]
  int v155; // [rsp+98h] [rbp-350h]
  int v156[2]; // [rsp+A0h] [rbp-348h]
  bool v157; // [rsp+A8h] [rbp-340h]
  unsigned __int16 v158; // [rsp+ACh] [rbp-33Ch]
  char v159; // [rsp+B0h] [rbp-338h]
  unsigned int v160; // [rsp+B4h] [rbp-334h]
  unsigned int v161; // [rsp+B8h] [rbp-330h]
  __int64 v162; // [rsp+C0h] [rbp-328h]
  __int64 v163; // [rsp+C8h] [rbp-320h]
  __int64 v164; // [rsp+D0h] [rbp-318h]
  NTSTATUS v165; // [rsp+D8h] [rbp-310h]
  PVOID PoolWithTag; // [rsp+E0h] [rbp-308h]
  unsigned int v167; // [rsp+E8h] [rbp-300h]
  unsigned int v168; // [rsp+ECh] [rbp-2FCh]
  int v169; // [rsp+F0h] [rbp-2F8h]
  unsigned __int8 *v170; // [rsp+F8h] [rbp-2F0h]
  __int64 v171[3]; // [rsp+100h] [rbp-2E8h] BYREF
  int v172; // [rsp+118h] [rbp-2D0h]
  int v173; // [rsp+11Ch] [rbp-2CCh]
  unsigned int v174; // [rsp+120h] [rbp-2C8h]
  unsigned int v175; // [rsp+124h] [rbp-2C4h]
  __int64 v176; // [rsp+128h] [rbp-2C0h]
  PVOID v177; // [rsp+130h] [rbp-2B8h]
  _UNICODE_STRING Name; // [rsp+138h] [rbp-2B0h] BYREF
  __int64 v179; // [rsp+148h] [rbp-2A0h]
  char *v180; // [rsp+150h] [rbp-298h]
  PVOID v181; // [rsp+158h] [rbp-290h]
  unsigned int v182; // [rsp+160h] [rbp-288h]
  int v183; // [rsp+164h] [rbp-284h]
  __int64 v184; // [rsp+168h] [rbp-280h]
  __int64 v185; // [rsp+170h] [rbp-278h]
  unsigned __int8 *v186; // [rsp+178h] [rbp-270h]
  char v187[8]; // [rsp+180h] [rbp-268h] BYREF
  __int64 *v188; // [rsp+188h] [rbp-260h]
  __int64 Buffer; // [rsp+190h] [rbp-258h] BYREF
  _QWORD v190[12]; // [rsp+1A0h] [rbp-248h] BYREF
  char v191[48]; // [rsp+200h] [rbp-1E8h] BYREF
  PVOID v192[46]; // [rsp+230h] [rbp-1B8h] BYREF

  v188 = &v125;
  v147 = a4;
  v154 = a3;
  v162 = a2;
  *(_QWORD *)v141 = a1;
  v171[1] = (__int64)a1;
  v185 = a2;
  v171[2] = a3;
  v179 = a4;
  v6 = a5;
  *(_QWORD *)v146 = a5;
  v132 = 0;
  v151 = 0;
  v181 = 0LL;
  v168 = 66;
  v163 = 0LL;
  v135 = 0;
  v152 = 0;
  v136 = 0;
  v169 = 0;
  PoolWithTag = 0LL;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(unsigned __int16 **)(v7 + 16);
  if ( (a1[2] & 1) == 0 )
    return NtfsPostRequest(a1, a2, 1, 0);
  v167 = *(_DWORD *)(v7 + 8);
  v175 = v167;
  if ( v167 >= 0x10000 && *(_DWORD *)(a3 + 340) < 0x10000u )
    a1[1] |= 0x2000000u;
  v9 = *(_DWORD *)(v7 + 24);
  v155 = v9;
  v172 = v9;
  v144 = (*(_DWORD *)(a5 + 4) & 1) != 0;
  v10 = *(_BYTE *)(v7 + 2);
  v11 = (v10 & 1) != 0;
  v157 = (v10 & 2) != 0;
  v12 = (v10 & 4) != 0;
  if ( v9 != 63 )
  {
    switch ( v9 )
    {
      case 1:
        LODWORD(Size) = 64;
        goto LABEL_5;
      case 2:
        v13 = 68;
        LODWORD(Size) = 68;
        goto LABEL_6;
      case 3:
        LODWORD(Size) = 94;
        goto LABEL_5;
      case 12:
        LODWORD(Size) = 12;
        goto LABEL_5;
      case 37:
        LODWORD(Size) = 104;
        goto LABEL_5;
      case 38:
        LODWORD(Size) = 80;
        goto LABEL_5;
      case 50:
        LODWORD(Size) = 92;
        goto LABEL_5;
      case 60:
        LODWORD(Size) = 88;
        goto LABEL_5;
      default:
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, -1073741821, 852640);
          a2 = v162;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741821, 852641);
          a2 = v162;
        }
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741821, a4, 0);
        return 3221225475LL;
    }
  }
  LODWORD(Size) = 114;
LABEL_5:
  v13 = 68;
LABEL_6:
  memset(v192, 0, sizeof(v192));
  memset(v192, 0, 0x58uLL);
  v192[12] = &v192[14];
  LOWORD(v192[41]) = 3;
  if ( v155 == 50 )
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x60uLL, 0x6446744Eu);
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 80LL) & 2) == 0 )
  {
    NtfsAcquireIndexCcb(v147, a5, v191);
    v152 = 1;
  }
  v29 = *(unsigned __int8 **)(a5 + 152);
  *(_QWORD *)v156 = v29;
  v30 = v29 == 0LL;
  v142 = v29 == 0LL;
  v31 = v8 && *v8;
  if ( v29 && (!v31 || !v11 && !v12) )
  {
    v26 = *(_QWORD *)v146;
    v27 = v147;
    if ( (*(_DWORD *)(*(_QWORD *)v146 + 4LL) & 0x1000000) != 0 )
    {
      *(_QWORD *)v156 = 0LL;
      v170 = 0LL;
    }
    else
    {
      v170 = v29;
    }
    goto LABEL_40;
  }
  if ( v31 )
  {
    v14 = *v8;
    if ( *v8 <= 0x1FEu )
    {
      v15 = 1;
      v159 = 1;
      v16 = 1;
      v149 = 1;
      if ( !v14 || (v14 & 1) != 0 )
      {
        v149 = 0;
      }
      else
      {
        v17 = v14 >> 1;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v183 = i;
          if ( (unsigned int)i >= v17 )
            break;
          v19 = *(_WORD *)(*((_QWORD *)v8 + 1) + 2 * i);
          v158 = v19;
          if ( v19 <= 0xFFu && (v19 & 0x80u) == 0 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v19) & 0xC) == 0 )
          {
LABEL_22:
            v16 = 0;
            v149 = 0;
            break;
          }
          if ( v19 != 46 )
          {
            if ( v19 == 58 || v19 == 92 )
              goto LABEL_22;
            v15 = 0;
            v159 = 0;
          }
        }
        if ( v15 && v17 - 1 <= 1 )
        {
          v16 = 0;
          v149 = 0;
        }
        if ( v16 )
          goto LABEL_25;
        v30 = v142;
      }
    }
    if ( v30
      || (unsigned __int16)(*v8 - 1) > 3u
      || (v104 = (_WORD *)*((_QWORD *)v8 + 1), *v104 != 46)
      || *v8 == 4 && v104[1] != 46 )
    {
      v61 = -1073741773;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 852735);
      Status = -1073741773;
      v35 = *(_QWORD *)v141;
      v27 = v147;
      goto LABEL_285;
    }
LABEL_25:
    v20 = *v8;
    v21 = v20 + v168;
    *(_QWORD *)v156 = ExAllocatePoolWithTag((POOL_TYPE)17, v20 + v168, 0x6446744Eu);
    v170 = *(unsigned __int8 **)v156;
    v22 = (WCHAR *)(*(_QWORD *)v156 + 66LL);
    memmove((void *)(*(_QWORD *)v156 + 66LL), *((const void **)v8 + 1), v20);
    v13 = v21;
    v23 = *(unsigned __int8 **)v156;
    **(_QWORD **)v156 = *(_QWORD *)(*(_QWORD *)(v147 + 168) + 8LL);
    *((_WORD *)v23 + 32) = (unsigned __int8)((unsigned __int64)(v21 - v168) >> 1);
    goto LABEL_26;
  }
  v23 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x44uLL, 0x6446744Eu);
  *(_QWORD *)v156 = v23;
  v170 = v23;
  *(_QWORD *)v23 = *(_QWORD *)(*(_QWORD *)(v147 + 168) + 8LL);
  *((_WORD *)v23 + 32) = 1;
  v22 = (WCHAR *)(v23 + 66);
  *((_WORD *)v23 + 33) = 42;
LABEL_26:
  if ( v142 )
  {
    v24 = *(_QWORD *)v146;
  }
  else
  {
    if ( v12 )
    {
      v181 = v23;
      v11 = 0;
      v26 = *(_QWORD *)v146;
      v27 = v147;
      goto LABEL_40;
    }
    v24 = *(_QWORD *)v146;
    v103 = *(void **)(*(_QWORD *)v146 + 152LL);
    if ( (*(_DWORD *)(*(_QWORD *)v146 + 4LL) & 0x1000000) != 0 )
      NtOfsFreeReadContext(v103);
    else
      ExFreePoolWithTag(v103, 0);
    *(_QWORD *)(v24 + 152) = 0LL;
    *(_DWORD *)(v24 + 4) &= ~0x1000000u;
    v23 = *(unsigned __int8 **)v156;
  }
  *(_DWORD *)(v24 + 4) &= ~0x1000000u;
  v25 = *(_DWORD *)(v24 + 4);
  *(_QWORD *)(v24 + 152) = v23;
  *(_DWORD *)(v24 + 144) = v13;
  Name.Length = 2 * v23[64];
  Name.MaximumLength = Name.Length;
  Name.Buffer = v22;
  v26 = *(_QWORD *)v146;
  *(_DWORD *)(*(_QWORD *)v146 + 4LL) = v25 & 0xFFFFFCFF;
  v27 = v147;
  v28 = v154;
  if ( v147 != *(_QWORD *)(v154 + 32) )
  {
    if ( FsRtlDoesNameContainWildCards(&Name) )
    {
      if ( !FsRtlIsNameInExpression(&Name, &::Name, 0, 0LL) )
      {
LABEL_40:
        v28 = v154;
        goto LABEL_41;
      }
    }
    else if ( Name.Length != ::Name.Length || memcmp(Name.Buffer, ::Name.Buffer, Name.Length) )
    {
      goto LABEL_40;
    }
    *(_DWORD *)(v26 + 4) |= 0x300u;
    goto LABEL_40;
  }
LABEL_41:
  *(_QWORD *)(v162 + 56) = 0LL;
  v32 = *(_QWORD *)v141;
  if ( *(_QWORD *)(v26 + 176) )
  {
    NtfsAcquireSharedVcb(*(__int64 *)v141, v28, 1);
    v135 = 1;
    Buffer = *(_QWORD *)(v26 + 176);
    v86 = v154;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v154 + 616));
    v87 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v86 + 1352), &Buffer);
    if ( v87 )
    {
      v163 = v87[1];
      ++*(_DWORD *)(v163 + 28);
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v86 + 616));
    if ( v163 )
      NtfsAcquireSharedFcb(v32, v163, 0LL, 1);
    v26 = *(_QWORD *)v146;
    *(_QWORD *)(*(_QWORD *)v146 + 176LL) = 0LL;
  }
  if ( !v135 && (v155 == 63 || v155 == 60) )
  {
    while ( 1 )
    {
      v33 = *(_DWORD *)(v32 + 256);
      if ( !v33 )
        break;
      v88 = v33 - 1;
      *(_DWORD *)(v32 + 256) = v88;
      v89 = *(void **)(v32 + 16 * (v88 + 17LL));
      if ( v89 )
      {
        CcUnpinData(v89);
        *(_QWORD *)(v32 + 16 * (*(unsigned int *)(v32 + 256) + 17LL)) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(v154 + 2176), (*(_DWORD *)(v32 + 8) & 1) != 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v32, -1073741608, 1901484);
      NtfsRaiseStatusInternal(v32, -1073741608, 0, 0, 1901484LL);
    }
    v135 = 1;
  }
  NtfsAcquireSharedFcb(v32, *(_QWORD *)(v27 + 168), v27, 0);
  v136 = 1;
  v34 = *(_QWORD *)(v7 + 48);
  v35 = *(_QWORD *)v141;
  v165 = TxfSetupTransactionContextFromCcb(*(__int64 *)v141, v34, 0, 0, *(__int64 *)v126);
  Status = v165;
  if ( v165 )
  {
    v90 = Status;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v35, Status, 852938);
    ExRaiseStatus(v90);
  }
  v36 = *(_QWORD *)(v26 + 80);
  if ( !v36 || (*(_DWORD *)(v36 + 4) & 2) == 0 || (v37 = 1, !*(_DWORD *)(v36 + 36)) )
    v37 = 0;
  v169 = v37;
  if ( v135 && v155 != 63 && v155 != 60 )
  {
    ExReleaseResourceLite((PERESOURCE)(v154 + 2176));
    v135 = 0;
  }
  if ( (*(_DWORD *)(v27 + 496) & 0x10000) != 0 )
  {
    v61 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 852967);
    Status = -1073741202;
    v6 = *(_QWORD *)v146;
    goto LABEL_285;
  }
  v180 = (char *)NtfsMapUserBuffer(v162, 16);
  if ( v142 || v11 )
  {
    v138 = 1;
    v38 = 0;
    v133 = 0;
    *(_DWORD *)(v26 + 4) &= 0xFFFFF3FF;
  }
  else if ( v181 )
  {
    v138 = 1;
    v38 = 1;
    v133 = 1;
    v91 = *(unsigned __int8 **)v156;
    v92 = *(_BYTE *)(*(_QWORD *)v156 + 64LL);
    if ( v92 <= 2u && *(_WORD *)(*(_QWORD *)v156 + 66LL) == 46 )
    {
      if ( v92 == 1 )
      {
        *(_DWORD *)(v26 + 4) &= ~0x800u;
        *(_DWORD *)(v26 + 4) |= 0x400u;
        *((_WORD *)v91 + 33) = 42;
        v38 = 0;
        v133 = 0;
      }
      else if ( *(_WORD *)(*(_QWORD *)v156 + 68LL) == 46 )
      {
        *(_DWORD *)(v26 + 4) |= 0xC00u;
        *(_DWORD *)(v91 + 66) = 2752554;
        v38 = 0;
        v133 = 0;
      }
    }
    else
    {
      *(_DWORD *)(v26 + 4) |= 0xC00u;
    }
  }
  else
  {
    v138 = 0;
    v38 = 0;
    v133 = 0;
  }
  v174 = 0;
  v39 = 0;
  v160 = 0;
  v40 = v156[0];
  LOBYTE(v158) = *(_WORD *)(*(_QWORD *)v156 + 66LL) == 42
              && ((v41 = *(_BYTE *)(*(_QWORD *)v156 + 64LL), v41 == 1)
               || v41 == 3 && *(_WORD *)(*(_QWORD *)v156 + 68LL) == 46 && *(_WORD *)(*(_QWORD *)v156 + 70LL) == 42);
  v164 = v161;
  while ( 1 )
  {
    while ( 1 )
    {
      v42 = PoolWithTag;
      if ( PoolWithTag )
      {
        *(_QWORD *)PoolWithTag = 0LL;
        v42[1] = 0LL;
        *((_DWORD *)v42 + 4) = 0;
      }
      if ( (BYTE2(v192[41]) & 1) != 0 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v35 + 64) + 616LL));
        WORD1(v192[41]) &= ~1u;
        v42 = PoolWithTag;
      }
      *(_QWORD *)&Name.Length = 0LL;
      if ( v138 )
      {
        if ( v151 )
          v66 = *(_QWORD *)(v26 + 168) + 16;
        else
          v66 = v40;
        v127[0] = v38;
        v43 = v147;
        restarted = NtfsRestartIndexEnumeration(v35, v26, v147, v66, v144, v127[0], (__int64)v171, v163, (__int64)v42);
        v150 = restarted;
        v138 = 0;
        v151 = 0;
      }
      else
      {
        v43 = v147;
        restarted = NtfsContinueIndexEnumeration(v35, v26, v147, (__int64)v171, (__int64)v42);
        v150 = restarted;
      }
      if ( v157 && v39 )
        goto LABEL_136;
      v45 = 0LL;
      v176 = 0LL;
      OtherFileName = (unsigned __int8 *)&NtfsDotDotName;
      v186 = (unsigned __int8 *)&NtfsDotDotName;
      v47 = *(_QWORD *)(v43 + 168) + 112LL;
      v184 = v47;
      v133 = 0;
      v139 = 0;
      v48 = *(_QWORD *)v146;
      v49 = *(_DWORD *)(*(_QWORD *)v146 + 4LL);
      if ( (v49 & 0x500) == 0x100 )
      {
        v51 = 2LL;
        v150 = 1;
        *(_DWORD *)(*(_QWORD *)v146 + 4LL) = v49 | 0x400;
        v45 = *(_QWORD *)(*(_QWORD *)(v147 + 168) + 8LL);
        v176 = v45;
        goto LABEL_127;
      }
      if ( (v49 & 0xA00) != 0x200 )
        break;
      v51 = 4LL;
      v150 = 1;
      *(_DWORD *)(*(_QWORD *)v146 + 4LL) = v49 | 0x800;
LABEL_127:
      v161 = v51;
      v164 = v51;
      v139 = 1;
      if ( v155 == 50 )
        memset(PoolWithTag, 0, 0x60uLL);
LABEL_74:
      if ( (BYTE2(v192[41]) & 1) != 0 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(*(_QWORD *)v141 + 64LL) + 616LL));
        WORD1(v192[41]) &= ~1u;
      }
      if ( v192[44] )
      {
        v71 = *(_QWORD *)v141;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(*(_QWORD *)v141 + 64LL) + 616LL));
        --*((_DWORD *)v192[44] + 7);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v71 + 64) + 616LL));
        if ( *(_WORD *)v192[44] == 1794 )
          v72 = (struct _ERESOURCE *)(*((_QWORD *)v192[44] + 12) + 64LL);
        else
          v72 = (struct _ERESOURCE *)*((_QWORD *)v192[44] + 1);
        ExReleaseResourceLite(v72);
        v192[44] = 0LL;
      }
      for ( j = 0; ; ++j )
      {
        v182 = j;
        if ( j >= LOWORD(v192[41]) )
          break;
        v53 = (void *)*((_QWORD *)v192[12] + 8 * (unsigned __int64)j);
        if ( v53 )
        {
          CcUnpinData(v53);
          *((_QWORD *)v192[12] + 8 * (unsigned __int64)j) = 0LL;
        }
      }
      if ( v192[2] )
      {
        CcUnpinData(v192[2]);
        v192[2] = 0LL;
      }
      if ( v192[5] )
      {
        CcUnpinData(v192[5]);
        v192[5] = 0LL;
      }
      if ( v192[9] )
      {
        CcUnpinData(v192[9]);
        v192[9] = 0LL;
      }
      memset(v192, 0, 0x58uLL);
      if ( (OtherFileName[65] & 3) == 2 )
      {
        if ( (_BYTE)v158 )
          goto LABEL_115;
        *(_QWORD *)&Name.Length = OtherFileName;
        v73 = *(_QWORD *)v146;
        v74 = *(_QWORD *)v141;
        OtherFileName = (unsigned __int8 *)NtfsRetrieveOtherFileName(
                                             *(__int64 *)v141,
                                             *(_QWORD **)v146,
                                             v147,
                                             (__int64 *)v171[0],
                                             (__int64)v192,
                                             v163,
                                             v140);
        v186 = OtherFileName;
        if ( !OtherFileName )
        {
          if ( v140[0] )
          {
            if ( !*(_QWORD *)(v162 + 56) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v74, -1073741608, 853402);
              NtfsRaiseStatusInternal(v74, -1073741608, 0, 0, 853402LL);
            }
            v61 = 0;
            Status = 0;
            v6 = *(_QWORD *)v146;
            v35 = *(_QWORD *)v141;
            v27 = v147;
            goto LABEL_285;
          }
LABEL_115:
          v26 = *(_QWORD *)v146;
          goto LABEL_116;
        }
        if ( (*(_DWORD *)(v73 + 4) & 4) != 0 )
        {
          NtfsGetQueryFileName(v73);
          if ( (unsigned __int8)NtfsFileNameIsInExpression(*(PWCH *)(v154 + 792)) )
            goto LABEL_115;
        }
        else
        {
          NtfsGetQueryFileName(v73);
          if ( (unsigned __int8)NtfsFileNameIsEqual(*(PCWCH *)(v154 + 792)) )
            goto LABEL_115;
        }
        LODWORD(v51) = 2 * OtherFileName[64];
        v164 = (unsigned int)v51;
        v161 = v51;
      }
      v54 = v167 - v39;
      LODWORD(v176) = v167 - v39;
      if ( v39 && ((int)v51 + (int)Size > v54 || v167 < v39) )
      {
        v61 = 0;
        Status = 0;
        v6 = *(_QWORD *)v146;
        v35 = *(_QWORD *)v141;
        v27 = v147;
        goto LABEL_285;
      }
      v132 = 1;
      v55 = &v180[v39];
      memset(v55, 0, (unsigned int)Size);
      if ( v54 < (int)v51 + (int)Size )
        LODWORD(v51) = v54 - Size;
      v173 = v51;
      memmove(&v180[v39 + (unsigned int)Size], OtherFileName + 66, (unsigned int)v51);
      v132 = 0;
      if ( v155 == 63 )
      {
        if ( (OtherFileName[65] & 3) == 1 )
        {
          v63 = *(char **)&Name.Length;
          v64 = *(_QWORD *)v146;
          if ( *(_QWORD *)&Name.Length
            || (v63 = NtfsRetrieveOtherFileName(
                        *(__int64 *)v141,
                        *(_QWORD **)v146,
                        v147,
                        (__int64 *)v171[0],
                        (__int64)v192,
                        v163,
                        v140)) != 0LL )
          {
            v65 = 2LL * (unsigned __int8)v63[64];
            if ( v65 > 0x18 )
            {
              v98 = *(_QWORD *)v141;
              if ( (BYTE2(v192[41]) & 1) != 0 )
              {
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(*(_QWORD *)v141 + 64LL) + 616LL));
                WORD1(v192[41]) &= ~1u;
              }
              v131 = 0LL;
              v130 = 0LL;
              v129 = 0LL;
              v128 = *(_QWORD *)(v64 + 136);
              v99 = v147;
              NtfsAttachRepairInfo_IndexOffset(v98, 0, v147, v128, 0LL, 0LL, 0LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v98, -1073741566, 853535);
              NtfsRaiseStatusInternal(v98, -1073741566, *(_QWORD *)(v99 + 168) + 8, *(_QWORD *)(v99 + 168), 853535LL);
            }
            v132 = 1;
            v55[88] = v65;
            memmove(v55 + 90, v63 + 66, (char)v65);
          }
          else if ( v140[0] )
          {
            if ( !*(_QWORD *)(v162 + 56) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(*(__int64 *)v141, -1073741608, 853576);
              NtfsRaiseStatusInternal(*(__int64 *)v141, -1073741608, 0, 0, 853576LL);
            }
            v61 = 0;
            Status = 0;
            v6 = *(_QWORD *)v146;
            v35 = *(_QWORD *)v141;
            v27 = v147;
            goto LABEL_285;
          }
        }
LABEL_96:
        v132 = 1;
        *((_QWORD *)v55 + 9) = v45;
        if ( (*(_DWORD *)(v47 + 48) & 0x400) != 0 )
        {
          *((_DWORD *)v55 + 17) = *(_DWORD *)(v47 + 52);
          if ( (*(_DWORD *)(v47 + 48) & 0x40000) != 0 )
          {
            if ( (_DWORD)v45 )
            {
              v177 = 0LL;
              v134 = 0;
              v143 = 0;
              v148 = 0;
              v137 = 0;
              Fcb = v192[44];
              if ( v192[44] && *((_QWORD *)v192[44] + 1) == v45 )
              {
                v177 = v192[44];
              }
              else
              {
                NtfsReinitializeIndexContext(*(_QWORD *)v141, v192);
                v76 = v154;
                v77 = (struct _FAST_MUTEX *)(v154 + 616);
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v154 + 616));
                v134 = 1;
                if ( (*(_DWORD *)(v47 + 48) & 0x30000000) != 0 )
                  v78 = 2;
                else
                  v78 = 0;
                v79 = *(_QWORD *)(v147 + 168);
                v80 = *(_QWORD *)(v79 + 280);
                if ( !v80 )
                  v80 = *(_QWORD *)(*(_QWORD *)(v79 + 88) + 6312LL);
                v81 = v45;
                v82 = *(_QWORD *)v141;
                Fcb = (PVOID)NtfsCreateFcb(v141[0], v76, v80, v81, v78, (__int64)v187);
                v177 = Fcb;
                ++*((_DWORD *)Fcb + 7);
                v137 = 1;
                if ( NtfsAcquireSharedFcb(v82, (__int64)Fcb, 0LL, 3) )
                {
                  v143 = 1;
                }
                else
                {
                  KeReleaseGuardedMutex(v77);
                  v134 = 0;
                  if ( !NtfsAcquireSharedFcb(v82, (__int64)Fcb, 0LL, 3) )
                  {
                    NtfsReleaseFcb(v82, *(_QWORD *)(v147 + 168));
                    v136 = 0;
                    NtfsAcquireSharedFcb(v82, (__int64)Fcb, 0LL, 1);
                  }
                  v143 = 1;
                  if ( !v136 )
                  {
                    NtfsAcquireSharedFcb(v82, *(_QWORD *)(v147 + 168), v147, 0);
                    v136 = 1;
                    if ( !(unsigned __int8)NtfsCanContinueIndexEnumeration(v84, *(_QWORD *)v146, v147) )
                      local_unwind_0();
                  }
                  KeAcquireGuardedMutex(v77);
                  v134 = 1;
                }
                --*((_DWORD *)Fcb + 7);
                v137 = 0;
                KeReleaseGuardedMutex(v77);
                v134 = 0;
              }
              memset(v190, 0, 0x58uLL);
              v148 = 1;
              if ( (unsigned __int8)NtfsLookupInFileRecord(v141[0], (_DWORD)Fcb, 0LL, 0LL, 0, 0LL, 0, (__int64)v190) )
              {
                v83 = *(unsigned __int16 *)(v190[0] + 20LL);
                if ( *(_DWORD *)(v83 + v190[0] + 4) )
                  *((_DWORD *)v55 + 16) = *(unsigned __int16 *)(v83 + v190[0]) + 4;
              }
              v85 = *(_QWORD *)v141;
              if ( v148 )
                NtfsCleanupAttributeContext(v154, v190);
              if ( Fcb && v143 )
                NtfsReleaseFcb(v85, (__int64)Fcb);
              v39 = v160;
            }
          }
        }
LABEL_97:
        v132 = 0;
      }
      else
      {
        switch ( v155 )
        {
          case 1:
            v56 = v139;
            goto LABEL_102;
          case 2:
            break;
          case 3:
            goto LABEL_122;
          case 12:
            v132 = 1;
            v59 = v164;
            *((_DWORD *)v55 + 2) = v164;
            goto LABEL_109;
          case 37:
            *((_QWORD *)v55 + 12) = v45;
            v132 = 0;
LABEL_122:
            if ( (OtherFileName[65] & 3) != 1 )
              break;
            v67 = *(char **)&Name.Length;
            v68 = *(_QWORD *)v146;
            v69 = *(_QWORD *)v141;
            if ( *(_QWORD *)&Name.Length
              || (v67 = NtfsRetrieveOtherFileName(
                          *(__int64 *)v141,
                          *(_QWORD **)v146,
                          v147,
                          (__int64 *)v171[0],
                          (__int64)v192,
                          v163,
                          v140)) != 0LL )
            {
              v70 = 2LL * (unsigned __int8)v67[64];
              if ( v70 > 0x18 )
              {
                if ( (BYTE2(v192[41]) & 1) != 0 )
                {
                  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v69 + 64) + 616LL));
                  WORD1(v192[41]) &= ~1u;
                }
                v131 = 0LL;
                v130 = 0LL;
                v129 = 0LL;
                v128 = *(_QWORD *)(v68 + 136);
                v95 = v147;
                NtfsAttachRepairInfo_IndexOffset(v69, 0, v147, v128, 0LL, 0LL, 0LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v69, -1073741566, 853846);
                NtfsRaiseStatusInternal(v69, -1073741566, *(_QWORD *)(v95 + 168) + 8, *(_QWORD *)(v95 + 168), 853846LL);
              }
              v132 = 1;
              v55[68] = v70;
              memmove(v55 + 70, v67 + 66, (char)v70);
            }
            else if ( v140[0] )
            {
              if ( !*(_QWORD *)(v162 + 56) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v69, -1073741608, 853887);
                NtfsRaiseStatusInternal(v69, -1073741608, 0, 0, 853887LL);
              }
              v61 = 0;
              Status = 0;
              v6 = *(_QWORD *)v146;
              v35 = *(_QWORD *)v141;
              v27 = v147;
              goto LABEL_285;
            }
            break;
          case 38:
            v132 = 1;
            *((_QWORD *)v55 + 9) = v45;
            goto LABEL_97;
          case 50:
            v132 = 1;
            *((_QWORD *)v55 + 1) = *(_QWORD *)v47;
            *((_QWORD *)v55 + 2) = *(_QWORD *)(v47 + 24);
            *((_QWORD *)v55 + 3) = *(_QWORD *)(v47 + 8);
            *((_QWORD *)v55 + 4) = *(_QWORD *)(v47 + 16);
            v96 = *(_DWORD *)(v47 + 48) & 0x2FFB7;
            *((_DWORD *)v55 + 14) = v96;
            if ( v139 )
              *((_DWORD *)v55 + 14) = v96 & 0xFFFFFBFF;
            if ( (*(_DWORD *)(v47 + 48) & 0x30000000) != 0 )
              *((_DWORD *)v55 + 14) |= 0x10u;
            if ( !*((_DWORD *)v55 + 14) )
              *((_DWORD *)v55 + 14) = 128;
            v59 = v164;
            *((_DWORD *)v55 + 15) = v164;
            *((_QWORD *)v55 + 5) = *(_QWORD *)(v47 + 40);
            *((_QWORD *)v55 + 6) = *(_QWORD *)(v47 + 32);
            *((_QWORD *)v55 + 8) = v45;
            v97 = (char *)PoolWithTag;
            *((_DWORD *)v55 + 22) = *(_DWORD *)PoolWithTag;
            *(_OWORD *)(v55 + 72) = *(_OWORD *)(v97 + 4);
            goto LABEL_109;
          case 60:
            goto LABEL_96;
          default:
            v61 = -1073741821;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741821, 854073);
            Status = -1073741821;
            v6 = *(_QWORD *)v146;
            v35 = *(_QWORD *)v141;
            v27 = v147;
            goto LABEL_285;
        }
      }
      v55 = &v180[v39];
      v132 = 1;
      v56 = v139;
      if ( !v139 )
      {
        if ( (*(_DWORD *)(v47 + 48) & 0x400) != 0 )
        {
          if ( v155 != 63 && v155 != 60 )
            *((_DWORD *)v55 + 16) = *(_DWORD *)(v47 + 52);
        }
        else
        {
          v57 = *(unsigned __int16 *)(v47 + 52);
          *((_DWORD *)v55 + 16) = v57;
          if ( *(_WORD *)(v47 + 52) )
            *((_DWORD *)v55 + 16) = v57 + 4;
        }
      }
LABEL_102:
      v132 = 1;
      *((_QWORD *)v55 + 1) = *(_QWORD *)v47;
      *((_QWORD *)v55 + 2) = *(_QWORD *)(v47 + 24);
      *((_QWORD *)v55 + 3) = *(_QWORD *)(v47 + 8);
      *((_QWORD *)v55 + 4) = *(_QWORD *)(v47 + 16);
      v58 = *(_DWORD *)(v47 + 48) & 0x2FFB7;
      *((_DWORD *)v55 + 14) = v58;
      if ( v56 )
        *((_DWORD *)v55 + 14) = v58 & 0xFFFFFBFF;
      if ( (*(_DWORD *)(v47 + 48) & 0x30000000) != 0 )
        *((_DWORD *)v55 + 14) |= 0x10u;
      if ( !*((_DWORD *)v55 + 14) )
        *((_DWORD *)v55 + 14) = 128;
      v59 = v164;
      *((_DWORD *)v55 + 15) = v164;
      *((_QWORD *)v55 + 5) = *(_QWORD *)(v47 + 40);
      *((_QWORD *)v55 + 6) = *(_QWORD *)(v47 + 32);
LABEL_109:
      v60 = (unsigned int)Size;
      if ( v54 < v59 + (int)Size )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 854086);
        v61 = -2147483643;
        v165 = -2147483643;
        Status = -2147483643;
        *(_QWORD *)v156 = v170;
        v39 = v160;
      }
      else
      {
        v61 = v165;
      }
      v62 = v163;
      v26 = *(_QWORD *)v146;
      if ( v163 && v47 != *(_QWORD *)(v147 + 168) + 112LL && *(_DWORD *)v171[0] == *(_DWORD *)(*(_QWORD *)v146 + 176LL) )
      {
        v100 = (struct _FAST_MUTEX *)v154;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v154 + 616));
        --*(_DWORD *)(v62 + 28);
        KeReleaseGuardedMutex(v100 + 11);
        NtfsReleaseFcb(*(__int64 *)v141, v62);
        v163 = 0LL;
        v26 = *(_QWORD *)v146;
      }
      *(_DWORD *)&v180[v174] = v39 - v174;
      v132 = 0;
      *(_QWORD *)(v162 + 56) = v60 + (unsigned int)v51 + ((*(_QWORD *)(v162 + 56) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
      if ( v61 < 0 )
      {
        v6 = *(_QWORD *)v146;
        v35 = *(_QWORD *)v141;
        v27 = v147;
        goto LABEL_285;
      }
      v174 = v39;
      v39 += (v51 + v60 + 7) & 0xFFFFFFF8;
      v160 = v39;
LABEL_116:
      v38 = v133;
      v35 = *(_QWORD *)v141;
      v40 = v156[0];
    }
    if ( !restarted )
      break;
    v45 = *(_QWORD *)v171[0];
    v176 = *(_QWORD *)v171[0];
    OtherFileName = (unsigned __int8 *)(v171[0] + 16);
    v186 = (unsigned __int8 *)(v171[0] + 16);
    v50 = *(unsigned __int16 *)(v171[0] + 10);
    if ( v50 < v168
      || (v51 = 2LL * *(unsigned __int8 *)(v171[0] + 80), v164 = v51, v161 = v51, (_DWORD)v51 != v50 - v168) )
    {
      v93 = *(_QWORD *)v141;
      if ( (BYTE2(v192[41]) & 1) != 0 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(*(_QWORD *)v141 + 64LL) + 616LL));
        WORD1(v192[41]) &= ~1u;
      }
      v131 = 0LL;
      v130 = 0LL;
      v129 = 0LL;
      v128 = *(_QWORD *)(v48 + 136);
      v94 = v147;
      NtfsAttachRepairInfo_IndexOffset(v93, 0, v147, v128, 0LL, 0LL, 0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v93, -1073741566, 853268);
      NtfsRaiseStatusInternal(v93, -1073741566, *(_QWORD *)(v94 + 168) + 8, *(_QWORD *)(v94 + 168), 853268LL);
    }
    v47 = v171[0] + 24;
    v184 = v171[0] + 24;
    v38 = 1;
    v133 = 1;
    if ( (unsigned int)v45 >= 0x10 )
      goto LABEL_74;
    v26 = *(_QWORD *)v146;
    v35 = *(_QWORD *)v141;
    v40 = v156[0];
  }
  if ( v39 )
  {
    v35 = *(_QWORD *)v141;
LABEL_136:
    v61 = 0;
    Status = 0;
    v6 = *(_QWORD *)v146;
    v27 = v147;
  }
  else if ( v142 )
  {
    v61 = -1073741809;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741809, 853324);
    Status = -1073741809;
    v6 = *(_QWORD *)v146;
    v35 = *(_QWORD *)v141;
    v27 = v147;
  }
  else
  {
    v61 = -2147483642;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -2147483642, 853327);
    Status = -2147483642;
    v6 = *(_QWORD *)v146;
    v35 = *(_QWORD *)v141;
    v27 = v147;
  }
LABEL_285:
  v101 = *(_QWORD *)(v35 + 104);
  if ( v35 != v101 && *(_BYTE *)(v35 + 24) == 3 )
    v101 = v35;
  v102 = *(_DWORD *)(v101 + 16);
  if ( v102 < 0 )
    NtfsRaiseStatusInternal(v35, v102, 0, 0, 0LL);
  if ( v61 < 0 && *(_DWORD *)(v101 + 20) )
    NtfsRaiseStatusInternal(v35, v61, 0, 0, 0LL);
  if ( *(_DWORD *)(v35 + 216) || *(_DWORD *)(v35 + 220) )
  {
    NtfsWriteUsnJournalChanges((_DWORD *)v35);
    NtfsCommitCurrentTransaction(v35);
    v105 = *(_DWORD *)(v101 + 16);
    if ( v105 < 0 )
      NtfsRaiseStatusInternal(v35, v105, 0, 0, 0LL);
  }
  if ( (*(_DWORD *)(v6 + 4) & 0x40) == 0 && (dword_1C0073F50 & 0x40) == 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v27 + 168) + 176LL) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(*(_QWORD *)(v27 + 168) + 168LL) |= 0x20000000u;
  }
  if ( v135 )
    ExReleaseResourceLite((PERESOURCE)(v154 + 2176));
  if ( (BYTE2(v192[41]) & 1) != 0 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v35 + 64) + 616LL));
    WORD1(v192[41]) &= ~1u;
  }
  v106 = *(_QWORD *)v141;
  if ( v192[44] )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(*(_QWORD *)v141 + 64LL) + 616LL));
    --*((_DWORD *)v192[44] + 7);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v106 + 64) + 616LL));
    if ( *(_WORD *)v192[44] == 1794 )
      v121 = (struct _ERESOURCE *)(*((_QWORD *)v192[44] + 12) + 64LL);
    else
      v121 = (struct _ERESOURCE *)*((_QWORD *)v192[44] + 1);
    ExReleaseResourceLite(v121);
    v192[44] = 0LL;
  }
  v107 = 0;
  v108 = (unsigned __int16)v192[41];
  for ( k = (PVOID *)v192[12]; v107 < v108; ++v107 )
  {
    v110 = k[8 * (unsigned __int64)v107];
    if ( v110 )
    {
      CcUnpinData(v110);
      *((_QWORD *)v192[12] + 8 * (unsigned __int64)v107) = 0LL;
      v108 = (unsigned __int16)v192[41];
      k = (PVOID *)v192[12];
    }
  }
  if ( k != &v192[14] )
    ExFreePoolWithTag(k, 0);
  if ( v192[2] )
  {
    CcUnpinData(v192[2]);
    v192[2] = 0LL;
  }
  if ( v192[5] )
  {
    CcUnpinData(v192[5]);
    v192[5] = 0LL;
  }
  if ( v192[9] )
  {
    CcUnpinData(v192[9]);
    v192[9] = 0LL;
  }
  v111 = v163;
  if ( v163 )
  {
    v122 = (struct _FAST_MUTEX *)v154;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v154 + 616));
    --*(_DWORD *)(v111 + 28);
    KeReleaseGuardedMutex(v122 + 11);
    NtfsReleaseFcb(v106, v111);
  }
  if ( v136 )
    NtfsReleaseFcb(v106, *(_QWORD *)(v27 + 168));
  v112 = *(_QWORD *)(v6 + 136);
  if ( v112 )
  {
    if ( (*(_BYTE *)(v112 + 330) & 1) != 0 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v106 + 64) + 616LL));
      *(_WORD *)(v112 + 330) &= ~1u;
    }
    if ( *(_QWORD *)(v112 + 352) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v106 + 64) + 616LL));
      --*(_DWORD *)(*(_QWORD *)(v112 + 352) + 28LL);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v106 + 64) + 616LL));
      v123 = *(_QWORD *)(v112 + 352);
      if ( *(_WORD *)v123 == 1794 )
        v124 = (struct _ERESOURCE *)(*(_QWORD *)(v123 + 96) + 64LL);
      else
        v124 = *(struct _ERESOURCE **)(v123 + 8);
      ExReleaseResourceLite(v124);
      *(_QWORD *)(v112 + 352) = 0LL;
    }
    for ( m = 0; m < *(unsigned __int16 *)(v112 + 328); ++m )
    {
      v114 = (unsigned __int64)m << 6;
      v115 = *(void **)(v114 + *(_QWORD *)(v112 + 96));
      if ( v115 )
      {
        CcUnpinData(v115);
        *(_QWORD *)(v114 + *(_QWORD *)(v112 + 96)) = 0LL;
      }
    }
    v116 = *(void **)(v112 + 16);
    if ( v116 )
    {
      CcUnpinData(v116);
      *(_QWORD *)(v112 + 16) = 0LL;
    }
    v117 = *(void **)(v112 + 40);
    if ( v117 )
    {
      CcUnpinData(v117);
      *(_QWORD *)(v112 + 40) = 0LL;
    }
    v118 = *(void **)(v112 + 72);
    if ( v118 )
    {
      CcUnpinData(v118);
      *(_QWORD *)(v112 + 72) = 0LL;
    }
    memset((void *)v112, 0, 0x58uLL);
  }
  if ( v169 )
    TxfDereferenceForDefaultReader(v6);
  if ( v152 )
    NtfsReleaseIndexCcb(v27, v6);
  if ( v181 )
    ExFreePoolWithTag(v181, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  v119 = Status;
  if ( (_BYTE)NtfsStatusDebugFlags && Status )
    NtfsStatusTraceAndDebugInternal(v106, Status, 854258);
  NtfsExtendedCompleteRequestInternal(v106, v162, v119, v162 != 0, v119 >= 0);
  return (unsigned int)v119;
}
