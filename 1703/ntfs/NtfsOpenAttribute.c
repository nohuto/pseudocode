/*
 * XREFs of NtfsOpenAttribute @ 0x1C00F65E0
 * Callers:
 *     NtfsOpenNewAttr @ 0x1C00A3AE0 (NtfsOpenNewAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1C00ACFFC (NtfsCommonVolumeOpen.c)
 *     NtfsOverwriteAttr @ 0x1C00E2C80 (NtfsOverwriteAttr.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00F4690 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0013AB0 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0013B30 (NtfsIncrementCleanupCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00A8F40 (NtfsFlushAndPurgeScb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00F2300 (TxfIsolatedOpenOfLockedFile.c)
 *     TxfAccessCheck @ 0x1C00F23D0 (TxfAccessCheck.c)
 *     NtfsSetFileObject @ 0x1C00F7570 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsEffectiveMode @ 0x1C00F9040 (NtfsEffectiveMode.c)
 *     NtfsWriteCheck @ 0x1C0142EA0 (NtfsWriteCheck.c)
 *     TxfDeleteTxfFo @ 0x1C014B980 (TxfDeleteTxfFo.c)
 *     NtfsGetCallersUserId @ 0x1C01CB0E4 (NtfsGetCallersUserId.c)
 */

__int64 NtfsOpenAttribute(__int64 a1, __int64 a2, ...)
{
  __int64 v3; // r10
  NTSTATUS v4; // r12d
  char v5; // si
  ACCESS_MASK v6; // r13d
  __int64 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rdi
  BOOLEAN *v10; // rax
  int v11; // esi
  int v12; // eax
  PSLIST_ENTRY v13; // rdi
  _SLIST_ENTRY *v14; // rsi
  _SLIST_ENTRY *v15; // rax
  __int64 v16; // rcx
  _SLIST_ENTRY *v17; // rdx
  __int64 *v18; // rsi
  __int64 v19; // rdi
  _QWORD *v20; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  BOOL v23; // r9d
  int v24; // edx
  char v25; // al
  __int64 v26; // rdx
  int v27; // eax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rdi
  struct _SECURITY_SUBJECT_CONTEXT *v31; // rsi
  char v32; // di
  struct _SECURITY_SUBJECT_CONTEXT *v33; // rsi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v35; // di
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // r10
  BOOLEAN *v39; // rax
  _SLIST_ENTRY *PoolWithTag; // rax
  struct _ERESOURCE *v41; // rcx
  __int64 v42; // r13
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  PBOOLEAN WritePermission; // [rsp+20h] [rbp-E8h]
  char v49; // [rsp+80h] [rbp-88h]
  NTSTATUS v50; // [rsp+84h] [rbp-84h]
  char v51; // [rsp+8Ch] [rbp-7Ch]
  int v52; // [rsp+90h] [rbp-78h]
  __int64 v53; // [rsp+90h] [rbp-78h]
  __int16 v54; // [rsp+98h] [rbp-70h]
  _SLIST_ENTRY *v55; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-60h]
  unsigned __int32 v57; // [rsp+B0h] [rbp-58h] BYREF
  char v58[4]; // [rsp+B4h] [rbp-54h] BYREF
  __int64 v59; // [rsp+B8h] [rbp-50h]
  __int64 v60; // [rsp+C0h] [rbp-48h]
  __int64 v61; // [rsp+C8h] [rbp-40h]
  __int64 v63; // [rsp+120h] [rbp+18h] BYREF
  va_list va; // [rsp+120h] [rbp+18h]
  __int64 v65; // [rsp+128h] [rbp+20h]
  __int64 v66; // [rsp+130h] [rbp+28h]
  __int64 v67; // [rsp+138h] [rbp+30h]
  const void **v68; // [rsp+140h] [rbp+38h]
  __int64 v69; // [rsp+148h] [rbp+40h]
  __int64 v70; // [rsp+150h] [rbp+48h]
  __int64 v71; // [rsp+158h] [rbp+50h]
  __int64 v72; // [rsp+160h] [rbp+58h]
  __int64 v73; // [rsp+168h] [rbp+60h]
  __int64 v74; // [rsp+170h] [rbp+68h]
  __int64 *v75; // [rsp+178h] [rbp+70h]
  __int64 v76; // [rsp+180h] [rbp+78h]
  __int64 *v77; // [rsp+188h] [rbp+80h]
  va_list va1; // [rsp+190h] [rbp+88h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v63 = va_arg(va1, _QWORD);
  v65 = va_arg(va1, _QWORD);
  v66 = va_arg(va1, _QWORD);
  v67 = va_arg(va1, _QWORD);
  v68 = va_arg(va1, const void **);
  v69 = va_arg(va1, _QWORD);
  v70 = va_arg(va1, _QWORD);
  v71 = va_arg(va1, _QWORD);
  v72 = va_arg(va1, _QWORD);
  v73 = va_arg(va1, _QWORD);
  v74 = va_arg(va1, _QWORD);
  v75 = va_arg(va1, __int64 *);
  v76 = va_arg(va1, _QWORD);
  v77 = va_arg(va1, __int64 *);
  v3 = a1;
  v55 = 0LL;
  v4 = 0;
  v50 = 0;
  v49 = 0;
  LOBYTE(v63) = 0;
  v5 = 0;
  v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  v51 = v6;
  v7 = v75;
  v8 = v66;
  if ( !*v75 )
  {
    *v7 = (__int64)NtfsCreateScb(a1, v66, v69, v68, 0, 0LL, 0LL);
    v3 = a1;
  }
  if ( (*(_DWORD *)(*v7 + 184) & 2) != 0 )
  {
    v44 = *(_QWORD *)(*v7 + 512);
    if ( !v44 || !TxfIsolatedOpenOfLockedFile(v3, v76, *(_DWORD *)(v44 + 4), v8) )
    {
      v4 = -1073741738;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 672111LL);
      goto LABEL_173;
    }
    LODWORD(v3) = a1;
  }
  if ( *(_DWORD *)(*v7 + 528) && (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 6) != 0 )
  {
    v4 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 672123LL);
    goto LABEL_173;
  }
  if ( v74 )
  {
LABEL_62:
    if ( (*(_DWORD *)(v8 + 160) & 0x100) != 0 )
    {
      *(_DWORD *)(*v7 + 496) |= 0x100u;
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) |= 0x8000u;
    }
    goto LABEL_173;
  }
  v9 = v76;
  if ( v76 )
  {
    v4 = TxfOpenFileProcessing(v3, v6, *(_BYTE *)(a2 + 2) & 4, *(_QWORD *)(a2 + 48), v76, (__int64)&v55);
    v50 = v4;
    v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    v51 = v6;
    if ( v4 )
      goto LABEL_173;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*v7 != 1797 )
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 672170LL);
      goto LABEL_173;
    }
    if ( *(_DWORD *)(*v7 + 192)
      || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(a2 + 26) & 7) != 7 )
    {
      v4 = -1073741598;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 672185LL);
      goto LABEL_173;
    }
  }
  if ( (_DWORD)v70 == 1 )
  {
LABEL_77:
    IoUpdateShareAccess(*(PFILE_OBJECT *)(a2 + 48), (PSHARE_ACCESS)(*v7 + 212));
LABEL_16:
    v11 = 1;
    goto LABEL_17;
  }
  if ( (_DWORD)v70 == 2 )
  {
    if ( (v6 & 0x10027) != 0
      && (*(_WORD *)(a2 + 26) & 2) == 0
      && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v7 + 272) + 16LL)) )
    {
      v4 = -1073741757;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 672222LL);
      goto LABEL_173;
    }
    if ( (*(_BYTE *)(a2 + 26) & 1) == 0 )
    {
      if ( v9 )
      {
        v56 = *(_QWORD *)(v9 + 200);
        v59 = v56;
      }
      else
      {
        v56 = 0LL;
        v59 = 0LL;
      }
      v30 = *(_QWORD *)(a1 + 72);
      v31 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(*(_QWORD *)(v30 + 184) + 8LL) + 8LL);
      v53 = (__int64)v31;
      if ( !*(_QWORD *)(v8 + 192) )
        NtfsLoadSecurityDescriptor(a1, v8);
      v32 = NtfsEffectiveMode(v30);
      v33 = v31 + 1;
      SeLockSubjectContext(v33);
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      v35 = TxfAccessCheck(
              a1,
              v56,
              (_QWORD *)v8,
              (__int64)v33,
              (__int64)WritePermission,
              0,
              0x120116u,
              0,
              0LL,
              (__int64)FileObjectGenericMapping,
              v32,
              (__int64)v58,
              0LL,
              &v57,
              v53);
      SeUnlockSubjectContext(v33);
      LOBYTE(v63) = v35;
      v5 = 1;
      if ( !v35 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
      {
        v4 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 672244LL);
        goto LABEL_173;
      }
    }
    if ( v5 )
      va_copy((va_list)v10, va);
    else
      v10 = 0LL;
    IoSetShareAccessEx(v6, *(unsigned __int16 *)(a2 + 26), *(PFILE_OBJECT *)(a2 + 48), (PSHARE_ACCESS)(*v7 + 212), v10);
    goto LABEL_16;
  }
  v38 = a1;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    v45 = *(_QWORD *)(a2 + 48);
    *(_WORD *)(v45 + 74) = 257;
    *(_BYTE *)(v45 + 76) = 1;
    goto LABEL_77;
  }
  v11 = 1;
  if ( (v6 & 0x10027) != 0 && (*(_WORD *)(a2 + 26) & 2) == 0 )
  {
    if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v7 + 272) + 16LL)) )
    {
      v4 = -1073741757;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 672287LL);
      goto LABEL_173;
    }
    v38 = a1;
  }
  if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
  {
    v39 = 0LL;
    goto LABEL_106;
  }
  if ( v9 )
    v43 = *(_QWORD *)(v9 + 200);
  else
    v43 = 0LL;
  LOBYTE(v63) = NtfsWriteCheck(v38, v43, v8, *(_QWORD *)(v38 + 72));
  if ( (_BYTE)v63 || (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) == 0 )
  {
    va_copy((va_list)v39, va);
LABEL_106:
    v4 = IoCheckShareAccessEx(
           v6,
           *(unsigned __int16 *)(a2 + 26),
           *(PFILE_OBJECT *)(a2 + 48),
           (PSHARE_ACCESS)(*v7 + 212),
           1u,
           v39);
    v50 = v4;
    if ( v4 < 0 )
      goto LABEL_173;
LABEL_17:
    if ( ((*(_DWORD *)(a1 + 396) & 6) != 0
       || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL) & 0x10D0116) != 0)
      && !*(_QWORD *)(a1 + 360) )
    {
      LODWORD(v73) = v73 | 0x80000000;
    }
    v52 = v71;
    if ( (_DWORD)v69 != 160 && (_DWORD)v71 != 4 )
      v11 = 0;
    LODWORD(v56) = v11;
    v60 = *(_QWORD *)(a2 + 48);
    v54 = *(_WORD *)(v8 + 34);
    v61 = *v7;
    v12 = *(_DWORD *)(v8 + 4);
    if ( (v12 & 2) != 0 )
    {
      if ( (_BYTE)v11 )
        PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 0x4366744Eu);
      else
        PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 0x6366744Eu);
    }
    else
    {
      if ( (v12 & 0x400) != 0 )
      {
        v13 = (PSLIST_ENTRY)(v8 + 1032);
        if ( !*(_WORD *)(v8 + 1032) )
          goto LABEL_28;
      }
      if ( (_BYTE)v11 )
      {
        ++dword_1C0084414;
        v13 = ExpInterlockedPopEntrySList(&NtfsCcbLookasideList);
        if ( v13 )
          goto LABEL_28;
        ++dword_1C0084418;
        PoolWithTag = (_SLIST_ENTRY *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0084430)(
                                        (unsigned int)dword_1C0084424,
                                        (unsigned int)dword_1C008442C,
                                        (unsigned int)dword_1C0084428);
      }
      else
      {
        if ( (v12 & 0x200) != 0 && (v13 = (PSLIST_ENTRY)(v8 + 904), !*(_WORD *)(v8 + 904))
          || (++dword_1C0084394, (v13 = ExpInterlockedPopEntrySList(&NtfsCcbDataLookasideList)) != 0LL) )
        {
LABEL_28:
          if ( (_BYTE)v11 )
          {
            memset(v13, 0, 0xD0uLL);
            LODWORD(v13->Next) = 13633288;
          }
          else
          {
            memset(v13, 0, 0x88uLL);
            LODWORD(v13->Next) = 8914697;
          }
          WORD1(v13[2].Next) = v54;
          HIDWORD(v13->Next) = v73;
          v14 = (_SLIST_ENTRY *)v60;
          v13[1] = *(PSLIST_ENTRY)(v60 + 88);
          LOWORD(v13[2].Next) = v67;
          v13[4].Next = (PSLIST_ENTRY)((char *)v13 + 56);
          *((_QWORD *)&v13[3].Next + 1) = (char *)v13 + 56;
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          v15 = (PSLIST_ENTRY)((char *)v13 + 40);
          v16 = v61 + 464;
          v17 = *(_SLIST_ENTRY **)(v61 + 472);
          if ( v17->Next != (_SLIST_ENTRY *)(v61 + 464) )
            __fastfail(3u);
          v15->Next = (_SLIST_ENTRY *)v16;
          v13[3].Next = v17;
          v17->Next = v15;
          *(_QWORD *)(v16 + 8) = v15;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          v13[7].Next = v14;
          v13[5].Next = v55;
          v55 = 0LL;
          v18 = v77;
          *v77 = (__int64)v13;
          if ( (*(_BYTE *)(*(_QWORD *)(v8 + 88) + 4512LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
            *(_DWORD *)(*v18 + 92) = NtfsGetCallersUserId(a1);
          v19 = v65;
          if ( v65 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
            v20 = (_QWORD *)(*v18 + 56);
            v21 = *(_QWORD **)(v19 + 152);
            if ( *v21 != v19 + 144 )
              __fastfail(3u);
            *v20 = v19 + 144;
            v20[1] = v21;
            *v21 = v20;
            *(_QWORD *)(v19 + 152) = v20;
            *(_QWORD *)(*v18 + 72) = v19;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          }
          if ( v76 && (*(_DWORD *)(v76 + 172) & 0x400000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(*v18 + 8), 0x10u);
            v52 = v71;
            v4 = v50;
            LOBYTE(v6) = v51;
          }
          v22 = *(_QWORD *)(*v18 + 80);
          if ( v22 )
          {
            v42 = *(_QWORD *)(v22 + 8);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 304) + 136LL), 1u);
            if ( *(_DWORD *)(*(_QWORD *)(*v18 + 80) + 36LL) )
            {
              ++*(_DWORD *)(v42 + 12);
            }
            else
            {
              ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 16) + 64LL) + 144LL);
              ++*(_DWORD *)(*(_QWORD *)(v42 + 16) + 36LL);
              if ( v19 )
                ++*(_DWORD *)(v19 + 32);
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 304) + 136LL));
            *(_DWORD *)(*(_QWORD *)(*v18 + 80) + 4LL) |= 0x10u;
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 360) + 448LL));
            v52 = v71;
            v4 = v50;
            LOBYTE(v6) = v51;
          }
          if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(*v18 + 8), 2u);
            v52 = v71;
            v4 = v50;
            LOBYTE(v6) = v51;
          }
          v23 = (int)v73 < 0 && (*(_DWORD *)(*v18 + 8) & 2) == 0;
          NtfsIncrementCleanupCounts(*v7, v19, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v23);
          v24 = *(_DWORD *)(v8 + 4);
          v25 = (v24 & 0x40000000) == 0 && !*(_WORD *)(*(_QWORD *)(a2 + 48) + 75LL);
          NtfsIncrementCloseCounts(*v7, (v24 & 0x40000004) != 0, v25);
          if ( (*(_DWORD *)(*v7 + 496) & 4) != 0 )
            v52 = 6;
          NtfsSetFileObject(a1, *(_QWORD *)(a2 + 48), v52, *v7, *v18);
          if ( !(_DWORD)v72 && (v6 & 7) != 0 )
          {
            v29 = *v7;
            if ( *(_DWORD *)(*v7 + 240) == 128
              && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
              && *(_DWORD *)(v29 + 192) == *(_DWORD *)(v29 + 188)
              && !*(_DWORD *)(v29 + 436) )
            {
              v37 = *(_QWORD *)(v29 + 272);
              if ( *(_QWORD *)(v37 + 16) )
              {
                if ( !*(_QWORD *)(v37 + 32)
                  && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v37 + 16), 0LL)
                  && (*(_DWORD *)(*v7 + 184) & 0x20) != 0
                  && (*(_DWORD *)(*(_QWORD *)(*v7 + 168) + 4LL) & 0x100) == 0 )
                {
                  v41 = *(struct _ERESOURCE **)(v8 + 104);
                  if ( v41 && (*(_DWORD *)(a1 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v41) )
                  {
                    *(_DWORD *)(a1 + 4) |= 0x10000u;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 672570LL);
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 672570LL);
                  }
                  NtfsFlushAndPurgeScb(a1, *v7);
                }
              }
            }
          }
          v26 = *v7;
          v27 = *(_DWORD *)(*v7 + 240);
          if ( (v27 == 128 && *(_WORD *)v26 == 1797
             || v27 == 160
             && *(_WORD *)(v26 + 248) == 8
             && **(_QWORD **)(v26 + 256) == *(_QWORD *)L"$I30"
             && (unsigned __int16)(*(_WORD *)v26 - 1795) <= 1u)
            && (unsigned int)(v52 - 2) <= 1 )
          {
            v4 = FsRtlCheckOplockEx((POPLOCK)(v26 + 88), *(PIRP *)(a1 + 72), 2u, 0LL, 0LL, 0LL);
            v28 = *(_DWORD *)(a2 + 16);
            if ( (v28 & 0x10000) != 0 || (v28 & 0x100000) != 0 )
            {
              v36 = *(_QWORD *)(*(_QWORD *)(*v7 + 168) + 304LL);
              if ( v36 )
              {
                ExAcquireResourceSharedLite(*(PERESOURCE *)(v36 + 136), 1u);
                v49 = 1;
                if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v7 + 168) + 304LL) + 24LL)
                  || v52 == 3
                  && (v46 = *(_QWORD *)(*v7 + 512)) != 0
                  && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v46 + 120)) )
                {
                  v4 = -1073741598;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 672625LL);
                  goto LABEL_173;
                }
              }
            }
            if ( (*(_DWORD *)(a2 + 16) & 0x10000) != 0 )
              v4 = FsRtlOplockFsctrl((POPLOCK)(*v7 + 88), *(PIRP *)(a1 + 72), *(_DWORD *)(*v7 + 192));
            if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
              FsRtlOplockFsctrl((POPLOCK)(*v7 + 88), *(PIRP *)(a1 + 72), 1u);
            if ( v49 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*v7 + 168) + 304LL) + 136LL));
              v49 = 0;
            }
          }
          goto LABEL_62;
        }
        ++dword_1C0084398;
        PoolWithTag = (_SLIST_ENTRY *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00843B0)(
                                        (unsigned int)dword_1C00843A4,
                                        (unsigned int)dword_1C00843AC,
                                        (unsigned int)dword_1C00843A8);
      }
    }
    v13 = PoolWithTag;
    goto LABEL_28;
  }
  v4 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 672307LL);
LABEL_173:
  if ( v49 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*v7 + 168) + 304LL) + 136LL));
  if ( v55 )
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*v7 + 168) + 288LL));
  return (unsigned int)v4;
}
