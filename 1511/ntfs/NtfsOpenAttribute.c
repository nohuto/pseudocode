/*
 * XREFs of NtfsOpenAttribute @ 0x1C00E1190
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C0099428 (NtfsOverwriteAttr.c)
 *     NtfsOpenNewAttr @ 0x1C009D70C (NtfsOpenNewAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1C00A4334 (NtfsCommonVolumeOpen.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00DF400 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0016500 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C001657C (NtfsIncrementCleanupCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00DE274 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsSetFileObject @ 0x1C00E1FA0 (NtfsSetFileObject.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FC0B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsWriteCheck @ 0x1C0102010 (NtfsWriteCheck.c)
 *     TxfDeleteTxfFo @ 0x1C01330D0 (TxfDeleteTxfFo.c)
 *     NtfsGetCallersUserId @ 0x1C01B0628 (NtfsGetCallersUserId.c)
 */

__int64 NtfsOpenAttribute(__int64 a1, __int64 a2, ...)
{
  __int64 v3; // r10
  NTSTATUS v4; // r15d
  char v5; // r14
  ACCESS_MASK v6; // r12d
  __int64 *v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r13
  BOOLEAN *WritePermission; // rax
  BOOL v11; // r12d
  int v12; // eax
  PSLIST_ENTRY v13; // r14
  _SLIST_ENTRY *v14; // r12
  _SLIST_ENTRY *v15; // rax
  __int64 v16; // rcx
  _SLIST_ENTRY *v17; // rdx
  __int64 *v18; // r12
  __int64 v19; // r14
  _QWORD *v20; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  char v23; // r14
  __int64 v24; // r13
  BOOL v25; // r9d
  int v26; // edx
  char v27; // al
  __int64 v28; // rdx
  __int64 v29; // rdx
  int v30; // eax
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  _SLIST_ENTRY *PoolWithTag; // rax
  BOOLEAN *v36; // rax
  struct _ERESOURCE *v37; // rcx
  __int64 v38; // r15
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  char v44; // [rsp+50h] [rbp-78h]
  NTSTATUS v45; // [rsp+54h] [rbp-74h]
  int v46; // [rsp+5Ch] [rbp-6Ch]
  __int16 v47; // [rsp+60h] [rbp-68h]
  char v48; // [rsp+64h] [rbp-64h]
  char v49; // [rsp+68h] [rbp-60h]
  _SLIST_ENTRY *v50; // [rsp+70h] [rbp-58h] BYREF
  BOOL v51; // [rsp+78h] [rbp-50h]
  __int64 v52; // [rsp+80h] [rbp-48h]
  __int64 v53; // [rsp+88h] [rbp-40h]
  __int64 v55; // [rsp+E0h] [rbp+18h] BYREF
  va_list va; // [rsp+E0h] [rbp+18h]
  __int64 v57; // [rsp+E8h] [rbp+20h]
  __int64 v58; // [rsp+F0h] [rbp+28h]
  __int64 v59; // [rsp+F8h] [rbp+30h]
  __int64 v60; // [rsp+100h] [rbp+38h]
  __int64 v61; // [rsp+108h] [rbp+40h]
  __int64 v62; // [rsp+110h] [rbp+48h]
  __int64 v63; // [rsp+118h] [rbp+50h]
  __int64 v64; // [rsp+120h] [rbp+58h]
  __int64 v65; // [rsp+128h] [rbp+60h]
  __int64 v66; // [rsp+130h] [rbp+68h]
  __int64 *v67; // [rsp+138h] [rbp+70h]
  __int64 v68; // [rsp+140h] [rbp+78h]
  __int64 *v69; // [rsp+148h] [rbp+80h]
  va_list va1; // [rsp+150h] [rbp+88h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v55 = va_arg(va1, _QWORD);
  v57 = va_arg(va1, _QWORD);
  v58 = va_arg(va1, _QWORD);
  v59 = va_arg(va1, _QWORD);
  v60 = va_arg(va1, _QWORD);
  v61 = va_arg(va1, _QWORD);
  v62 = va_arg(va1, _QWORD);
  v63 = va_arg(va1, _QWORD);
  v64 = va_arg(va1, _QWORD);
  v65 = va_arg(va1, _QWORD);
  v66 = va_arg(va1, _QWORD);
  v67 = va_arg(va1, __int64 *);
  v68 = va_arg(va1, _QWORD);
  v69 = va_arg(va1, __int64 *);
  v3 = a1;
  v50 = 0LL;
  v4 = 0;
  v45 = 0;
  v44 = 0;
  LOBYTE(v55) = 0;
  v5 = 0;
  v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  v49 = v6;
  v48 = v6;
  v7 = v67;
  v8 = v58;
  if ( !*v67 )
  {
    *v7 = NtfsCreateScb(a1, v58, v61, v60, 0, 0LL, 0LL);
    v3 = a1;
  }
  if ( (*(_DWORD *)(*v7 + 184) & 2) != 0 )
  {
    v40 = *(_QWORD *)(*v7 + 512);
    if ( !v40 || (v9 = v68, !TxfIsolatedOpenOfLockedFile(v3, v68, *(_DWORD *)(v40 + 4), v8)) )
    {
      v4 = -1073741738;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741738, 671376);
      goto LABEL_170;
    }
    LODWORD(v3) = a1;
  }
  else
  {
    v9 = v68;
  }
  if ( *(_DWORD *)(*v7 + 528) && (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 6) != 0 )
  {
    v4 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 671388);
    goto LABEL_170;
  }
  if ( v66 )
  {
LABEL_65:
    if ( (*(_DWORD *)(v8 + 160) & 0x100) != 0 )
    {
      *(_DWORD *)(*v7 + 496) |= 0x100u;
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) |= 0x8000u;
    }
    goto LABEL_170;
  }
  if ( v9 )
  {
    v4 = TxfOpenFileProcessing(v3, v6, *(_BYTE *)(a2 + 2) & 4, *(_QWORD *)(a2 + 48), v9, (__int64)&v50);
    v45 = v4;
    v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    v49 = v6;
    v48 = v6;
    if ( v4 )
      goto LABEL_170;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*v7 != 1797 )
    {
      v4 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 671435);
      goto LABEL_170;
    }
    if ( *(_DWORD *)(*v7 + 192)
      || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(a2 + 26) & 7) != 7 )
    {
      v4 = -1073741598;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741598, 671450);
      goto LABEL_170;
    }
  }
  if ( (_DWORD)v62 == 1 )
  {
LABEL_78:
    IoUpdateShareAccess(*(PFILE_OBJECT *)(a2 + 48), (PSHARE_ACCESS)(*v7 + 212));
    goto LABEL_17;
  }
  if ( (_DWORD)v62 == 2 )
  {
    if ( (v6 & 0x10027) != 0
      && (*(_BYTE *)(a2 + 26) & 2) == 0
      && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v7 + 272) + 16LL)) )
    {
      v4 = -1073741757;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 671487);
      goto LABEL_170;
    }
    if ( (*(_BYTE *)(a2 + 26) & 1) == 0 )
    {
      v32 = v9 ? *(_QWORD *)(v9 + 184) : 0LL;
      LOBYTE(v55) = NtfsWriteCheck(a1, v32, v8, *(_QWORD *)(a1 + 72));
      v5 = 1;
      if ( !(_BYTE)v55 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
      {
        v4 = -1073741790;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 671509);
        goto LABEL_170;
      }
    }
    if ( v5 )
      va_copy((va_list)WritePermission, va);
    else
      WritePermission = 0LL;
    IoSetShareAccessEx(
      v6,
      *(unsigned __int16 *)(a2 + 26),
      *(PFILE_OBJECT *)(a2 + 48),
      (PSHARE_ACCESS)(*v7 + 212),
      WritePermission);
LABEL_17:
    if ( ((*(_DWORD *)(a1 + 396) & 6) != 0
       || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL) & 0x10D0116) != 0)
      && !*(_QWORD *)(a1 + 360) )
    {
      LODWORD(v65) = v65 | 0x80000000;
    }
    v46 = v63;
    v11 = (_DWORD)v61 == 160 || (_DWORD)v63 == 4;
    v51 = v11;
    v52 = *(_QWORD *)(a2 + 48);
    v47 = *(_WORD *)(v8 + 34);
    v53 = *v7;
    v12 = *(_DWORD *)(v8 + 4);
    if ( (v12 & 2) != 0 )
    {
      if ( v11 )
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
      if ( v11 )
      {
        ++dword_1C0079B94;
        v13 = ExpInterlockedPopEntrySList(&NtfsCcbLookasideList);
        if ( v13 )
          goto LABEL_28;
        ++dword_1C0079B98;
        PoolWithTag = (_SLIST_ENTRY *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0079BB0)(
                                        (unsigned int)dword_1C0079BA4,
                                        (unsigned int)dword_1C0079BAC,
                                        (unsigned int)dword_1C0079BA8);
      }
      else
      {
        if ( (v12 & 0x200) != 0 && (v13 = (PSLIST_ENTRY)(v8 + 904), !*(_WORD *)(v8 + 904))
          || (++dword_1C0079B14, (v13 = ExpInterlockedPopEntrySList(&NtfsCcbDataLookasideList)) != 0LL) )
        {
LABEL_28:
          if ( v11 )
          {
            memset(v13, 0, 0xD0uLL);
            LODWORD(v13->Next) = 13633288;
          }
          else
          {
            memset(v13, 0, 0x88uLL);
            LODWORD(v13->Next) = 8914697;
          }
          WORD1(v13[2].Next) = v47;
          HIDWORD(v13->Next) = v65;
          v14 = (_SLIST_ENTRY *)v52;
          v13[1] = *(PSLIST_ENTRY)(v52 + 88);
          LOWORD(v13[2].Next) = v59;
          v13[4].Next = (PSLIST_ENTRY)((char *)v13 + 56);
          *((_QWORD *)&v13[3].Next + 1) = (char *)v13 + 56;
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          v15 = (PSLIST_ENTRY)((char *)v13 + 40);
          v16 = v53 + 464;
          v17 = *(_SLIST_ENTRY **)(v53 + 472);
          *((_QWORD *)&v13[2].Next + 1) = v53 + 464;
          v13[3].Next = v17;
          if ( v17->Next != (_SLIST_ENTRY *)v16 )
            __fastfail(3u);
          v17->Next = v15;
          *(_QWORD *)(v16 + 8) = v15;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          v13[7].Next = v14;
          v13[5].Next = v50;
          v50 = 0LL;
          v18 = v69;
          *v69 = (__int64)v13;
          if ( (*(_BYTE *)(*(_QWORD *)(v8 + 88) + 4456LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
            *(_DWORD *)(*v18 + 92) = NtfsGetCallersUserId(a1);
          v19 = v57;
          if ( v57 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
            v20 = (_QWORD *)(*v18 + 56);
            v21 = *(_QWORD **)(v19 + 152);
            *v20 = v19 + 144;
            v20[1] = v21;
            if ( *v21 != v19 + 144 )
              __fastfail(3u);
            *v21 = v20;
            *(_QWORD *)(v19 + 152) = v20;
            *(_QWORD *)(*v18 + 72) = v19;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
          }
          if ( v9 && (*(_DWORD *)(v9 + 160) & 0x400000) != 0 )
            *(_DWORD *)(*v18 + 8) |= 0x10u;
          v22 = *(_QWORD *)(*v18 + 80);
          if ( v22 )
          {
            v38 = *(_QWORD *)(v22 + 8);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 296) + 136LL), 1u);
            if ( *(_DWORD *)(*(_QWORD *)(*v18 + 80) + 36LL) )
            {
              ++*(_DWORD *)(v38 + 12);
            }
            else
            {
              ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 16) + 64LL) + 144LL);
              ++*(_DWORD *)(*(_QWORD *)(v38 + 16) + 36LL);
              if ( v19 )
                ++*(_DWORD *)(v19 + 32);
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 296) + 136LL));
            *(_DWORD *)(*(_QWORD *)(*v18 + 80) + 4LL) |= 0x10u;
            v24 = a1;
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 360) + 448LL));
            v46 = v63;
            v4 = v45;
            v23 = v48;
          }
          else
          {
            v23 = v49;
            v24 = a1;
          }
          if ( (*(_DWORD *)(v24 + 396) & 0x80008) != 0 )
            *(_DWORD *)(*v18 + 8) |= 2u;
          v25 = (int)v65 < 0 && (*(_DWORD *)(*v18 + 8) & 2) == 0;
          NtfsIncrementCleanupCounts(*v7, v57, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v25);
          v26 = *(_DWORD *)(v8 + 4);
          v27 = (v26 & 0x40000000) == 0 && !*(_WORD *)(*(_QWORD *)(a2 + 48) + 75LL);
          NtfsIncrementCloseCounts(*v7, (v26 & 0x40000004) != 0, v27);
          if ( (*(_DWORD *)(*v7 + 496) & 4) != 0 )
            v46 = 6;
          NtfsSetFileObject(v24, *(_QWORD *)(a2 + 48), v46, *v7, *v18);
          if ( !(_DWORD)v64 && (v23 & 7) != 0 )
          {
            v28 = *v7;
            if ( *(_DWORD *)(*v7 + 240) == 128
              && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
              && *(_DWORD *)(v28 + 192) == *(_DWORD *)(v28 + 188)
              && !*(_DWORD *)(v28 + 436) )
            {
              v33 = *(_QWORD *)(v28 + 272);
              if ( *(_QWORD *)(v33 + 16) )
              {
                if ( !*(_QWORD *)(v33 + 32)
                  && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v33 + 16), 0LL)
                  && (*(_DWORD *)(*v7 + 184) & 0x20) != 0
                  && (*(_DWORD *)(*(_QWORD *)(*v7 + 168) + 4LL) & 0x100) == 0 )
                {
                  v37 = *(struct _ERESOURCE **)(v8 + 104);
                  if ( v37 && (*(_DWORD *)(v24 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v37) )
                  {
                    *(_DWORD *)(v24 + 4) |= 0x10000u;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(v24, -1073741608, 671835);
                    NtfsRaiseStatusInternal(v24, -1073741608, 0, 0, 671835LL);
                  }
                  NtfsFlushAndPurgeScb(v24, *v7);
                }
              }
            }
          }
          v29 = *v7;
          v30 = *(_DWORD *)(*v7 + 240);
          if ( (v30 == 128 && *(_WORD *)v29 == 1797
             || v30 == 160
             && *(_WORD *)(v29 + 248) == 8
             && **(_QWORD **)(v29 + 256) == *(_QWORD *)L"$I30"
             && (unsigned __int16)(*(_WORD *)v29 - 1795) <= 1u)
            && (unsigned int)(v46 - 2) <= 1 )
          {
            v4 = FsRtlCheckOplockEx((POPLOCK)(v29 + 88), *(PIRP *)(v24 + 72), 2u, 0LL, 0LL, 0LL);
            v31 = *(_DWORD *)(a2 + 16);
            if ( (v31 & 0x10000) != 0 || (v31 & 0x100000) != 0 )
            {
              v34 = *(_QWORD *)(*(_QWORD *)(*v7 + 168) + 296LL);
              if ( v34 )
              {
                ExAcquireResourceSharedLite(*(PERESOURCE *)(v34 + 136), 1u);
                v44 = 1;
                if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v7 + 168) + 296LL) + 24LL)
                  || v46 == 3
                  && (v42 = *(_QWORD *)(*v7 + 512)) != 0
                  && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v42 + 120)) )
                {
                  v4 = -1073741598;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, -1073741598, 671890);
                  goto LABEL_170;
                }
              }
            }
            if ( (*(_DWORD *)(a2 + 16) & 0x10000) != 0 )
              v4 = FsRtlOplockFsctrl((POPLOCK)(*v7 + 88), *(PIRP *)(v24 + 72), *(_DWORD *)(*v7 + 192));
            if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
              FsRtlOplockFsctrl((POPLOCK)(*v7 + 88), *(PIRP *)(v24 + 72), 1u);
            if ( v44 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*v7 + 168) + 296LL) + 136LL));
              v44 = 0;
            }
          }
          goto LABEL_65;
        }
        ++dword_1C0079B18;
        PoolWithTag = (_SLIST_ENTRY *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0079B30)(
                                        (unsigned int)dword_1C0079B24,
                                        (unsigned int)dword_1C0079B2C,
                                        (unsigned int)dword_1C0079B28);
      }
    }
    v13 = PoolWithTag;
    goto LABEL_28;
  }
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    v41 = *(_QWORD *)(a2 + 48);
    *(_WORD *)(v41 + 74) = 257;
    *(_BYTE *)(v41 + 76) = 1;
    goto LABEL_78;
  }
  if ( (v6 & 0x10027) != 0
    && (*(_BYTE *)(a2 + 26) & 2) == 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v7 + 272) + 16LL)) )
  {
    v4 = -1073741757;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 671552);
    goto LABEL_170;
  }
  if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
  {
    v36 = 0LL;
    goto LABEL_105;
  }
  if ( v9 )
    v39 = *(_QWORD *)(v9 + 184);
  else
    v39 = 0LL;
  LOBYTE(v55) = NtfsWriteCheck(a1, v39, v8, *(_QWORD *)(a1 + 72));
  if ( (_BYTE)v55 || (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) == 0 )
  {
    va_copy((va_list)v36, va);
LABEL_105:
    v4 = IoCheckShareAccessEx(
           v6,
           *(unsigned __int16 *)(a2 + 26),
           *(PFILE_OBJECT *)(a2 + 48),
           (PSHARE_ACCESS)(*v7 + 212),
           1u,
           v36);
    v45 = v4;
    if ( v4 < 0 )
      goto LABEL_170;
    goto LABEL_17;
  }
  v4 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 671572);
LABEL_170:
  if ( v44 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*v7 + 168) + 296LL) + 136LL));
  if ( v50 )
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*v7 + 168) + 280LL));
  return (unsigned int)v4;
}
