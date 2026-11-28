/*
 * XREFs of NtfsOpenAttribute @ 0x1C00BF5D0
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C00A229C (NtfsOverwriteAttr.c)
 *     NtfsOpenExistingAttr @ 0x1C00BD820 (NtfsOpenExistingAttr.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsOpenNewAttr @ 0x1C00E1224 (NtfsOpenNewAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C00070DC (NtfsIncrementCleanupCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsSetFileObject @ 0x1C00C0290 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsWriteCheck @ 0x1C00DB818 (NtfsWriteCheck.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01023B0 (NtfsFlushAndPurgeScb.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C010A6F8 (TxfIsolatedOpenOfLockedFile.c)
 *     TxfDeleteTxfFo @ 0x1C014B294 (TxfDeleteTxfFo.c)
 *     NtfsGetCallersUserId @ 0x1C01ACBA0 (NtfsGetCallersUserId.c)
 */

__int64 NtfsOpenAttribute(__int64 a1, __int64 a2, ...)
{
  NTSTATUS v4; // ebx
  char v5; // r12
  __int64 *v6; // rsi
  __int64 v7; // r13
  __int64 v8; // rax
  __int64 v9; // r15
  BOOL v10; // eax
  __int64 v11; // r8
  ACCESS_MASK v12; // edx
  __int64 v13; // rdx
  BOOLEAN *WritePermission; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  BOOLEAN *v17; // rax
  char v18; // al
  int v19; // ecx
  __int64 *PoolWithTag; // r15
  __int64 v21; // rax
  __int64 v22; // r12
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 **v25; // rdx
  __int64 *v26; // r12
  __int64 v27; // r15
  _QWORD *v28; // rax
  _QWORD *v29; // rdx
  char v30; // r15
  __int64 v31; // rcx
  __int64 v32; // rbx
  BOOL v33; // r9d
  int v34; // edx
  char v35; // al
  int v36; // ecx
  __int64 v37; // rdx
  __int64 v38; // rax
  struct _ERESOURCE *v39; // rcx
  __int64 v40; // rdx
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rcx
  char v45; // [rsp+50h] [rbp-78h]
  NTSTATUS v46; // [rsp+54h] [rbp-74h]
  ACCESS_MASK DesiredAccess; // [rsp+5Ch] [rbp-6Ch]
  char v48; // [rsp+60h] [rbp-68h]
  char v49; // [rsp+64h] [rbp-64h]
  int v50; // [rsp+64h] [rbp-64h]
  __int16 v51; // [rsp+68h] [rbp-60h]
  __int64 v52; // [rsp+70h] [rbp-58h] BYREF
  __int64 v53; // [rsp+78h] [rbp-50h]
  __int64 v54; // [rsp+80h] [rbp-48h]
  __int64 v55; // [rsp+E0h] [rbp+18h] BYREF
  va_list va; // [rsp+E0h] [rbp+18h]
  __int64 v57; // [rsp+E8h] [rbp+20h]
  __int64 v58; // [rsp+F0h] [rbp+28h]
  __int64 v59; // [rsp+F8h] [rbp+30h]
  const void **v60; // [rsp+100h] [rbp+38h]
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
  v60 = va_arg(va1, const void **);
  v61 = va_arg(va1, _QWORD);
  v62 = va_arg(va1, _QWORD);
  v63 = va_arg(va1, _QWORD);
  v64 = va_arg(va1, _QWORD);
  v65 = va_arg(va1, _QWORD);
  v66 = va_arg(va1, _QWORD);
  v67 = va_arg(va1, __int64 *);
  v68 = va_arg(va1, _QWORD);
  v69 = va_arg(va1, __int64 *);
  v52 = 0LL;
  v4 = 0;
  v46 = 0;
  v45 = 0;
  LOBYTE(v55) = 0;
  v5 = 0;
  DesiredAccess = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  v48 = DesiredAccess;
  v6 = v67;
  v7 = v58;
  if ( !*v67 )
    *v6 = (__int64)NtfsCreateScb(a1, v58, v61, v60, 0, 0LL, 0LL);
  if ( (*(_DWORD *)(*v6 + 184) & 2) != 0 )
  {
    v8 = *(_QWORD *)(*v6 + 512);
    if ( !v8 || (v9 = v68, !(unsigned __int8)TxfIsolatedOpenOfLockedFile(a1, v68, *(unsigned int *)(v8 + 4), v7)) )
    {
      v4 = -1073741738;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 671956LL);
      goto LABEL_167;
    }
  }
  else
  {
    v9 = v68;
  }
  v10 = EvaluateCurrentState((_DWORD **)&g_Feature_3011398968_63930738_FeatureDescriptorDetails);
  v11 = *v6;
  if ( v10 )
  {
    v12 = DesiredAccess;
    if ( *(_DWORD *)(v11 + 528) && (DesiredAccess & 6) != 0 )
    {
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 671976LL);
      goto LABEL_167;
    }
  }
  else
  {
    if ( *(_DWORD *)(v11 + 528) && (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 6) != 0 )
    {
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 671985LL);
      goto LABEL_167;
    }
    v12 = DesiredAccess;
  }
  if ( v66 )
  {
LABEL_165:
    if ( (*(_DWORD *)(v7 + 160) & 0x100) != 0 )
    {
      *(_DWORD *)(*v6 + 496) |= 0x100u;
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) |= 0x8000u;
    }
    goto LABEL_167;
  }
  if ( v9 )
  {
    v4 = TxfOpenFileProcessing(a1, v12, *(_BYTE *)(a2 + 2) & 4, *(_QWORD *)(a2 + 48), v9, (__int64)&v52);
    v46 = v4;
    v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    DesiredAccess = v12;
    v48 = v12;
    if ( v4 )
      goto LABEL_167;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*v6 != 1797 )
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 672033LL);
      goto LABEL_167;
    }
    if ( *(_DWORD *)(*v6 + 192)
      || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(a2 + 26) & 7) != 7 )
    {
      v4 = -1073741598;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 672048LL);
      goto LABEL_167;
    }
  }
  if ( (_DWORD)v62 == 1 )
    goto LABEL_69;
  if ( (_DWORD)v62 != 2 )
  {
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
    {
      if ( (*(_BYTE *)(a2 + 26) & 2) == 0
        && (v12 & 0x10027) != 0
        && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v6 + 272) + 16LL)) )
      {
        v4 = -1073741757;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 672150LL);
        goto LABEL_167;
      }
      if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
      {
        LOBYTE(v9) = 0;
        WritePermission = 0LL;
      }
      else
      {
        if ( v9 )
        {
          v13 = *(_QWORD *)(v9 + 184);
          LOBYTE(v9) = 0;
        }
        else
        {
          v13 = 0LL;
        }
        LOBYTE(v55) = NtfsWriteCheck(a1, v13, v7, *(_QWORD *)(a1 + 72));
        if ( !(_BYTE)v55 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
        {
          v4 = -1073741790;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 672170LL);
          goto LABEL_167;
        }
        va_copy((va_list)WritePermission, va);
      }
      v4 = IoCheckShareAccessEx(
             DesiredAccess,
             *(unsigned __int16 *)(a2 + 26),
             *(PFILE_OBJECT *)(a2 + 48),
             (PSHARE_ACCESS)(*v6 + 212),
             1u,
             WritePermission);
      v46 = v4;
      if ( v4 < 0 )
        goto LABEL_167;
LABEL_70:
      if ( ((*(_DWORD *)(a1 + 396) & 6) != 0
         || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL) & 0x10D0116) != 0)
        && !*(_QWORD *)(a1 + 360) )
      {
        LODWORD(v65) = v65 | 0x80000000;
      }
      if ( (_DWORD)v61 == 160 || (v18 = v9, (_DWORD)v63 == 4) )
        v18 = 1;
      v49 = v18;
      v53 = *(_QWORD *)(a2 + 48);
      v51 = *(_WORD *)(v7 + 34);
      v54 = *v6;
      v19 = *(_DWORD *)(v7 + 4);
      if ( (v19 & 2) != 0 )
      {
        if ( v18 )
          PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 0x4366744Eu);
        else
          PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 0x6366744Eu);
        goto LABEL_92;
      }
      if ( (v19 & 0x400) != 0 )
      {
        PoolWithTag = (__int64 *)(v7 + 1032);
        if ( !*(_WORD *)(v7 + 1032) )
          goto LABEL_92;
      }
      if ( v18 )
      {
        ++dword_1C007DE54;
        PoolWithTag = (__int64 *)ExpInterlockedPopEntrySList(&NtfsCcbLookasideList);
        if ( PoolWithTag )
          goto LABEL_92;
        ++dword_1C007DE58;
        v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C007DE70)(
                (unsigned int)dword_1C007DE64,
                (unsigned int)dword_1C007DE6C,
                (unsigned int)dword_1C007DE68);
      }
      else
      {
        if ( (v19 & 0x200) != 0 && (PoolWithTag = (__int64 *)(v7 + 904), !*(_WORD *)(v7 + 904))
          || (++dword_1C007DDD4, (PoolWithTag = (__int64 *)ExpInterlockedPopEntrySList(&NtfsCcbDataLookasideList)) != 0LL) )
        {
LABEL_92:
          if ( v49 )
          {
            memset(PoolWithTag, 0, 0xD0uLL);
            *(_DWORD *)PoolWithTag = 13633288;
          }
          else
          {
            memset(PoolWithTag, 0, 0x88uLL);
            *(_DWORD *)PoolWithTag = 8914697;
          }
          *((_WORD *)PoolWithTag + 17) = v51;
          *((_DWORD *)PoolWithTag + 1) = v65;
          v22 = v53;
          *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v53 + 88);
          *((_WORD *)PoolWithTag + 16) = v59;
          PoolWithTag[8] = (__int64)(PoolWithTag + 7);
          PoolWithTag[7] = (__int64)(PoolWithTag + 7);
          v7 = v58;
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v58 + 96) + 8LL));
          v23 = PoolWithTag + 5;
          v24 = v54 + 464;
          v25 = *(__int64 ***)(v54 + 472);
          if ( *v25 != (__int64 *)(v54 + 464) )
            __fastfail(3u);
          *v23 = v24;
          PoolWithTag[6] = (__int64)v25;
          *v25 = v23;
          *(_QWORD *)(v24 + 8) = v23;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
          PoolWithTag[14] = v22;
          PoolWithTag[10] = v52;
          v52 = 0LL;
          v26 = v69;
          *v69 = (__int64)PoolWithTag;
          if ( (*(_DWORD *)(*(_QWORD *)(v7 + 88) + 4464LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
            *(_DWORD *)(*v26 + 92) = NtfsGetCallersUserId(a1);
          v27 = v57;
          if ( v57 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
            v28 = (_QWORD *)(*v26 + 56);
            v29 = *(_QWORD **)(v27 + 152);
            if ( *v29 != v27 + 144 )
              __fastfail(3u);
            *v28 = v27 + 144;
            v28[1] = v29;
            *v29 = v28;
            *(_QWORD *)(v27 + 152) = v28;
            *(_QWORD *)(*v26 + 72) = v27;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
          }
          if ( v68 && (*(_DWORD *)(v68 + 160) & 0x400000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(*v26 + 8), 0x10u);
            v4 = v46;
            v30 = v48;
          }
          else
          {
            v30 = DesiredAccess;
          }
          v31 = *(_QWORD *)(*v26 + 80);
          if ( v31 )
          {
            v32 = *(_QWORD *)(v31 + 8);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 296) + 136LL), 1u);
            if ( *(_DWORD *)(*(_QWORD *)(*v26 + 80) + 36LL) )
            {
              ++*(_DWORD *)(v32 + 12);
            }
            else
            {
              ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 16) + 64LL) + 144LL);
              ++*(_DWORD *)(*(_QWORD *)(v32 + 16) + 36LL);
              if ( v57 )
                ++*(_DWORD *)(v57 + 32);
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 296) + 136LL));
            *(_DWORD *)(*(_QWORD *)(*v26 + 80) + 4LL) |= 0x10u;
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 360) + 448LL));
            v4 = v46;
            v30 = v48;
          }
          if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(*v26 + 8), 2u);
            v4 = v46;
            v30 = v48;
          }
          v33 = (int)v65 < 0 && (*(_DWORD *)(*v26 + 8) & 2) == 0;
          NtfsIncrementCleanupCounts(*v6, v57, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v33);
          v34 = *(_DWORD *)(v7 + 4);
          v35 = (v34 & 0x40000000) == 0 && !*(_WORD *)(*(_QWORD *)(a2 + 48) + 75LL);
          NtfsIncrementCloseCounts(*v6, (v34 & 0x40000004) != 0, v35);
          v36 = v63;
          if ( (*(_BYTE *)(*v6 + 496) & 4) != 0 )
            v36 = 6;
          v50 = v36;
          NtfsSetFileObject(a1, *(_QWORD *)(a2 + 48), v36, *v6, *v26);
          if ( !(_DWORD)v64 && (v30 & 7) != 0 )
          {
            v37 = *v6;
            if ( *(_DWORD *)(*v6 + 240) == 128
              && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
              && *(_DWORD *)(v37 + 192) == *(_DWORD *)(v37 + 188)
              && !*(_DWORD *)(v37 + 436) )
            {
              v38 = *(_QWORD *)(v37 + 272);
              if ( *(_QWORD *)(v38 + 16) )
              {
                if ( !*(_QWORD *)(v38 + 32)
                  && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v38 + 16), 0LL)
                  && (*(_DWORD *)(*v6 + 184) & 0x20) != 0
                  && (*(_DWORD *)(*(_QWORD *)(*v6 + 168) + 4LL) & 0x100) == 0 )
                {
                  v39 = *(struct _ERESOURCE **)(v7 + 104);
                  if ( v39 && (*(_DWORD *)(a1 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v39) )
                  {
                    *(_DWORD *)(a1 + 4) |= 0x10000u;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 672433LL);
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 672433LL);
                  }
                  NtfsFlushAndPurgeScb(a1);
                }
              }
            }
          }
          v40 = *v6;
          v41 = *(_DWORD *)(*v6 + 240);
          if ( (v41 == 128 && *(_WORD *)v40 == 1797
             || v41 == 160
             && *(_WORD *)(v40 + 248) == 8
             && **(_QWORD **)(v40 + 256) == *(_QWORD *)L"$I30"
             && (unsigned __int16)(*(_WORD *)v40 - 1795) <= 1u)
            && (unsigned int)(v50 - 2) <= 1 )
          {
            v4 = FsRtlCheckOplockEx((POPLOCK)(v40 + 88), *(PIRP *)(a1 + 72), 2u, 0LL, 0LL, 0LL);
            if ( (*(_DWORD *)(a2 + 16) & 0x110000) != 0 )
            {
              v42 = *(_QWORD *)(*(_QWORD *)(*v6 + 168) + 296LL);
              if ( v42 )
              {
                ExAcquireResourceSharedLite(*(PERESOURCE *)(v42 + 136), 1u);
                v45 = 1;
                if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v6 + 168) + 296LL) + 24LL)
                  || v50 == 3
                  && (v43 = *(_QWORD *)(*v6 + 512)) != 0
                  && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v43 + 120)) )
                {
                  v4 = -1073741598;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 672488LL);
                  goto LABEL_167;
                }
              }
            }
            if ( (*(_DWORD *)(a2 + 16) & 0x10000) != 0 )
              v4 = FsRtlOplockFsctrl((POPLOCK)(*v6 + 88), *(PIRP *)(a1 + 72), *(_DWORD *)(*v6 + 192));
            if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
              FsRtlOplockFsctrl((POPLOCK)(*v6 + 88), *(PIRP *)(a1 + 72), 1u);
            if ( v45 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*v6 + 168) + 296LL) + 136LL));
              v45 = 0;
            }
          }
          goto LABEL_165;
        }
        ++dword_1C007DDD8;
        v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C007DDF0)(
                (unsigned int)dword_1C007DDE4,
                (unsigned int)dword_1C007DDEC,
                (unsigned int)dword_1C007DDE8);
      }
      PoolWithTag = (__int64 *)v21;
      goto LABEL_92;
    }
    v15 = *(_QWORD *)(a2 + 48);
    *(_WORD *)(v15 + 74) = 257;
    *(_BYTE *)(v15 + 76) = 1;
LABEL_69:
    IoUpdateShareAccess(*(PFILE_OBJECT *)(a2 + 48), (PSHARE_ACCESS)(*v6 + 212));
    LOBYTE(v9) = 0;
    goto LABEL_70;
  }
  if ( (*(_BYTE *)(a2 + 26) & 2) == 0
    && (v12 & 0x10027) != 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*v6 + 272) + 16LL)) )
  {
    v4 = -1073741757;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 672085LL);
  }
  else
  {
    if ( (*(_BYTE *)(a2 + 26) & 1) != 0
      || (!v9 ? (v16 = 0LL) : (v16 = *(_QWORD *)(v9 + 184)),
          (LOBYTE(v55) = NtfsWriteCheck(a1, v16, v7, *(_QWORD *)(a1 + 72)), v5 = 1, (_BYTE)v55)
       || (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) == 0) )
    {
      va_copy((va_list)v17, va);
      LOBYTE(v9) = 0;
      if ( !v5 )
        v17 = 0LL;
      IoSetShareAccessEx(
        DesiredAccess,
        *(unsigned __int16 *)(a2 + 26),
        *(PFILE_OBJECT *)(a2 + 48),
        (PSHARE_ACCESS)(*v6 + 212),
        v17);
      goto LABEL_70;
    }
    v4 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 672107LL);
  }
LABEL_167:
  if ( v45 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*v6 + 168) + 296LL) + 136LL));
  if ( v52 )
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*v6 + 168) + 280LL));
  return (unsigned int)v4;
}
