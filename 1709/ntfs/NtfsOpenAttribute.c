/*
 * XREFs of NtfsOpenAttribute @ 0x1C00CC070
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1C00AF684 (NtfsCommonVolumeOpen.c)
 *     NtfsOpenExistingAttr @ 0x1C00CA2B0 (NtfsOpenExistingAttr.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsOpenNewAttr @ 0x1C00F0F8C (NtfsOpenNewAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C000AFF0 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C000B070 (NtfsIncrementCleanupCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCheckShareAccess @ 0x1C00A9AFC (NtfsCheckShareAccess.c)
 *     NtfsSyncLinkShareAccess @ 0x1C00AB7C8 (NtfsSyncLinkShareAccess.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AB810 (NtfsLookupLcbByFlags.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00C6E70 (TxfIsolatedOpenOfLockedFile.c)
 *     TxfAccessCheck @ 0x1C00C7D80 (TxfAccessCheck.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsSetFileObject @ 0x1C00CD460 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0111C88 (NtfsFlushAndPurgeScb.c)
 *     NtfsWriteCheck @ 0x1C0155708 (NtfsWriteCheck.c)
 *     TxfDeleteTxfFo @ 0x1C0164ABC (TxfDeleteTxfFo.c)
 *     NtfsRemoveShareAccess @ 0x1C0168364 (NtfsRemoveShareAccess.c)
 *     NtfsUpdateShareAccess @ 0x1C01BCCFC (NtfsUpdateShareAccess.c)
 *     NtfsGetCallersUserId @ 0x1C01DEB98 (NtfsGetCallersUserId.c)
 */

__int64 __fastcall NtfsOpenAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        const void **a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        __int64 *a14,
        __int64 a15,
        __int64 *a16)
{
  __int64 v18; // r10
  int v19; // r12d
  unsigned int v20; // r15d
  __int64 v21; // rdi
  char v22; // r8
  char v23; // al
  unsigned int v24; // edx
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // r8
  unsigned int v28; // r11d
  unsigned int v29; // r10d
  __int64 v30; // rdi
  int v31; // eax
  char v32; // dl
  int v33; // r15d
  int v34; // eax
  PSLIST_ENTRY v35; // rdi
  _SLIST_ENTRY *v36; // r15
  __int64 *v37; // rax
  __int64 v38; // rcx
  _SLIST_ENTRY *v39; // rdx
  _QWORD *v40; // rax
  _QWORD *v41; // rdx
  char v42; // di
  __int64 v43; // rcx
  BOOL v44; // r9d
  int v45; // edx
  char v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rdx
  int v49; // eax
  int v50; // eax
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // r9
  __int64 v54; // rdi
  int v55; // eax
  __int64 v56; // rdi
  struct _SECURITY_SUBJECT_CONTEXT *v57; // rdx
  __int64 v58; // rcx
  char v59; // al
  struct _SECURITY_SUBJECT_CONTEXT *v60; // rdi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  _DWORD *v62; // r9
  _QWORD *v63; // r8
  _QWORD *i; // rcx
  __int64 v65; // rax
  int v66; // eax
  __int64 v67; // rcx
  int v68; // eax
  __int64 v69; // rcx
  int v70; // ecx
  char v71; // r9
  _SLIST_ENTRY *PoolWithTag; // rax
  struct _ERESOURCE *v73; // rcx
  __int64 v74; // rdi
  _DWORD *v75; // rax
  __int64 v76; // rdx
  char v77; // al
  __int64 v78; // rax
  __int64 v79; // rax
  __int64 v80; // rdx
  int v81; // r8d
  __int64 v82; // rcx
  char v84; // [rsp+80h] [rbp-B8h]
  int v85; // [rsp+84h] [rbp-B4h]
  char v86; // [rsp+8Ch] [rbp-ACh]
  char v87; // [rsp+90h] [rbp-A8h]
  _SLIST_ENTRY *v88; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v89; // [rsp+A8h] [rbp-90h]
  struct _SECURITY_SUBJECT_CONTEXT *v90; // [rsp+B0h] [rbp-88h]
  unsigned int v91; // [rsp+B8h] [rbp-80h]
  unsigned int v92; // [rsp+C0h] [rbp-78h]
  unsigned int v93; // [rsp+C8h] [rbp-70h] BYREF
  char v94[4]; // [rsp+CCh] [rbp-6Ch] BYREF
  __int64 v95; // [rsp+D0h] [rbp-68h]
  __int64 v96; // [rsp+D8h] [rbp-60h]
  __int64 v97; // [rsp+E0h] [rbp-58h]
  __int64 v98; // [rsp+E8h] [rbp-50h]
  __int64 v99; // [rsp+F0h] [rbp-48h]
  __int16 v101; // [rsp+150h] [rbp+18h]
  char v102; // [rsp+150h] [rbp+18h]
  char v103; // [rsp+150h] [rbp+18h]

  v18 = a1;
  v88 = 0LL;
  v19 = 0;
  v85 = 0;
  v84 = 0;
  v20 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  v87 = v20;
  v86 = v20;
  if ( !*a14 )
  {
    *a14 = (__int64)NtfsCreateScb(a1, a5, a8, a7, 0, 0LL, 0LL);
    v18 = a1;
  }
  if ( (*(_DWORD *)(*a14 + 184) & 2) != 0 )
  {
    v78 = *(_QWORD *)(*a14 + 512);
    if ( !v78 || !TxfIsolatedOpenOfLockedFile(v18, a15, *(_DWORD *)(v78 + 4), a5) )
    {
      v19 = -1073741738;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 672687LL);
      goto LABEL_262;
    }
    LODWORD(v18) = a1;
  }
  if ( *(_DWORD *)(*a14 + 528) && (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 6) != 0 )
  {
    v19 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 672699LL);
    goto LABEL_262;
  }
  if ( a13 )
  {
LABEL_74:
    if ( (*(_DWORD *)(a5 + 160) & 0x100) != 0 )
    {
      *(_DWORD *)(*a14 + 496) |= 0x100u;
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) |= 0x8000u;
    }
    goto LABEL_262;
  }
  v21 = a15;
  if ( a15 )
  {
    v19 = TxfOpenFileProcessing(v18, v20, *(_BYTE *)(a2 + 2) & 4, *(_QWORD *)(a2 + 48), a15, (__int64)&v88);
    v85 = v19;
    v20 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    v87 = v20;
    v86 = v20;
    if ( v19 )
      goto LABEL_262;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*a14 != 1797 )
    {
      v19 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 672746LL);
      goto LABEL_262;
    }
    if ( *(_DWORD *)(*a14 + 192)
      || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(a2 + 26) & 7) != 7 )
    {
      v19 = -1073741598;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225698LL, 672760LL);
      goto LABEL_262;
    }
  }
  if ( a9 == 1 )
  {
    if ( a15 && (*(_DWORD *)(a15 + 172) & 0x40) != 0 )
    {
      v33 = 1;
      v51 = 1;
    }
    else
    {
      v33 = 1;
      if ( a10 == 4 )
        v51 = 2;
      else
        v51 = 0;
    }
    v52 = *a14;
    v53 = *(_QWORD *)(a2 + 48);
    v54 = 0LL;
    v97 = 0LL;
    if ( v51 != 0 && (v51 & 1) != 0 )
    {
      if ( a4 )
        goto LABEL_92;
      if ( !*(_WORD *)(v52 + 248)
        && ((v66 = *(_DWORD *)(v52 + 240), v66 == 128) || !v66 && (*(_DWORD *)(v52 + 184) & 0x10) != 0)
        || *(_DWORD *)(v52 + 240) == 160 )
      {
        *(_BYTE *)(v53 + 76) = 0;
        *(_BYTE *)(v53 + 79) = 1;
      }
    }
    if ( !a4 )
    {
LABEL_95:
      IoUpdateLinkShareAccess(v53, v52 + 212, v54);
      if ( v54 && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a4 + 216) + 65LL) & 3) - 1) <= 1u )
        NtfsSyncLinkShareAccess(a4, *(_QWORD *)(a4 + 48));
      goto LABEL_28;
    }
LABEL_92:
    if ( !*(_WORD *)(v52 + 248) )
    {
      v55 = *(_DWORD *)(v52 + 240);
      if ( v55 == 128 || !v55 && (*(_DWORD *)(v52 + 184) & 0x10) != 0 )
      {
        v54 = a4 + 36;
        v97 = a4 + 36;
      }
    }
    goto LABEL_95;
  }
  if ( a9 != 2 )
  {
    v69 = a1;
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      v79 = *(_QWORD *)(a2 + 48);
      *(_WORD *)(v79 + 74) = 257;
      *(_BYTE *)(v79 + 76) = 1;
      if ( a15 && (*(_DWORD *)(a15 + 172) & 0x40) != 0 )
      {
        v33 = 1;
        v80 = 1LL;
      }
      else
      {
        v80 = 0LL;
        if ( a10 == 4 )
          v80 = 2LL;
        v33 = 1;
      }
      NtfsUpdateShareAccess(*(_QWORD *)(a2 + 48), v80, *a14, a4);
      goto LABEL_28;
    }
    if ( (*(_BYTE *)(a2 + 26) & 2) == 0 && (v20 & 0x10027) != 0 )
    {
      if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 272) + 16LL)) )
      {
        v19 = -1073741757;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 672902LL);
        goto LABEL_262;
      }
      v69 = a1;
    }
    if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
      goto LABEL_149;
    if ( a15 )
      v76 = *(_QWORD *)(a15 + 200);
    else
      v76 = 0LL;
    v77 = NtfsWriteCheck(v69, v76, a5, *(_QWORD *)(v69 + 72));
    if ( !v77 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
    {
      v19 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 672923LL);
      goto LABEL_262;
    }
    if ( v77 )
LABEL_149:
      v70 = 1;
    else
      v70 = -2147483647;
    if ( a15 && (*(_DWORD *)(a15 + 172) & 0x40) != 0 )
    {
      v71 = 1;
    }
    else if ( a10 == 4 )
    {
      v71 = 2;
    }
    else
    {
      v71 = 0;
    }
    v19 = NtfsCheckShareAccess(v20, *(unsigned __int16 *)(a2 + 26), *(_QWORD *)(a2 + 48), v71, *a14, a4, v70);
    v85 = v19;
    if ( v19 < 0 )
      goto LABEL_262;
    goto LABEL_27;
  }
  if ( (v20 & 0x10027) != 0
    && (*(_WORD *)(a2 + 26) & 2) == 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 272) + 16LL)) )
  {
    v19 = -1073741757;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 672812LL);
    goto LABEL_262;
  }
  if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
  {
    v22 = 0;
    v23 = 0;
LABEL_14:
    if ( !v22 || v23 )
      v24 = 0;
    else
      v24 = 0x80000000;
    LODWORD(v89) = v24;
    if ( v21 && (*(_DWORD *)(v21 + 172) & 0x40) != 0 )
    {
      v25 = 1;
    }
    else if ( a10 == 4 )
    {
      v25 = 2;
    }
    else
    {
      v25 = 0;
    }
    v26 = *a14;
    v27 = *(_QWORD *)(a2 + 48);
    v28 = *(unsigned __int16 *)(a2 + 26);
    v92 = v28;
    v29 = v20;
    v91 = v20;
    v30 = 0LL;
    v96 = 0LL;
    if ( v25 != 0 && (v25 & 1) != 0 )
    {
      if ( a4 )
      {
LABEL_22:
        if ( !*(_WORD *)(v26 + 248) )
        {
          v31 = *(_DWORD *)(v26 + 240);
          if ( v31 == 128 || !v31 && (*(_DWORD *)(v26 + 184) & 0x10) != 0 )
          {
            v30 = a4 + 36;
            v96 = a4 + 36;
          }
        }
LABEL_25:
        IoSetLinkShareAccess(v29, v28, v27, v26 + 212, v30, v24);
        if ( !v30 )
          goto LABEL_27;
        v32 = *(_BYTE *)(*(_QWORD *)(a4 + 216) + 65LL) & 3;
        if ( (unsigned __int8)(v32 - 1) > 1u )
          goto LABEL_27;
        if ( v32 == 2 )
        {
          v75 = NtfsLookupLcbByFlags(*(_QWORD *)(a4 + 48), 1);
          if ( !v75 )
          {
LABEL_27:
            v33 = 1;
            goto LABEL_28;
          }
          v75[9] = *(_DWORD *)(a4 + 36);
          v75[10] = *(_DWORD *)(a4 + 40);
          v75[11] = *(_DWORD *)(a4 + 44);
          v33 = 1;
        }
        else
        {
          if ( v32 != 1 )
            goto LABEL_27;
          v62 = 0LL;
          v63 = (_QWORD *)(*(_QWORD *)(a4 + 48) + 40LL);
          for ( i = (_QWORD *)*v63; i != v63; i = (_QWORD *)*i )
          {
            if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[20] + 65LL) == 2 )
            {
              v62 = i - 7;
              break;
            }
          }
          if ( !v62 )
            goto LABEL_27;
          v62[9] = *(_DWORD *)(a4 + 36);
          v62[10] = *(_DWORD *)(a4 + 40);
          v62[11] = *(_DWORD *)(a4 + 44);
          v33 = 1;
        }
LABEL_28:
        if ( ((*(_DWORD *)(a1 + 396) & 6) != 0
           || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL) & 0x10D0116) != 0)
          && !*(_QWORD *)(a1 + 360) )
        {
          a12 |= 0x80000000;
        }
        if ( a8 != 160 && a10 != 4 )
          v33 = 0;
        LODWORD(v90) = v33;
        v98 = *(_QWORD *)(a2 + 48);
        v101 = *(_WORD *)(a5 + 34);
        v99 = *a14;
        v34 = *(_DWORD *)(a5 + 4);
        if ( (v34 & 2) != 0 )
        {
          if ( (_BYTE)v33 )
            PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 0x4366744Eu);
          else
            PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 0x6366744Eu);
        }
        else
        {
          if ( (v34 & 0x400) != 0 )
          {
            v35 = (PSLIST_ENTRY)(a5 + 1040);
            if ( !*(_WORD *)(a5 + 1040) )
              goto LABEL_39;
          }
          if ( (_BYTE)v33 )
          {
            ++dword_1C00895D4;
            v35 = ExpInterlockedPopEntrySList(&NtfsCcbLookasideList);
            if ( v35 )
              goto LABEL_39;
            ++dword_1C00895D8;
            PoolWithTag = (_SLIST_ENTRY *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00895F0)(
                                            (unsigned int)dword_1C00895E4,
                                            (unsigned int)dword_1C00895EC,
                                            (unsigned int)dword_1C00895E8);
          }
          else
          {
            if ( (v34 & 0x200) != 0 && (v35 = (PSLIST_ENTRY)(a5 + 920), !*(_WORD *)(a5 + 920))
              || (++dword_1C0089554, (v35 = ExpInterlockedPopEntrySList(&NtfsCcbDataLookasideList)) != 0LL) )
            {
LABEL_39:
              if ( (_BYTE)v33 )
              {
                memset(v35, 0, 0xD0uLL);
                LODWORD(v35->Next) = 13633288;
              }
              else
              {
                memset(v35, 0, 0x88uLL);
                LODWORD(v35->Next) = 8914697;
              }
              WORD1(v35[2].Next) = v101;
              HIDWORD(v35->Next) = a12;
              v36 = (_SLIST_ENTRY *)v98;
              v35[1] = *(PSLIST_ENTRY)(v98 + 88);
              LOWORD(v35[2].Next) = a6;
              v35[4].Next = (PSLIST_ENTRY)((char *)v35 + 56);
              *((_QWORD *)&v35[3].Next + 1) = (char *)v35 + 56;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 96) + 8LL));
              v37 = (__int64 *)(&v35[2].Next + 1);
              v38 = v99 + 464;
              v39 = *(_SLIST_ENTRY **)(v99 + 472);
              if ( v39->Next != (_SLIST_ENTRY *)(v99 + 464) )
                __fastfail(3u);
              *v37 = v38;
              v35[3].Next = v39;
              v39->Next = (_SLIST_ENTRY *)v37;
              *(_QWORD *)(v38 + 8) = v37;
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 96) + 8LL));
              v35[7].Next = v36;
              v35[5].Next = v88;
              v88 = 0LL;
              *a16 = (__int64)v35;
              if ( (*(_DWORD *)(*(_QWORD *)(a5 + 88) + 4512LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
                *(_DWORD *)(*a16 + 92) = NtfsGetCallersUserId(a1);
              *(_DWORD *)(*a16 + 100) = *(_DWORD *)(a1 + 232);
              if ( a4 )
              {
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 96) + 8LL));
                v40 = (_QWORD *)(*a16 + 56);
                v41 = *(_QWORD **)(a4 + 160);
                if ( *v41 != a4 + 152 )
                  __fastfail(3u);
                *v40 = a4 + 152;
                v40[1] = v41;
                *v41 = v40;
                *(_QWORD *)(a4 + 160) = v40;
                *(_QWORD *)(*a16 + 72) = a4;
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 96) + 8LL));
              }
              if ( a15 && (*(_DWORD *)(a15 + 172) & 0x400000) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)(*a16 + 8), 0x10u);
                v19 = v85;
                v42 = v86;
              }
              else
              {
                v42 = v87;
              }
              v43 = *(_QWORD *)(*a16 + 80);
              if ( v43 )
              {
                v74 = *(_QWORD *)(v43 + 8);
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 304) + 136LL), 1u);
                if ( *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 36LL) )
                {
                  ++*(_DWORD *)(v74 + 12);
                }
                else
                {
                  ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v74 + 16) + 64LL) + 144LL);
                  ++*(_DWORD *)(*(_QWORD *)(v74 + 16) + 36LL);
                  if ( a4 )
                    ++*(_DWORD *)(a4 + 32);
                }
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 304) + 136LL));
                *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 4LL) |= 0x10u;
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 360) + 448LL));
                v19 = v85;
                v42 = v86;
              }
              if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
              {
                _InterlockedOr((volatile signed __int32 *)(*a16 + 8), 2u);
                v19 = v85;
                v42 = v86;
              }
              v44 = a12 < 0 && (*(_DWORD *)(*a16 + 8) & 2) == 0;
              NtfsIncrementCleanupCounts(*a14, a4, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v44);
              v45 = *(_DWORD *)(a5 + 4);
              v46 = (v45 & 0x40000000) == 0 && !*(_WORD *)(*(_QWORD *)(a2 + 48) + 75LL);
              NtfsIncrementCloseCounts(*a14, (v45 & 0x40000004) != 0, v46);
              if ( (*(_DWORD *)(*a14 + 496) & 4) != 0 )
                a10 = 6;
              NtfsSetFileObject(a1, *(_QWORD *)(a2 + 48), a10, *a14, *a16);
              if ( !a11 && (v42 & 7) != 0 )
              {
                v47 = *a14;
                if ( *(_DWORD *)(*a14 + 240) == 128
                  && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
                  && *(_DWORD *)(v47 + 192) == *(_DWORD *)(v47 + 188)
                  && !*(_DWORD *)(v47 + 436) )
                {
                  v65 = *(_QWORD *)(v47 + 272);
                  if ( *(_QWORD *)(v65 + 16) )
                  {
                    if ( !*(_QWORD *)(v65 + 32)
                      && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v65 + 16), 0LL)
                      && (*(_DWORD *)(*a14 + 184) & 0x20) != 0
                      && (*(_DWORD *)(*(_QWORD *)(*a14 + 168) + 4LL) & 0x100) == 0 )
                    {
                      v73 = *(struct _ERESOURCE **)(a5 + 104);
                      if ( v73 && (*(_DWORD *)(a1 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v73) )
                      {
                        *(_DWORD *)(a1 + 4) |= 0x10000u;
                        if ( (_BYTE)NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 673213LL);
                        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 673213LL);
                      }
                      NtfsFlushAndPurgeScb(a1, *a14);
                    }
                  }
                }
              }
              v48 = *a14;
              v49 = *(_DWORD *)(*a14 + 240);
              if ( (v49 == 128 && *(_WORD *)v48 == 1797
                 || v49 == 160
                 && *(_WORD *)(v48 + 248) == 8
                 && **(_QWORD **)(v48 + 256) == *(_QWORD *)L"$I30"
                 && (unsigned __int16)(*(_WORD *)v48 - 1795) <= 1u)
                && (unsigned int)(a10 - 2) <= 1 )
              {
                v19 = FsRtlCheckOplockEx((POPLOCK)(v48 + 88), *(PIRP *)(a1 + 72), 2u, 0LL, 0LL, 0LL);
                v50 = *(_DWORD *)(a2 + 16);
                if ( (v50 & 0x10000) != 0 || (v50 & 0x100000) != 0 )
                {
                  v67 = *(_QWORD *)(*(_QWORD *)(*a14 + 168) + 304LL);
                  if ( v67 )
                  {
                    ExAcquireResourceSharedLite(*(PERESOURCE *)(v67 + 136), 1u);
                    v84 = 1;
                    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 304LL) + 24LL)
                      || a10 == 3
                      && (v82 = *(_QWORD *)(*a14 + 512)) != 0
                      && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v82 + 120)) )
                    {
                      v19 = -1073741598;
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3221225698LL, 673268LL);
                      goto LABEL_262;
                    }
                  }
                }
                if ( (*(_DWORD *)(a2 + 16) & 0x10000) != 0 )
                  v19 = FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 72), *(_DWORD *)(*a14 + 192));
                if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
                  FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 72), 1u);
                if ( v84 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 304LL) + 136LL));
                  v84 = 0;
                }
              }
              goto LABEL_74;
            }
            ++dword_1C0089558;
            PoolWithTag = (_SLIST_ENTRY *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0089570)(
                                            (unsigned int)dword_1C0089564,
                                            (unsigned int)dword_1C008956C,
                                            (unsigned int)dword_1C0089568);
          }
        }
        v35 = PoolWithTag;
        goto LABEL_39;
      }
      if ( !*(_WORD *)(v26 + 248)
        && ((v68 = *(_DWORD *)(v26 + 240), v68 == 128) || !v68 && (*(_DWORD *)(v26 + 184) & 0x10) != 0)
        || *(_DWORD *)(v26 + 240) == 160 )
      {
        v29 = v20 & 0xFFFEFFFF;
        v91 = v20 & 0xFFFEFFFF;
        v28 |= 4u;
        v92 = v28;
      }
    }
    if ( !a4 )
      goto LABEL_25;
    goto LABEL_22;
  }
  if ( a15 )
  {
    v89 = *(_QWORD *)(a15 + 200);
    v95 = v89;
  }
  else
  {
    v89 = 0LL;
    v95 = 0LL;
  }
  v56 = *(_QWORD *)(a1 + 72);
  v57 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(*(_QWORD *)(v56 + 184) + 8LL) + 8LL);
  v90 = v57;
  if ( !*(_QWORD *)(a5 + 192) )
  {
    NtfsLoadSecurityDescriptor(a1, a5);
    v57 = v90;
  }
  v58 = *(_QWORD *)(v56 + 184);
  if ( *(_BYTE *)v58 )
  {
    if ( *(_BYTE *)v58 == 6 )
    {
      v81 = *(_DWORD *)(v58 + 16);
      if ( (unsigned int)(v81 - 10) <= 1 || v81 == 65 )
      {
        v59 = (*(_BYTE *)(v58 + 2) & 1) == 0;
        goto LABEL_112;
      }
    }
LABEL_111:
    v59 = *(_BYTE *)(v56 + 64);
LABEL_112:
    v102 = v59;
    goto LABEL_113;
  }
  if ( (*(_BYTE *)(v58 + 2) & 1) == 0 )
    goto LABEL_111;
  v102 = 1;
LABEL_113:
  v60 = v57 + 1;
  SeLockSubjectContext(v57 + 1);
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  v103 = TxfAccessCheck(
           a1,
           v89,
           a5,
           (__int64)v60,
           1u,
           0,
           0x120116u,
           0,
           0LL,
           (__int64)FileObjectGenericMapping,
           v102,
           (__int64)v94,
           0LL,
           &v93,
           (__int64)v90);
  SeUnlockSubjectContext(v60);
  v23 = v103;
  v22 = 1;
  if ( v103 || (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) == 0 )
  {
    v21 = a15;
    goto LABEL_14;
  }
  v19 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 672835LL);
LABEL_262:
  if ( v84 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 304LL) + 136LL));
  if ( v88 )
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 288LL));
  return (unsigned int)v19;
}
