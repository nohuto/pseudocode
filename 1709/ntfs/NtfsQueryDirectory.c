/*
 * XREFs of NtfsQueryDirectory @ 0x1C00BA100
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C00B9798 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsGetQueryFileName @ 0x1C0009AD0 (NtfsGetQueryFileName.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsPostRequest @ 0x1C0021FFC (NtfsPostRequest.c)
 *     TxfDereferenceForDefaultReader @ 0x1C002C114 (TxfDereferenceForDefaultReader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002E9FF (_local_unwind_0.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00B7754 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B9CD0 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00BC7D0 (NtfsContinueIndexEnumeration.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupIndexContext @ 0x1C00FABC4 (NtfsCleanupIndexContext.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtOfsFreeReadContext @ 0x1C011AE5C (NtOfsFreeReadContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C011B2E4 (NtfsReinitializeIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1C0141EF8 (NtfsFileNameIsInExpression.c)
 *     NtfsFileNameIsEqual @ 0x1C014E7E0 (NtfsFileNameIsEqual.c)
 *     NtfsReleaseIndexCcb @ 0x1C016003C (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C016009C (NtfsAcquireIndexCcb.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01B63BC (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsCanContinueIndexEnumeration @ 0x1C01D91D8 (NtfsCanContinueIndexEnumeration.c)
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 i, __int64 a5)
{
  __int64 v5; // rsi
  __int64 v6; // r14
  unsigned __int16 *v7; // r12
  int v8; // edx
  __int64 v9; // r15
  char v10; // cl
  char v11; // r13
  bool v12; // bl
  unsigned __int16 v13; // bx
  char v14; // r10
  char v15; // si
  unsigned int v16; // r11d
  unsigned __int16 v17; // r8
  unsigned __int64 v18; // rbx
  WCHAR *v19; // rsi
  WCHAR *v20; // r15
  unsigned __int8 *v21; // rdi
  __int64 v22; // rbx
  char v23; // bl
  bool v24; // al
  int v25; // eax
  __int64 v26; // rcx
  BOOL v27; // eax
  _SLIST_ENTRY *v28; // r13
  __int64 v29; // rbx
  unsigned int v30; // r12d
  unsigned __int8 v31; // al
  _QWORD *v32; // r8
  __int64 v33; // rsi
  __int64 v34; // rdi
  unsigned __int8 *v35; // r14
  __int64 v36; // rsi
  int v37; // ecx
  unsigned __int16 v38; // ax
  unsigned int v39; // r15d
  unsigned int v40; // r13d
  __int64 v41; // rbx
  int v42; // edx
  char *v43; // rbx
  char *v44; // r14
  unsigned int v45; // r14d
  char *v46; // rax
  int v47; // ecx
  char *v48; // rax
  int v49; // ecx
  __int64 v50; // rdi
  unsigned int v51; // edx
  unsigned int j; // ebx
  unsigned __int64 v53; // r15
  void *v54; // rcx
  _SLIST_ENTRY *v55; // rcx
  void *v56; // rcx
  void *v57; // rcx
  _WORD *v58; // r15
  unsigned int k; // r14d
  unsigned __int64 v60; // r15
  void *v61; // rcx
  void *v62; // rcx
  void *v63; // rcx
  void *v64; // rcx
  _SLIST_ENTRY *v65; // r14
  char *v66; // rcx
  unsigned __int64 v67; // rax
  char *v68; // rbx
  __int64 v69; // r9
  _SLIST_ENTRY *v70; // rdi
  char *v71; // rax
  unsigned __int64 v72; // rcx
  char IsEqual; // al
  _SLIST_ENTRY *Next; // rcx
  struct _ERESOURCE *v75; // rcx
  __int64 v76; // rcx
  struct _ERESOURCE *v77; // rcx
  char v78; // bl
  char *v79; // r15
  __int64 v80; // r15
  int v81; // ecx
  __int64 v82; // rax
  __int64 v83; // r8
  __int64 Fcb; // rdi
  __int64 v85; // rcx
  __int64 v86; // rcx
  _QWORD *v87; // rax
  unsigned int v88; // eax
  void *v89; // rcx
  NTSTATUS v90; // ebx
  unsigned __int8 *v91; // rsi
  unsigned __int8 v92; // al
  unsigned __int8 *v93; // rax
  char *v94; // rax
  int v95; // ecx
  char *v96; // r8
  __int64 v97; // rbx
  int v98; // edx
  void *v99; // rcx
  _WORD *v100; // rax
  int v101; // edx
  __int64 v102; // rdi
  __int64 v103; // rsi
  unsigned int n; // edi
  unsigned __int64 v105; // rbx
  void *v106; // rcx
  void *v107; // rcx
  void *v108; // rcx
  void *v109; // rcx
  NTSTATUS v110; // ebx
  bool v111; // sf
  unsigned int m; // ebx
  unsigned __int64 v114; // rdi
  void *v115; // rcx
  _SLIST_ENTRY *v116; // rcx
  _SLIST_ENTRY *v117; // rcx
  void *v118; // rcx
  void *v119; // rcx
  _SLIST_ENTRY *v120; // rcx
  struct _ERESOURCE *v121; // rcx
  __int64 v122; // rcx
  struct _ERESOURCE *v123; // rcx
  __int64 v124; // [rsp+0h] [rbp-258h] BYREF
  __int64 v125; // [rsp+38h] [rbp-220h]
  __int64 v126; // [rsp+40h] [rbp-218h]
  __int64 v127; // [rsp+48h] [rbp-210h]
  char v128; // [rsp+50h] [rbp-208h]
  char v129; // [rsp+51h] [rbp-207h]
  bool v130; // [rsp+52h] [rbp-206h] BYREF
  char v131; // [rsp+53h] [rbp-205h]
  char v132; // [rsp+54h] [rbp-204h]
  __int16 restarted; // [rsp+55h] [rbp-203h]
  char v134; // [rsp+57h] [rbp-201h]
  char v135; // [rsp+58h] [rbp-200h]
  unsigned int v136; // [rsp+5Ch] [rbp-1FCh]
  char v137; // [rsp+60h] [rbp-1F8h]
  char v138; // [rsp+61h] [rbp-1F7h]
  char v139; // [rsp+62h] [rbp-1F6h]
  void *v140; // [rsp+68h] [rbp-1F0h]
  NTSTATUS Status; // [rsp+70h] [rbp-1E8h]
  PSLIST_ENTRY ListEntry; // [rsp+78h] [rbp-1E0h]
  char v143; // [rsp+80h] [rbp-1D8h]
  char v144; // [rsp+81h] [rbp-1D7h]
  char v145; // [rsp+82h] [rbp-1D6h]
  char v146; // [rsp+83h] [rbp-1D5h]
  unsigned int v147; // [rsp+84h] [rbp-1D4h]
  unsigned int v148; // [rsp+88h] [rbp-1D0h]
  int v149; // [rsp+8Ch] [rbp-1CCh]
  char v150; // [rsp+90h] [rbp-1C8h]
  unsigned __int16 v151; // [rsp+94h] [rbp-1C4h]
  bool v152; // [rsp+98h] [rbp-1C0h]
  char v153; // [rsp+99h] [rbp-1BFh]
  unsigned int v154; // [rsp+9Ch] [rbp-1BCh]
  __int64 v155; // [rsp+A0h] [rbp-1B8h]
  char *v156; // [rsp+A8h] [rbp-1B0h]
  unsigned __int8 *v157; // [rsp+B0h] [rbp-1A8h]
  PVOID PoolWithTag; // [rsp+B8h] [rbp-1A0h]
  unsigned int v159; // [rsp+C0h] [rbp-198h]
  BOOL v160; // [rsp+C4h] [rbp-194h]
  __int64 v161; // [rsp+D0h] [rbp-188h]
  __int64 v162; // [rsp+D8h] [rbp-180h] BYREF
  unsigned __int8 *v163; // [rsp+E0h] [rbp-178h]
  __int64 v164; // [rsp+E8h] [rbp-170h]
  int v165; // [rsp+F0h] [rbp-168h]
  unsigned int v166; // [rsp+F4h] [rbp-164h]
  int v167; // [rsp+F8h] [rbp-160h]
  char *v168; // [rsp+100h] [rbp-158h]
  unsigned int v169; // [rsp+108h] [rbp-150h]
  PVOID P; // [rsp+110h] [rbp-148h]
  unsigned int v171; // [rsp+118h] [rbp-140h]
  unsigned int v172; // [rsp+11Ch] [rbp-13Ch]
  int v173; // [rsp+120h] [rbp-138h]
  _UNICODE_STRING Name; // [rsp+128h] [rbp-130h] BYREF
  unsigned __int8 *v175; // [rsp+138h] [rbp-120h]
  __int64 v176; // [rsp+140h] [rbp-118h]
  char v177[8]; // [rsp+150h] [rbp-108h] BYREF
  unsigned __int8 *v178; // [rsp+158h] [rbp-100h]
  __int64 *v179; // [rsp+160h] [rbp-F8h]
  __int64 Buffer[3]; // [rsp+178h] [rbp-E0h] BYREF
  _QWORD v181[12]; // [rsp+190h] [rbp-C8h] BYREF
  char v182[104]; // [rsp+1F0h] [rbp-68h] BYREF
  __int64 v186; // [rsp+278h] [rbp+20h]

  v186 = i;
  v179 = &v124;
  v5 = a1;
  v128 = 0;
  v145 = 0;
  P = 0LL;
  v140 = 0LL;
  ListEntry = 0LL;
  v155 = 0LL;
  v132 = 0;
  v146 = 0;
  v135 = 0;
  v160 = 0;
  PoolWithTag = 0LL;
  v6 = *((_QWORD *)a2 + 23);
  v7 = *(unsigned __int16 **)(v6 + 16);
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    return NtfsPostRequest((char *)a1, (__int64)a2, 1, 0);
  v159 = *(_DWORD *)(v6 + 8);
  v166 = v159;
  if ( v159 >= 0x10000 && *(_DWORD *)(a3 + 348) < 0x10000u )
    *(_DWORD *)(a1 + 4) |= 0x2000000u;
  v8 = *(_DWORD *)(v6 + 24);
  v149 = v8;
  v167 = v8;
  v9 = a5;
  v137 = (*(_DWORD *)(a5 + 4) & 1) != 0;
  v10 = *(_BYTE *)(v6 + 2);
  v11 = v10 & 1;
  v150 = v10 & 2;
  v12 = (v10 & 4) != 0;
  v130 = v12;
  if ( v8 != 63 )
  {
    switch ( v8 )
    {
      case 1:
        v147 = 64;
        goto LABEL_5;
      case 2:
        v147 = 68;
        goto LABEL_5;
      case 3:
        v147 = 94;
        goto LABEL_5;
      case 12:
        v147 = 12;
        goto LABEL_5;
      case 37:
        v147 = 104;
        goto LABEL_5;
      case 38:
        v147 = 80;
        goto LABEL_5;
      case 50:
        v147 = 92;
        goto LABEL_5;
      case 60:
        v147 = 88;
        goto LABEL_5;
      default:
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, 852643LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 3221225475LL, 852644LL);
        LOBYTE(i) = 1;
        NtfsExtendedCompleteRequestInternal(v5, a2, -1073741821, i, 0);
        return 3221225475LL;
    }
  }
  v147 = 114;
LABEL_5:
  if ( v8 == 50 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x60uLL, 0x6446744Eu);
    i = v186;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v6 + 48) + 80LL) & 2) == 0 )
  {
    NtfsAcquireIndexCcb(i, a5, v182);
    v146 = 1;
  }
  v21 = *(unsigned __int8 **)(a5 + 152);
  v163 = v21;
  v178 = v21;
  v24 = v7 && *v7;
  v152 = v24;
  if ( !v21 || v24 && (v11 || v12) )
  {
    if ( !v24 )
    {
      v165 = 68;
      v19 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x44uLL, 0x6446744Eu);
      v157 = (unsigned __int8 *)v19;
      *(_QWORD *)v19 = *(_QWORD *)(*(_QWORD *)(v186 + 168) + 8LL);
      v19[32] = 1;
      v20 = v19 + 33;
      v19[33] = 42;
LABEL_25:
      if ( v21 )
      {
        if ( v130 )
        {
          P = v157;
          v23 = 0;
          v131 = 0;
          v9 = a5;
          goto LABEL_31;
        }
        v22 = a5;
        v99 = *(void **)(a5 + 152);
        if ( (*(_DWORD *)(a5 + 4) & 0x1000000) != 0 )
          NtOfsFreeReadContext(v99);
        else
          ExFreePoolWithTag(v99, 0);
        *(_QWORD *)(a5 + 152) = 0LL;
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFEFFFFFF);
      }
      else
      {
        v22 = a5;
      }
      _InterlockedAnd((volatile signed __int32 *)(v22 + 4), 0xFEFFFFFF);
      *(_QWORD *)(v22 + 152) = v157;
      *(_DWORD *)(v22 + 144) = v165;
      Name.Length = 2 * *((unsigned __int8 *)v19 + 64);
      Name.MaximumLength = Name.Length;
      Name.Buffer = v20;
      v9 = a5;
      _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFFCFF);
      v23 = v11;
      v131 = v11;
      if ( v186 == *(_QWORD *)(a3 + 32) )
      {
LABEL_30:
        v140 = ListEntry;
LABEL_31:
        v5 = a1;
        goto LABEL_41;
      }
      if ( FsRtlDoesNameContainWildCards(&Name) )
      {
        if ( !FsRtlIsNameInExpression(&Name, &::Name, 0, 0LL) )
        {
LABEL_333:
          v23 = v11;
          v131 = v11;
          goto LABEL_30;
        }
      }
      else
      {
        v131 = v11;
        if ( Name.Length != ::Name.Length )
          goto LABEL_30;
        v23 = v11;
        v131 = v11;
        if ( memcmp(Name.Buffer, ::Name.Buffer, Name.Length) )
          goto LABEL_30;
      }
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x300u);
      goto LABEL_333;
    }
    v13 = *v7;
    if ( *v7 <= 0x1FEu )
    {
      v14 = 1;
      v153 = 1;
      v15 = 1;
      v143 = 1;
      if ( !v13 || (v13 & 1) != 0 )
      {
        v143 = 0;
      }
      else
      {
        v16 = v13 >> 1;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v173 = i;
          if ( (unsigned int)i >= v16 )
            break;
          v17 = *(_WORD *)(*((_QWORD *)v7 + 1) + 2 * i);
          v151 = v17;
          if ( v17 <= 0xFFu && (v17 & 0x80u) == 0 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v17) & 0xC) == 0 )
          {
LABEL_21:
            v15 = 0;
            v143 = 0;
            break;
          }
          if ( v17 != 46 )
          {
            if ( v17 == 58 || v17 == 92 )
              goto LABEL_21;
            v14 = 0;
            v153 = 0;
          }
        }
        if ( v14 && v16 - 1 <= 1 )
        {
          v15 = 0;
          v143 = 0;
        }
        if ( v15 )
          goto LABEL_24;
      }
    }
    if ( !v21
      || (unsigned __int16)(v13 - 1) > 3u
      || (v100 = (_WORD *)*((_QWORD *)v7 + 1), *v100 != 46)
      || v13 == 4 && v100[1] != 46 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 852736LL);
      Status = -1073741773;
      v28 = ListEntry;
      goto LABEL_319;
    }
LABEL_24:
    v18 = *v7;
    v19 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v18 + 66), 0x6446744Eu);
    v157 = (unsigned __int8 *)v19;
    v20 = v19 + 33;
    memmove(v19 + 33, *((const void **)v7 + 1), (unsigned int)v18);
    v165 = v18 + 66;
    *(_QWORD *)v19 = *(_QWORD *)(*(_QWORD *)(v186 + 168) + 8LL);
    v19[32] = (unsigned __int8)(v18 >> 1);
    v21 = v163;
    goto LABEL_25;
  }
  if ( (*(_DWORD *)(a5 + 4) & 0x1000000) != 0 )
    v157 = 0LL;
  else
    v157 = v21;
  v23 = v11;
  v131 = v11;
LABEL_41:
  *((_QWORD *)a2 + 7) = 0LL;
  if ( *(_QWORD *)(v9 + 176) )
  {
    NtfsAcquireSharedVcb(v5, a3, 1);
    v132 = 1;
    Buffer[0] = *(_QWORD *)(v9 + 176);
    ExAcquireResourceSharedLite((PERESOURCE)(a3 + 624), 1u);
    v87 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a3 + 1408), Buffer);
    if ( v87 )
    {
      v155 = v87[1];
      _InterlockedIncrement((volatile signed __int32 *)(v155 + 28));
      v140 = ListEntry;
      v23 = v131;
    }
    ExReleaseResourceLite((PERESOURCE)(a3 + 624));
    if ( v155 )
      NtfsAcquireSharedFcb(v5, v155, 0LL, 1);
    *(_QWORD *)(v9 + 176) = 0LL;
    v21 = v163;
  }
  if ( !v132 && (v149 == 63 || v149 == 60) )
  {
    while ( 1 )
    {
      v25 = *(_DWORD *)(v5 + 256);
      if ( !v25 )
        break;
      v88 = v25 - 1;
      *(_DWORD *)(v5 + 256) = v88;
      v89 = *(void **)(v5 + 16 * (v88 + 17LL));
      if ( v89 )
      {
        CcUnpinData(v89);
        *(_QWORD *)(v5 + 16 * (*(unsigned int *)(v5 + 256) + 17LL)) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(a3 + 2232), (*(_DWORD *)(v5 + 8) & 1) != 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v5, 3221225688LL, 1901642LL);
      NtfsRaiseStatusInternal(v5, -1073741608, 0, 0, 1901642LL);
    }
    v132 = 1;
  }
  NtfsAcquireSharedFcb(v5, *(_QWORD *)(v186 + 168), v186, 0);
  v135 = 1;
  Status = TxfSetupTransactionContextFromCcb(v5, *(_QWORD *)(v6 + 48), 0, 0);
  if ( Status )
  {
    v90 = Status;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v5, (unsigned int)Status, 852939LL);
    ExRaiseStatus(v90);
  }
  v26 = *(_QWORD *)(v9 + 80);
  v27 = v26 && (*(_DWORD *)(v26 + 4) & 2) != 0 && *(_DWORD *)(v26 + 36);
  v160 = v27;
  if ( v132 && v149 != 63 && v149 != 60 )
  {
    ExReleaseResourceLite((PERESOURCE)(a3 + 2232));
    v132 = 0;
  }
  if ( (*(_DWORD *)(v186 + 496) & 0x10000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 852968LL);
    Status = -1073741202;
    v28 = ListEntry;
    goto LABEL_319;
  }
  v156 = (char *)NtfsMapUserBuffer((__int64)a2, 16);
  if ( !v21 || v23 )
  {
    HIBYTE(restarted) = 1;
    v129 = 0;
    v29 = a5;
    _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFF3FF);
LABEL_152:
    v28 = ListEntry;
    v140 = ListEntry;
    goto LABEL_57;
  }
  if ( P )
  {
    HIBYTE(restarted) = 1;
    v129 = 1;
    v91 = v157;
    v92 = v157[64];
    if ( v92 <= 2u && *((_WORD *)v157 + 33) == 46 )
    {
      v29 = a5;
      if ( v92 == 1 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a5 + 4), 0xFFFFF7FF);
        _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0x400u);
        *((_WORD *)v91 + 33) = 42;
        v129 = 0;
      }
      else
      {
        v93 = v157;
        if ( *((_WORD *)v157 + 34) != 46 )
        {
          v28 = (_SLIST_ENTRY *)v140;
          goto LABEL_57;
        }
        _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0xC00u);
        *((_WORD *)v93 + 34) = 42;
        *((_WORD *)v91 + 33) = 42;
        v129 = 0;
      }
    }
    else
    {
      v29 = a5;
      _InterlockedOr((volatile signed __int32 *)(a5 + 4), 0xC00u);
    }
    goto LABEL_152;
  }
  HIBYTE(restarted) = 0;
  v129 = 0;
  v28 = (_SLIST_ENTRY *)v140;
  v29 = a5;
LABEL_57:
  v169 = 0;
  v30 = 0;
  v148 = 0;
  LOBYTE(v151) = *((_WORD *)v157 + 33) == 42
              && ((v31 = v157[64], v31 == 1) || v31 == 3 && *((_WORD *)v157 + 34) == 46 && *((_WORD *)v157 + 35) == 42);
  while ( 1 )
  {
    do
    {
      v32 = PoolWithTag;
      if ( PoolWithTag )
      {
        *(_QWORD *)PoolWithTag = 0LL;
        v32[1] = 0LL;
        *((_DWORD *)v32 + 4) = 0;
      }
      if ( v28 && (*((_BYTE *)&v28[20].Next + 10) & 1) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
        *((_WORD *)&v28[20].Next + 5) &= ~1u;
      }
      v163 = 0LL;
      if ( HIBYTE(restarted) )
      {
        if ( v145 )
          v69 = *(_QWORD *)(v29 + 168) + 16LL;
        else
          v69 = (__int64)v157;
        v33 = v186;
        restarted = (unsigned __int8)NtfsRestartIndexEnumeration(
                                       a1,
                                       v29,
                                       v186,
                                       v69,
                                       v137,
                                       v129,
                                       &v162,
                                       v155,
                                       (__int64)PoolWithTag);
        v145 = 0;
      }
      else
      {
        v33 = v186;
        LOBYTE(restarted) = NtfsContinueIndexEnumeration(a1, v29, (__int64)&v162, (__int64)PoolWithTag);
      }
      if ( v150 && v30 )
        goto LABEL_158;
      v34 = 0LL;
      v164 = 0LL;
      v35 = (unsigned __int8 *)&NtfsDotDotName;
      v175 = (unsigned __int8 *)&NtfsDotDotName;
      v36 = *(_QWORD *)(v33 + 168) + 112LL;
      v176 = v36;
      v129 = 0;
      v134 = 0;
      v37 = *(_DWORD *)(v29 + 4);
      if ( (v37 & 0x500) == 0x100 )
      {
        v39 = 2;
        LOBYTE(restarted) = 1;
        _InterlockedOr((volatile signed __int32 *)(v29 + 4), 0x400u);
        v34 = *(_QWORD *)(*(_QWORD *)(v186 + 168) + 8LL);
        v164 = v34;
LABEL_146:
        v136 = v39;
        v134 = 1;
        if ( v149 == 50 )
          memset(PoolWithTag, 0, 0x60uLL);
        v28 = ListEntry;
        v140 = ListEntry;
        v30 = v148;
        break;
      }
      if ( (v37 & 0xA00) == 0x200 )
      {
        v39 = 4;
        LOBYTE(restarted) = 1;
        _InterlockedOr((volatile signed __int32 *)(v29 + 4), 0x800u);
        goto LABEL_146;
      }
      if ( !(_BYTE)restarted )
        goto LABEL_164;
      v34 = *(_QWORD *)v162;
      v164 = *(_QWORD *)v162;
      v35 = (unsigned __int8 *)(v162 + 16);
      v175 = (unsigned __int8 *)(v162 + 16);
      v38 = *(_WORD *)(v162 + 10);
      if ( v38 < 0x42u || (v39 = 2 * *(unsigned __int8 *)(v162 + 80), v136 = v39, v39 != v38 - 66) )
      {
        if ( v28 && (*((_BYTE *)&v28[20].Next + 10) & 1) != 0 )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
          *((_WORD *)&v28[20].Next + 5) &= ~1u;
        }
        v127 = 0LL;
        v126 = 0LL;
        v125 = 0LL;
        NtfsAttachRepairInfo_IndexOffset(a1, 0, v186, *(_QWORD *)(v29 + 136), 0LL, 0LL, 0LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853273LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v186 + 168) + 8, *(_QWORD *)(v186 + 168), 853273LL);
      }
      v36 = v162 + 24;
      v176 = v162 + 24;
      v129 = 1;
    }
    while ( (unsigned int)v34 < 0x10 );
    if ( !(_BYTE)restarted )
      break;
    if ( (v35[65] & 3) == 2 )
    {
      if ( v28 )
      {
        if ( (*((_BYTE *)&v28[20].Next + 10) & 1) != 0 )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
          *((_WORD *)&v28[20].Next + 5) &= ~1u;
        }
        if ( v28[22].Next )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
          _InterlockedDecrement((volatile signed __int32 *)&v28[22].Next[1].Next + 3);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
          Next = v28[22].Next;
          if ( LOWORD(Next->Next) == 1794 )
            v75 = (struct _ERESOURCE *)&Next[6].Next[4];
          else
            v75 = (struct _ERESOURCE *)*((_QWORD *)&Next->Next + 1);
          ExReleaseResourceLite(v75);
          v28[22].Next = 0LL;
          v28 = ListEntry;
          v140 = ListEntry;
          v30 = v148;
        }
        for ( j = 0; ; ++j )
        {
          v171 = j;
          if ( j >= *((unsigned __int16 *)&v28[20].Next + 4) )
            break;
          v53 = (unsigned __int64)j << 6;
          v54 = *(_SLIST_ENTRY **)((char *)&v28[6].Next->Next + v53);
          if ( v54 )
          {
            CcUnpinData(v54);
            *(_SLIST_ENTRY **)((char *)&v28[6].Next->Next + v53) = 0LL;
          }
        }
        v55 = v28[1].Next;
        if ( v55 )
        {
          CcUnpinData(v55);
          v28[1].Next = 0LL;
        }
        v56 = (void *)*((_QWORD *)&v28[2].Next + 1);
        if ( v56 )
        {
          CcUnpinData(v56);
          *((_QWORD *)&v28[2].Next + 1) = 0LL;
        }
        v57 = (void *)*((_QWORD *)&v28[4].Next + 1);
        if ( v57 )
        {
          CcUnpinData(v57);
          *((_QWORD *)&v28[4].Next + 1) = 0LL;
        }
        memset(v28, 0, 0x58uLL);
        v29 = a5;
      }
      else
      {
        v28 = (_SLIST_ENTRY *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
        v140 = v28;
        ListEntry = v28;
        memset(v28, 0, 0x170uLL);
        v28[6].Next = v28 + 7;
        *((_WORD *)&v28[20].Next + 4) = 3;
      }
      if ( !(_BYTE)v151 )
      {
        v163 = v35;
        v35 = (unsigned __int8 *)NtfsRetrieveOtherFileName(
                                   a1,
                                   v29,
                                   (__int64 *)v186,
                                   (__int64 *)v162,
                                   (__int64)v28,
                                   v155,
                                   &v130);
        v175 = v35;
        if ( v35 )
        {
          if ( (*(_DWORD *)(v29 + 4) & 4) != 0 )
          {
            NtfsGetQueryFileName(v29);
            IsEqual = NtfsFileNameIsInExpression(*(PWCH *)(a3 + 848));
          }
          else
          {
            NtfsGetQueryFileName(v29);
            IsEqual = NtfsFileNameIsEqual(*(PCWCH *)(a3 + 848));
          }
          if ( !IsEqual )
          {
            v39 = 2 * v35[64];
            v136 = v39;
            goto LABEL_74;
          }
        }
        else if ( v130 )
        {
          if ( !*((_QWORD *)a2 + 7) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 853411LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853411LL);
          }
          Status = 0;
          v28 = ListEntry;
          v9 = a5;
          goto LABEL_319;
        }
      }
    }
    else
    {
LABEL_74:
      v40 = v159 - v30;
      LODWORD(v164) = v159 - v30;
      if ( v30 && (v39 + v147 > v40 || v159 < v30) )
      {
        Status = 0;
        v28 = ListEntry;
        v9 = a5;
        goto LABEL_319;
      }
      v128 = 1;
      v41 = v30 + v147;
      memset(&v156[*((_QWORD *)a2 + 7)], 0, (unsigned int)v41 - *((_QWORD *)a2 + 7));
      if ( v40 < v39 + v147 )
        v39 = v40 - v147;
      v154 = v39;
      memmove(&v156[v41], v35 + 66, v39);
      v128 = 0;
      v42 = v149;
      if ( v149 == 63 )
      {
        v43 = &v156[v30];
        v168 = v43;
        if ( (v35[65] & 3) == 1 )
        {
          if ( v140 )
          {
            v58 = v140;
            if ( (*((_BYTE *)v140 + 330) & 1) != 0 )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
              v58[165] &= ~1u;
            }
            if ( *((_QWORD *)v58 + 44) )
            {
              ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
              _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v58 + 44) + 28LL));
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
              v76 = *((_QWORD *)v58 + 44);
              if ( *(_WORD *)v76 == 1794 )
                v77 = (struct _ERESOURCE *)(*(_QWORD *)(v76 + 96) + 64LL);
              else
                v77 = *(struct _ERESOURCE **)(v76 + 8);
              ExReleaseResourceLite(v77);
              *((_QWORD *)v58 + 44) = 0LL;
              v58 = ListEntry;
              v140 = ListEntry;
              v30 = v148;
              v43 = v168;
            }
            for ( k = 0; ; ++k )
            {
              v172 = k;
              if ( k >= (unsigned __int16)v58[164] )
                break;
              v60 = (unsigned __int64)k << 6;
              v61 = *(void **)(v60 + *((_QWORD *)v140 + 12));
              if ( v61 )
              {
                CcUnpinData(v61);
                *(_QWORD *)(v60 + *((_QWORD *)v140 + 12)) = 0LL;
              }
              v58 = v140;
            }
            v62 = (void *)*((_QWORD *)v58 + 2);
            if ( v62 )
            {
              CcUnpinData(v62);
              *((_QWORD *)v58 + 2) = 0LL;
            }
            v63 = (void *)*((_QWORD *)v58 + 5);
            if ( v63 )
            {
              CcUnpinData(v63);
              *((_QWORD *)v58 + 5) = 0LL;
            }
            v64 = (void *)*((_QWORD *)v58 + 9);
            if ( v64 )
            {
              CcUnpinData(v64);
              *((_QWORD *)v58 + 9) = 0LL;
            }
            memset(v58, 0, 0x58uLL);
            v39 = v154;
            v65 = (_SLIST_ENTRY *)v140;
          }
          else
          {
            ++dword_1C0088E14;
            v65 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
            v140 = v65;
            if ( !v65 )
            {
              ++dword_1C0088E18;
              v65 = (_SLIST_ENTRY *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0088E30)(
                                      (unsigned int)dword_1C0088E24,
                                      (unsigned int)dword_1C0088E2C,
                                      (unsigned int)dword_1C0088E28);
              v140 = v65;
            }
            ListEntry = v65;
            memset(v65, 0, 0x170uLL);
            v65[6].Next = v65 + 7;
            *((_WORD *)&v65[20].Next + 4) = 3;
          }
          v66 = (char *)v163;
          if ( v163
            || (v66 = NtfsRetrieveOtherFileName(a1, a5, (__int64 *)v186, (__int64 *)v162, (__int64)v65, v155, &v130)) != 0LL )
          {
            v67 = 2LL * (unsigned __int8)v66[64];
            if ( v67 > 0x18 )
            {
              if ( (*((_BYTE *)&v65[20].Next + 10) & 1) != 0 )
              {
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
                *((_WORD *)&v65[20].Next + 5) &= ~1u;
              }
              NtfsAttachRepairInfo_IndexOffset(a1, 0, v186, *(_QWORD *)(a5 + 136), 0LL, 0LL, 0LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853555LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v186 + 168) + 8, *(_QWORD *)(v186 + 168), 853555LL);
            }
            v128 = 1;
            v43[88] = v67;
            memmove(v43 + 90, v66 + 66, (char)v67);
          }
          else if ( v130 )
          {
            if ( !*((_QWORD *)a2 + 7) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 853596LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853596LL);
            }
            Status = 0;
            v28 = ListEntry;
            v9 = a5;
            goto LABEL_319;
          }
        }
LABEL_81:
        v128 = 1;
        v44 = &v156[v30];
        *((_QWORD *)v44 + 9) = v34;
        if ( (*(_DWORD *)(v36 + 48) & 0x400) != 0
          && (*((_DWORD *)v44 + 17) = *(_DWORD *)(v36 + 52), (*(_DWORD *)(v36 + 48) & 0x40000) != 0)
          && (_DWORD)v34 )
        {
          v161 = 0LL;
          v139 = 0;
          v144 = 0;
          v78 = 0;
          v138 = 0;
          v79 = (char *)v140;
          if ( !v140 )
          {
            v79 = (char *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
            v140 = v79;
            ListEntry = (PSLIST_ENTRY)v79;
            memset(v79, 0, 0x170uLL);
            *((_QWORD *)v79 + 12) = v79 + 112;
            *((_WORD *)v79 + 164) = 3;
          }
          v80 = *((_QWORD *)v79 + 44);
          if ( !v80 || *(_QWORD *)(v80 + 8) != v34 )
          {
            v78 = a1;
            NtfsReinitializeIndexContext(a1, v140);
            if ( (*(_DWORD *)(v36 + 48) & 0x30000000) != 0 )
              v81 = 34;
            else
              v81 = 32;
            v80 = v186;
            v82 = *(_QWORD *)(v186 + 168);
            v83 = *(_QWORD *)(v82 + 288);
            if ( !v83 )
              v83 = *(_QWORD *)(*(_QWORD *)(v82 + 88) + 6304LL);
            v30 = a3;
            Fcb = NtfsCreateFcb(a1, a3, v83, v34, v81, (__int64)v177);
            v161 = Fcb;
            v138 = 1;
            if ( NtfsAcquireSharedFcb(a1, Fcb, 0LL, 3) )
            {
              v139 = 1;
            }
            else
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(v186 + 168));
              v135 = 0;
              NtfsAcquireSharedFcb(a1, Fcb, 0LL, 1);
              v139 = 1;
              NtfsAcquireSharedFcb(a1, *(_QWORD *)(v186 + 168), v186, 0);
              v135 = 1;
              if ( !(unsigned __int8)NtfsCanContinueIndexEnumeration(v86, a5, v186) )
              {
                local_unwind_0();
                goto LABEL_226;
              }
            }
            ExAcquireResourceSharedLite((PERESOURCE)(a3 + 624), 1u);
            _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
            ExReleaseResourceLite((PERESOURCE)(a3 + 624));
            v78 = 0;
            v138 = 0;
            v140 = ListEntry;
            v30 = v148;
            v80 = v161;
            goto LABEL_218;
          }
          v161 = v80;
LABEL_218:
          memset(v181, 0, 0x58uLL);
          v144 = 1;
          Fcb = a1;
          if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v80, 0LL, 0LL, 0, 0LL, 0, (__int64)v181) )
          {
            v85 = *(unsigned __int16 *)(v181[0] + 20LL);
            if ( *(_DWORD *)(v85 + v181[0] + 4) )
              *((_DWORD *)v44 + 16) = *(unsigned __int16 *)(v85 + v181[0]) + 4;
          }
LABEL_226:
          v45 = v136;
          if ( v78 )
          {
            ExAcquireResourceSharedLite((PERESOURCE)(a3 + 624), 1u);
            _InterlockedDecrement((volatile signed __int32 *)(v80 + 28));
            ExReleaseResourceLite((PERESOURCE)(a3 + 624));
            v140 = ListEntry;
            v30 = v148;
            v80 = v161;
          }
          if ( v144 )
            NtfsCleanupAttributeContext(v85, v181);
          if ( v80 && v139 )
            NtfsReleaseFcb(Fcb, v80);
          v39 = v154;
        }
        else
        {
          v45 = v136;
        }
        v128 = 0;
        v42 = v149;
        goto LABEL_84;
      }
      switch ( v149 )
      {
        case 1:
          v45 = v136;
          goto LABEL_88;
        case 2:
          goto LABEL_142;
        case 3:
          goto LABEL_141;
        case 12:
          v128 = 1;
          v168 = &v156[v30];
          v45 = v136;
          *((_DWORD *)v168 + 2) = v136;
          goto LABEL_95;
        case 37:
          *(_QWORD *)&v156[v30 + 96] = v34;
          v128 = 0;
LABEL_141:
          v68 = &v156[v30];
          v168 = v68;
          if ( (v35[65] & 3) != 1 )
            goto LABEL_142;
          v70 = (_SLIST_ENTRY *)v140;
          if ( v140 )
          {
            NtfsReinitializeIndexContext(a1, v140);
          }
          else
          {
            v70 = (_SLIST_ENTRY *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList);
            v140 = v70;
            ListEntry = v70;
            memset(v70, 0, 0x170uLL);
            v70[6].Next = v70 + 7;
            *((_WORD *)&v70[20].Next + 4) = 3;
          }
          v71 = (char *)v163;
          if ( v163
            || (v71 = NtfsRetrieveOtherFileName(a1, a5, (__int64 *)v186, (__int64 *)v162, (__int64)v70, v155, &v130)) != 0LL )
          {
            v72 = 2LL * (unsigned __int8)v71[64];
            if ( v72 > 0x18 )
            {
              if ( (*((_BYTE *)&v70[20].Next + 10) & 1) != 0 )
              {
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
                *((_WORD *)&v70[20].Next + 5) &= ~1u;
              }
              NtfsAttachRepairInfo_IndexOffset(a1, 0, v186, *(_QWORD *)(a5 + 136), 0LL, 0LL, 0LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 853852LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v186 + 168) + 8, *(_QWORD *)(v186 + 168), 853852LL);
            }
            v128 = 1;
            v68[68] = v72;
            memmove(v68 + 70, v71 + 66, (char)v72);
          }
          else if ( v130 )
          {
            if ( !*((_QWORD *)a2 + 7) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 853893LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853893LL);
            }
            Status = 0;
            v28 = ListEntry;
            v9 = a5;
            goto LABEL_319;
          }
          v42 = v149;
LABEL_142:
          v45 = v136;
          break;
        case 38:
          *(_QWORD *)&v156[v30 + 72] = v34;
          v128 = 0;
          goto LABEL_142;
        case 50:
          v94 = &v156[v30];
          v168 = v94;
          v128 = 1;
          *((_QWORD *)v94 + 1) = *(_QWORD *)v36;
          *((_QWORD *)v94 + 2) = *(_QWORD *)(v36 + 24);
          *((_QWORD *)v94 + 3) = *(_QWORD *)(v36 + 8);
          *((_QWORD *)v94 + 4) = *(_QWORD *)(v36 + 16);
          v95 = *(_DWORD *)(v36 + 48) & 0x5AFFB7;
          *((_DWORD *)v94 + 14) = v95;
          if ( v134 )
            *((_DWORD *)v94 + 14) = v95 & 0xFFFFFBFF;
          if ( (*(_DWORD *)(v36 + 48) & 0x30000000) != 0 )
            *((_DWORD *)v94 + 14) |= 0x10u;
          if ( !*((_DWORD *)v94 + 14) )
            *((_DWORD *)v94 + 14) = 128;
          v45 = v136;
          *((_DWORD *)v94 + 15) = v136;
          *((_QWORD *)v94 + 5) = *(_QWORD *)(v36 + 40);
          *((_QWORD *)v94 + 6) = *(_QWORD *)(v36 + 32);
          *((_QWORD *)v94 + 8) = v34;
          v96 = (char *)PoolWithTag;
          *((_DWORD *)v94 + 22) = *(_DWORD *)PoolWithTag;
          *(_OWORD *)(v94 + 72) = *(_OWORD *)(v96 + 4);
          goto LABEL_95;
        case 60:
          goto LABEL_81;
        default:
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225475LL, 854079LL);
          Status = -1073741821;
          v28 = ListEntry;
          v9 = a5;
          goto LABEL_319;
      }
LABEL_84:
      v46 = &v156[v30];
      v128 = 1;
      if ( !v134 )
      {
        if ( (*(_DWORD *)(v36 + 48) & 0x400) != 0 )
        {
          if ( v42 != 63 && v42 != 60 )
            *((_DWORD *)v46 + 16) = *(_DWORD *)(v36 + 52);
        }
        else
        {
          v47 = *(unsigned __int16 *)(v36 + 52);
          *((_DWORD *)v46 + 16) = v47;
          if ( *(_WORD *)(v36 + 52) )
            *((_DWORD *)v46 + 16) = v47 + 4;
        }
      }
LABEL_88:
      v48 = &v156[v30];
      v168 = v48;
      v128 = 1;
      *((_QWORD *)v48 + 1) = *(_QWORD *)v36;
      *((_QWORD *)v48 + 2) = *(_QWORD *)(v36 + 24);
      *((_QWORD *)v48 + 3) = *(_QWORD *)(v36 + 8);
      *((_QWORD *)v48 + 4) = *(_QWORD *)(v36 + 16);
      v49 = *(_DWORD *)(v36 + 48) & 0x5AFFB7;
      *((_DWORD *)v48 + 14) = v49;
      if ( v134 )
        *((_DWORD *)v48 + 14) = v49 & 0xFFFFFBFF;
      if ( (*(_DWORD *)(v36 + 48) & 0x30000000) != 0 )
        *((_DWORD *)v48 + 14) |= 0x10u;
      if ( !*((_DWORD *)v48 + 14) )
        *((_DWORD *)v48 + 14) = 128;
      *((_DWORD *)v48 + 15) = v45;
      *((_QWORD *)v48 + 5) = *(_QWORD *)(v36 + 40);
      *((_QWORD *)v48 + 6) = *(_QWORD *)(v36 + 32);
LABEL_95:
      if ( v40 < v45 + v147 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 854092LL);
        Status = -2147483643;
        v28 = ListEntry;
        v140 = ListEntry;
        v30 = v148;
      }
      else
      {
        v28 = (_SLIST_ENTRY *)v140;
      }
      v50 = v155;
      v29 = a5;
      if ( v155 && v36 != *(_QWORD *)(v186 + 168) + 112LL && *(_DWORD *)v162 == *(_DWORD *)(a5 + 176) )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(a3 + 624), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v50 + 28));
        ExReleaseResourceLite((PERESOURCE)(a3 + 624));
        NtfsReleaseFcb(a1, v155);
        v155 = 0LL;
        v28 = ListEntry;
        v140 = ListEntry;
        v30 = v148;
        v29 = a5;
      }
      *(_DWORD *)&v156[v169] = v30 - v169;
      v128 = 0;
      v51 = v147;
      *((_QWORD *)a2 + 7) = v147 + v39 + ((*((_QWORD *)a2 + 7) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
      if ( Status < 0 )
      {
        v9 = a5;
        goto LABEL_319;
      }
      v169 = v30;
      v30 += (v39 + v51 + 7) & 0xFFFFFFF8;
      v148 = v30;
    }
  }
LABEL_164:
  if ( v30 )
  {
LABEL_158:
    Status = 0;
    v9 = a5;
  }
  else if ( v178 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 2147483654LL, 853332LL);
    Status = -2147483642;
    v28 = ListEntry;
    v9 = a5;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 853329LL);
    Status = -1073741809;
    v28 = ListEntry;
    v9 = a5;
  }
LABEL_319:
  v97 = *(_QWORD *)(a1 + 104);
  if ( a1 != v97 && *(_BYTE *)(a1 + 24) == 3 )
    v97 = a1;
  v98 = *(_DWORD *)(v97 + 16);
  if ( v98 < 0 )
    NtfsRaiseStatusInternal(a1, v98, 0, 0, 0LL);
  if ( Status < 0 && *(_DWORD *)(v97 + 20) )
    NtfsRaiseStatusInternal(a1, Status, 0, 0, 0LL);
  if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
  {
    NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    v101 = *(_DWORD *)(v97 + 16);
    if ( v101 < 0 )
      NtfsRaiseStatusInternal(a1, v101, 0, 0, 0LL);
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x40) == 0 && (dword_1C00841F0 & 0x40) == 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v186 + 168) + 176LL) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(*(_QWORD *)(v186 + 168) + 168LL) |= 0x20000000u;
    v28 = ListEntry;
  }
  if ( v132 )
    ExReleaseResourceLite((PERESOURCE)(a3 + 2232));
  if ( v28 )
  {
    if ( (*((_BYTE *)&v28[20].Next + 10) & 1) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      *((_WORD *)&v28[20].Next + 5) &= ~1u;
    }
    if ( v28[22].Next )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)&v28[22].Next[1].Next + 3);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      v120 = v28[22].Next;
      if ( LOWORD(v120->Next) == 1794 )
        v121 = (struct _ERESOURCE *)&v120[6].Next[4];
      else
        v121 = (struct _ERESOURCE *)*((_QWORD *)&v120->Next + 1);
      ExReleaseResourceLite(v121);
      v28[22].Next = 0LL;
      v28 = ListEntry;
    }
    for ( m = 0; m < *((unsigned __int16 *)&v28[20].Next + 4); ++m )
    {
      v114 = (unsigned __int64)m << 6;
      v115 = *(_SLIST_ENTRY **)((char *)&v28[6].Next->Next + v114);
      if ( v115 )
      {
        CcUnpinData(v115);
        *(_SLIST_ENTRY **)((char *)&v28[6].Next->Next + v114) = 0LL;
      }
    }
    v116 = v28[6].Next;
    if ( v116 != &v28[7] )
      ExFreePoolWithTag(v116, 0);
    v117 = v28[1].Next;
    if ( v117 )
    {
      CcUnpinData(v117);
      v28[1].Next = 0LL;
    }
    v118 = (void *)*((_QWORD *)&v28[2].Next + 1);
    if ( v118 )
    {
      CcUnpinData(v118);
      *((_QWORD *)&v28[2].Next + 1) = 0LL;
    }
    v119 = (void *)*((_QWORD *)&v28[4].Next + 1);
    if ( v119 )
    {
      CcUnpinData(v119);
      *((_QWORD *)&v28[4].Next + 1) = 0LL;
    }
    ++dword_1C0088E1C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) >= (unsigned __int16)word_1C0088E10 )
    {
      ++dword_1C0088E20;
      ((void (__fastcall *)(_SLIST_ENTRY *))qword_1C0088E38)(v28);
    }
    else
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, v28);
    }
  }
  v102 = v155;
  if ( v155 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(a3 + 624), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v102 + 28));
    ExReleaseResourceLite((PERESOURCE)(a3 + 624));
    NtfsReleaseFcb(a1, v155);
  }
  if ( v135 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v186 + 168));
  v103 = *(_QWORD *)(v9 + 136);
  if ( v103 )
  {
    if ( (*(_BYTE *)(v103 + 330) & 1) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      *(_WORD *)(v103 + 330) &= ~1u;
    }
    if ( *(_QWORD *)(v103 + 352) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v103 + 352) + 28LL));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
      v122 = *(_QWORD *)(v103 + 352);
      if ( *(_WORD *)v122 == 1794 )
        v123 = (struct _ERESOURCE *)(*(_QWORD *)(v122 + 96) + 64LL);
      else
        v123 = *(struct _ERESOURCE **)(v122 + 8);
      ExReleaseResourceLite(v123);
      *(_QWORD *)(v103 + 352) = 0LL;
    }
    for ( n = 0; n < *(unsigned __int16 *)(v103 + 328); ++n )
    {
      v105 = (unsigned __int64)n << 6;
      v106 = *(void **)(v105 + *(_QWORD *)(v103 + 96));
      if ( v106 )
      {
        CcUnpinData(v106);
        *(_QWORD *)(v105 + *(_QWORD *)(v103 + 96)) = 0LL;
      }
    }
    v107 = *(void **)(v103 + 16);
    if ( v107 )
    {
      CcUnpinData(v107);
      *(_QWORD *)(v103 + 16) = 0LL;
    }
    v108 = *(void **)(v103 + 40);
    if ( v108 )
    {
      CcUnpinData(v108);
      *(_QWORD *)(v103 + 40) = 0LL;
    }
    v109 = *(void **)(v103 + 72);
    if ( v109 )
    {
      CcUnpinData(v109);
      *(_QWORD *)(v103 + 72) = 0LL;
    }
    memset((void *)v103, 0, 0x58uLL);
  }
  if ( v160 )
    TxfDereferenceForDefaultReader(v9);
  if ( v146 )
    NtfsReleaseIndexCcb(v186, v9);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  v110 = Status;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v111 = Status < 0;
    if ( Status )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 854264LL);
      goto LABEL_397;
    }
  }
  else
  {
LABEL_397:
    v111 = v110 < 0;
  }
  if ( a2 )
    LOBYTE(i) = 1;
  else
    i = 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, v110, i, !v111);
  return (unsigned int)v110;
}
