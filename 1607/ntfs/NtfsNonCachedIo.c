/*
 * XREFs of NtfsNonCachedIo @ 0x1C0007140
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C0001F10 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonRead @ 0x1C0009CD0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C001680C (NtfsWriteBytes.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0037C90 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C019BB20 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsFinishBuffers @ 0x1C0002F80 (NtfsFinishBuffers.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0003D8C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003E3C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0003EDC (NtfsFreeReservedBuffer.c)
 *     NtfsPrepareBuffers @ 0x1C0008138 (NtfsPrepareBuffers.c)
 *     NtfsMultipleAsync @ 0x1C00084C0 (NtfsMultipleAsync.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0008620 (NtfsReleaseDelayedAllocation.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C0017D34 (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsPreProcessIo @ 0x1C001A4C8 (NtfsPreProcessIo.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C001C218 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsReleaseRangeInternal @ 0x1C001F7CC (NtfsReleaseRangeInternal.c)
 *     NtfsWaitOnIo @ 0x1C0020488 (NtfsWaitOnIo.c)
 *     NtfsLockFileRange @ 0x1C002131C (NtfsLockFileRange.c)
 *     NtfsFixDataError @ 0x1C0021768 (NtfsFixDataError.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     WPP_SF_qxD @ 0x1C0036BC4 (WPP_SF_qxD.c)
 *     NtfsReassignResourceOwner @ 0x1C003871C (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C0038854 (NtfsRestoreMdl.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddScbToFspClose @ 0x1C00EFFC8 (NtfsAddScbToFspClose.c)
 *     LfsCheckWriteThroughIo @ 0x1C010DEF0 (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x1C0201750 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsNonCachedIo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r13
  unsigned int v10; // r14d
  __int64 v11; // rsi
  __int64 v12; // rax
  struct _KTHREAD *CurrentThread; // rbx
  unsigned int v14; // r12d
  int v15; // esi
  __int64 v16; // r15
  char v17; // al
  struct _KTHREAD *v18; // rcx
  struct _KTHREAD *v19; // rcx
  PEPROCESS ThreadProcess; // rax
  __int64 v21; // r9
  char v22; // al
  int v23; // edx
  const CLFS_LSN *v24; // rcx
  _QWORD *v25; // rsi
  unsigned int LockArray_high; // eax
  __int64 v27; // r14
  unsigned __int64 v28; // rbx
  __int64 v29; // r9
  bool v30; // al
  __int64 v31; // rcx
  char v32; // al
  char v33; // al
  __int64 v34; // r15
  char v35; // al
  int v36; // r8d
  int v37; // eax
  __int64 v38; // r14
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rbx
  __int64 v42; // r12
  _QWORD *v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rbx
  struct _ERESOURCE *v47; // rcx
  __int64 v48; // rcx
  ULONG v49; // eax
  ULONG v50; // r8d
  int v51; // r14d
  int v52; // ecx
  struct _KTHREAD *v53; // rcx
  struct _KTHREAD *v54; // rcx
  int v55; // eax
  int v56; // eax
  int v57; // ecx
  __int64 v58; // rax
  unsigned int v59; // ecx
  unsigned int v60; // eax
  int v61; // eax
  unsigned int v62; // ebx
  __int64 v63; // rdx
  unsigned int v64; // ebx
  __int64 v65; // r8
  __int64 v66; // rbx
  char v67; // r12
  PMDL v68; // r15
  struct _MDL *Next; // rbx
  __int64 v70; // rbx
  void *v71; // r8
  __int64 v72; // rax
  void *v73; // r8
  unsigned int v74; // ebx
  BOOL UncompressedFragmentSize; // [rsp+0h] [rbp-E0h]
  __int64 v77; // [rsp+20h] [rbp-C0h] BYREF
  __int64 v78; // [rsp+C8h] [rbp-18h]
  char v79; // [rsp+E0h] [rbp+0h]
  bool v80; // [rsp+E1h] [rbp+1h]
  char v81; // [rsp+E2h] [rbp+2h]
  bool v82; // [rsp+E3h] [rbp+3h]
  char v83; // [rsp+E4h] [rbp+4h]
  char v84; // [rsp+E5h] [rbp+5h]
  unsigned int v85; // [rsp+E8h] [rbp+8h] BYREF
  char v86; // [rsp+ECh] [rbp+Ch]
  unsigned int v87; // [rsp+F0h] [rbp+10h]
  unsigned int v88; // [rsp+F4h] [rbp+14h]
  unsigned int v89; // [rsp+F8h] [rbp+18h]
  int v90[2]; // [rsp+100h] [rbp+20h]
  __int64 AssociatedIrp; // [rsp+108h] [rbp+28h]
  int v92; // [rsp+110h] [rbp+30h]
  _QWORD *v93; // [rsp+118h] [rbp+38h]
  ULONG v94; // [rsp+120h] [rbp+40h]
  unsigned int v95; // [rsp+124h] [rbp+44h]
  PIRP Irp; // [rsp+128h] [rbp+48h]
  __int64 v97; // [rsp+130h] [rbp+50h]
  PMDL MemoryDescriptorList; // [rsp+138h] [rbp+58h]
  int v99; // [rsp+140h] [rbp+60h]
  __int64 v100; // [rsp+148h] [rbp+68h]
  __int64 v101; // [rsp+150h] [rbp+70h]
  unsigned int v102; // [rsp+158h] [rbp+78h]
  __int64 v103; // [rsp+160h] [rbp+80h]
  __int64 v104; // [rsp+168h] [rbp+88h]
  struct _KTHREAD *v105; // [rsp+170h] [rbp+90h]
  struct _KTHREAD *v106; // [rsp+178h] [rbp+98h]
  _DWORD v107[32]; // [rsp+180h] [rbp+A0h] BYREF

  v6 = a4;
  v101 = a4;
  v7 = a3;
  *(_QWORD *)v90 = a3;
  v8 = (__int64)a2;
  v97 = a1;
  Irp = a2;
  v10 = a5;
  v89 = a5;
  v85 = 0;
  v88 = 0;
  MemoryDescriptorList = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v100 = v11;
  v103 = v11;
  AssociatedIrp = 0LL;
  v81 = 0;
  v84 = 0;
  v83 = 0;
  LOBYTE(v92) = 0;
  v12 = *(_QWORD *)(a1 + 152);
  v82 = v12 && (*(_QWORD *)(v12 + 32) != -1LL || *(_QWORD *)(v12 + 72) != -1LL);
  v86 = 0;
  v95 = a5;
  v79 = *(_BYTE *)(a1 + 8) & 1;
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = 0LL;
    v14 = 0;
    v15 = 0;
    v93 = 0LL;
    v16 = 0LL;
    v17 = *(_BYTE *)(a1 + 24);
    if ( v17 == 3 )
    {
      v14 = 1;
      v93 = (_QWORD *)a5;
      v18 = (struct _KTHREAD *)*((_QWORD *)a2 + 19);
      if ( v18 && !IoIsSystemThread(v18) )
      {
        CurrentThread = *(struct _KTHREAD **)(v8 + 152);
LABEL_25:
        if ( CurrentThread )
        {
          ThreadProcess = PsGetThreadProcess(CurrentThread);
          PsUpdateDiskCounters(ThreadProcess, v93, v16, v14, v15, 0);
        }
        v11 = v100;
        v7 = *(_QWORD *)v90;
        v6 = v101;
        goto LABEL_28;
      }
      if ( IoIsSystemThread(KeGetCurrentThread())
        && (!IoIsSystemThread(KeGetCurrentThread()) || a1 != *(_QWORD *)(a1 + 104) || !*(_BYTE *)IoGetTopLevelIrp()) )
      {
LABEL_24:
        v10 = v89;
        goto LABEL_25;
      }
    }
    else
    {
      if ( v17 != 4 )
        goto LABEL_25;
      v15 = 1;
      v16 = a5;
      if ( a1 == *(_QWORD *)(a1 + 104) && *(_BYTE *)IoGetTopLevelIrp() )
      {
        v19 = *(struct _KTHREAD **)(v8 + 152);
        if ( v19 && !IoIsSystemThread(v19) )
        {
          CurrentThread = *(struct _KTHREAD **)(v8 + 152);
          goto LABEL_25;
        }
      }
      else if ( *((_QWORD *)IoGetTopLevelIrp() + 3) != 3LL )
      {
        goto LABEL_25;
      }
    }
    CurrentThread = KeGetCurrentThread();
    goto LABEL_24;
  }
LABEL_28:
  if ( *(_BYTE *)(a1 + 24) == 4 )
  {
    v21 = *(_QWORD *)(v7 + 176);
    if ( v7 == *(_QWORD *)(v21 + 72)
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      LODWORD(v78) = v10;
      WPP_SF_qxD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_63915f5bfab136ad17aa52b3f36be15b_Traceguids, v21, v6);
    }
    if ( (*(_DWORD *)(v7 + 496) & 0x20) != 0 )
    {
      LOBYTE(a2) = 8;
      v92 = (int)a2;
      if ( (dword_1C0078E70 & 0x200000) != 0 )
      {
        LOBYTE(v92) = 12;
      }
      else if ( v7 == *(_QWORD *)(v11 + 64) && (*(_DWORD *)(v11 + 4) & 0x1000) != 0 )
      {
        v22 = LfsCheckWriteThroughIo(*(_QWORD *)(v11 + 224));
        v23 = (unsigned __int8)v23;
        if ( v22 )
          v23 = 12;
        v92 = v23;
      }
    }
    v24 = *(const CLFS_LSN **)(*(_QWORD *)(v7 + 168) + 296LL);
    if ( v24 && ((v24->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v24 + 15)) )
      *(_DWORD *)(a1 + 8) |= 0x1000000u;
  }
  if ( v79 )
  {
    v25 = &v77;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v27 = LockArray_high;
    v28 = NtfsCompressCtxLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v28 + 20);
    v25 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v28);
    if ( !v25 )
    {
      ++*(_DWORD *)(v28 + 24);
      v25 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v28 + 48))(
                        *(unsigned int *)(v28 + 36),
                        *(unsigned int *)(v28 + 44),
                        *(unsigned int *)(v28 + 40));
    }
    if ( v25 )
      *v25++ = v27;
    v84 = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = v25;
    v10 = v89;
  }
  v93 = v25;
  memset(v25, 0, 0xB8uLL);
  memset(v107, 0, sizeof(v107));
  v25[10] = v107;
  *((_DWORD *)v25 + 22) = 8;
  if ( (a6 & 6) == 0
    && *(_DWORD *)(*(_QWORD *)v90 + 240LL) == 128
    && (*(_WORD *)(*(_QWORD *)v90 + 444LL) & 0x4000) != 0
    && !*(_QWORD *)(*(_QWORD *)v90 + 488LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 795638LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 795638LL);
  }
  v30 = ((*(_WORD *)(*(_QWORD *)v90 + 444LL) & 0x80FF) == 0x8000 || *(_DWORD *)(*(_QWORD *)v90 + 432LL))
     && *(_QWORD *)(*(_QWORD *)v90 + 16LL)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v90 + 168LL) + 104LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v90 + 168LL) + 96LL) + 64LL));
  *((_BYTE *)v25 + 104) = v30;
  v31 = *(_QWORD *)v90;
  if ( *(_BYTE *)(a1 + 24) != 4
    || !v79
    || (*(_WORD *)(*(_QWORD *)v90 + 444LL) & 0x80FF) != 0x8000
    || !*(_QWORD *)(*(_QWORD *)v90 + 16LL)
    || v82
    || (v32 = 1, (*(_DWORD *)(a1 + 12) & 0x40000) != 0) )
  {
    v32 = 0;
  }
  *((_BYTE *)v25 + 105) = v32;
  v33 = *(_BYTE *)(a1 + 24);
  if ( v33 == 4 && *(_DWORD *)(v31 + 436) )
    goto LABEL_87;
  if ( v33 != 3 )
  {
LABEL_89:
    v34 = *(_QWORD *)v90;
    goto LABEL_90;
  }
  if ( *(_BYTE *)(v31 + 444) && *(_DWORD *)(v31 + 436) )
  {
LABEL_87:
    v34 = *(_QWORD *)v90;
LABEL_88:
    v35 = 1;
    goto LABEL_91;
  }
  if ( !*(_QWORD *)(v31 + 488) || *(_DWORD *)(v31 + 240) != 128 )
    goto LABEL_89;
  v34 = *(_QWORD *)v90;
  if ( (a6 & 6) == 0 && *(int *)(*(_QWORD *)v90 + 184LL) >= 0 )
    goto LABEL_88;
LABEL_90:
  v35 = 0;
LABEL_91:
  *((_BYTE *)v25 + 107) = v35;
  *(_DWORD *)(v8 + 24) = 0;
  if ( (a6 & 4) == 0
    && *(_BYTE *)(a1 + 24) == 4
    && *(_DWORD *)(v34 + 436)
    && *(_BYTE *)(v34 + 444)
    && (*(_DWORD *)(v34 + 496) & 0x4000) == 0
    && (v8 == *(_QWORD *)(a1 + 72) || *(_QWORD *)(*(_QWORD *)(v34 + 272) + 24LL)) )
  {
    if ( !*(_QWORD *)(v34 + 264) )
    {
      NtfsCreateInternalAttributeStream(a1, (__int64)&unk_1C00540A0, 0LL);
      if ( !*(_DWORD *)(v34 + 192) && !*(_DWORD *)(*(_QWORD *)(v34 + 168) + 244LL) )
      {
        NtfsAcquireExclusiveScbEx(a1, v34, 0LL);
        LOBYTE(v36) = 1;
        NtfsAddScbToFspClose(a1, v34, v36, 0, 0LL);
        NtfsReleaseFcb(a1);
      }
    }
    MemoryDescriptorList = (PMDL)NtfsLockFileRange(a1, v34, v6, v10);
  }
  if ( *(_BYTE *)(a1 + 24) != 3 || (v37 = *(_DWORD *)(a1 + 12), v87 = 1073741877, (v37 & 0x40) == 0) )
    v87 = 0;
  *(_DWORD *)(v8 + 48) = v87;
  *v25 = v6;
  *((_DWORD *)v25 + 2) = v10;
  v25[2] = v6;
  v25[3] = v6 + v10;
  v38 = v100;
  while ( 1 )
  {
    v39 = v25[3];
    v40 = v25[2];
    if ( v39 <= v40 )
      break;
    v41 = v39 - v40;
    if ( v41 > 0x100000000LL - (unsigned int)(2 * *(_DWORD *)(v38 + 4760)) )
    {
      LODWORD(v41) = -2 * *(_DWORD *)(v38 + 4760);
      v89 = v41;
      if ( (unsigned int)EvaluateCurrentState(&g_Feature_3295831352_63259247_FeatureDescriptorDetails) && !v79 )
        **(_DWORD **)(a1 + 168) |= 0x2000u;
    }
    else
    {
      v89 = v41;
    }
    v83 = 0;
    v94 = NtfsPrepareBuffers(a1, (PIRP)v8, v41, a6, (__int64)&v85, (__int64)v25);
    v81 = 1;
    v42 = v94;
    v80 = (__int64)(v94 + v25[2]) < v25[3];
    if ( (*(_DWORD *)(v8 + 16) & 2) != 0 )
    {
      v102 = HIDWORD(KeGetPcr()[1].LockArray);
      v43 = (_QWORD *)(*(_QWORD *)(v38 + 824) + 576LL * (v102 % NtfsNumberProcessors));
      if ( *(_DWORD *)(v34 + 240) != 128 || (*(_DWORD *)(*(_QWORD *)(v34 + 168) + 4LL) & 0x100) != 0 )
      {
        if ( v34 != *(_QWORD *)(v38 + 64) )
        {
          if ( *(_BYTE *)(a1 + 24) == 4 )
            v43[12] += v85;
          else
            v43[9] += v85;
        }
      }
      else if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v43[6] += v85;
      }
      else
      {
        v43[3] += v85;
      }
    }
    if ( !v79 )
    {
      if ( v80 )
      {
        if ( !AssociatedIrp )
        {
          v104 = *(_QWORD *)(v8 + 184);
          AssociatedIrp = IoMakeAssociatedIrpEx(
                            v8,
                            *(_QWORD *)(v104 + 40),
                            (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v38 + 216) + 76LL) + 1));
          if ( !AssociatedIrp )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 795940LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 795940LL);
          }
          v44 = AssociatedIrp;
          v45 = *(_QWORD *)(AssociatedIrp + 184) - 72LL;
          *(_QWORD *)(v45 + 56) = NtfsAssociatedIrpCompletionRoutine;
          *(_QWORD *)(v45 + 64) = 0LL;
          *(_BYTE *)(v45 + 3) = 0;
          *(_BYTE *)(v45 + 3) = 64;
          *(_BYTE *)(v45 + 3) = -64;
          *(_BYTE *)(v45 + 3) = -32;
          --*(_BYTE *)(v44 + 67);
          *(_QWORD *)(v44 + 184) -= 72LL;
          NtfsPreProcessIo(a1, v8, 1LL);
        }
      }
      else if ( (v85 || AssociatedIrp) && (*(_BYTE *)(*(_QWORD *)(a1 + 168) + 48LL) & 3) == 0 )
      {
        IoGetIoPriorityHint((PIRP)v8);
        v46 = *(_QWORD *)(a1 + 168);
        *(_QWORD *)(v46 + 48) |= 3uLL;
        v47 = *(struct _ERESOURCE **)(v46 + 40);
        if ( v47 )
          ExSetResourceOwnerPointerEx(v47, *(PVOID *)(v46 + 48), 1u);
        v105 = KeGetCurrentThread();
        if ( (struct _KTHREAD *)qword_1C0079058 == v105 )
        {
          qword_1C0079058 = *(_QWORD *)(v46 + 48);
        }
        else
        {
          v106 = KeGetCurrentThread();
          v48 = *(_QWORD *)(v38 + 5568);
          if ( *(struct _KTHREAD **)(v48 + 8) == v106 )
            *(_QWORD *)(v48 + 8) = *(_QWORD *)(v46 + 48);
        }
      }
    }
    if ( v85 )
    {
      NtfsMultipleAsync(a1, *(_QWORD *)(v38 + 216), v34, v8, v85, v25[10]);
      v83 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v49 = 0;
        v50 = v94;
        if ( *(_BYTE *)(a1 + 24) == 4 )
        {
          v49 = v94;
          v50 = 0;
        }
        FsRtlUpdateDiskCounters(v50, v49);
      }
      if ( !v79 )
      {
        if ( !v80 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 259LL, 796076LL);
          goto LABEL_149;
        }
LABEL_183:
        if ( !v79 )
          goto LABEL_193;
        goto LABEL_184;
      }
      NtfsWaitOnIo(a1);
      if ( (**(_DWORD **)(a1 + 168) & 0xC000) == 0xC000 && v85 == 1 && *(_DWORD *)v25[10] )
      {
        NtfsRestoreMdl(a1, *(_QWORD *)(v8 + 8));
        v81 = 0;
      }
      v52 = *(_DWORD *)(v8 + 48);
      if ( (unsigned int)(v52 + 1073741662) > 1
        && v52 != -1073741643
        && (unsigned int)(v52 + 1073741806) > 2
        && v52 != -2147483626
        || ((v53 = *(struct _KTHREAD **)(v8 + 152)) == 0LL || !IoGetDeviceToVerify(v53)
          ? (v54 = KeGetCurrentThread())
          : (v54 = *(struct _KTHREAD **)(v8 + 152)),
            IoSetDeviceToVerify(v54, 0LL),
            v52 = *(_DWORD *)(v8 + 48),
            v52 != -2147483626) )
      {
        if ( (v52 <= -1 || (unsigned int)(v52 - 1073741834) <= 1)
          && (*(_BYTE *)(a1 + 24) != 4 || v8 == *(_QWORD *)(a1 + 72)) )
        {
          NtfsFixDataError(a1, v94, v92, a6);
        }
        goto LABEL_183;
      }
      if ( (int)NtfsPerformVerifyOperation(a1) < 0 )
      {
        ++NtfsVerifyNoncachedFail;
        _InterlockedAnd((volatile signed __int32 *)(v38 + 4), 0xFFFEFFFE);
        _InterlockedOr((volatile signed __int32 *)(v38 + 4), 0x8000000u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225624LL, 796164LL);
        NtfsRaiseStatusInternal(a1, -1073741672, 0, 0, 796164LL);
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 240) + 16LL) + 48LL) &= ~2u;
      *(_DWORD *)(v8 + 48) = v87;
      v55 = *((_DWORD *)v25 + 18);
      *((_DWORD *)v25 + 17) = v55;
      if ( *(_BYTE *)(a1 + 24) == 4 && *(_QWORD *)(a1 + 72) == v8 && !v55 && *((_BYTE *)v25 + 107) )
        *((_BYTE *)v25 + 108) = 0;
    }
    else
    {
      if ( v80 )
        goto LABEL_183;
      if ( AssociatedIrp )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 259LL, 796270LL);
          v51 = 259;
          goto LABEL_208;
        }
LABEL_149:
        v51 = 259;
        goto LABEL_208;
      }
      v79 = 1;
LABEL_184:
      if ( *(int *)(v8 + 48) < 0 )
        break;
      if ( *((_BYTE *)v25 + 107) )
      {
        v56 = NtfsFinishBuffers(a1, v8, v34, v25[2], v94, v85, (__int64)v25);
        if ( v56 < 0 )
          *(_DWORD *)(v8 + 48) = v56;
      }
      v57 = *(_DWORD *)(v8 + 48);
      if ( v57 < 0 || !v80 )
        break;
      if ( v86 )
      {
        *(_DWORD *)(v8 + 48) = v99;
        IoSetMasterIrpStatus(v8, (unsigned int)v57);
      }
      else
      {
        v86 = 1;
        v99 = v57;
      }
LABEL_193:
      v25[2] += v42;
      v58 = v25[2];
      if ( v58 > *v25 )
      {
        v59 = v58 - *(_DWORD *)v25;
        v60 = *((_DWORD *)v25 + 2);
        if ( v59 < v60 )
          v60 = v59;
        *((_DWORD *)v25 + 16) = v60;
      }
    }
  }
  v61 = *(_DWORD *)(v8 + 48);
  if ( ((unsigned int)v61 <= 0x40000009 || v61 >= 1073741836)
    && (*(_DWORD *)(v34 + 496) & 8) != 0
    && *(_BYTE *)(a1 + 24) == 3 )
  {
    v62 = v95;
    if ( !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(a1, v34, v8, 0, 0, v95, v25[2]) )
      NtfsFixDataError(a1, v62, v92, a6);
  }
  v63 = *(unsigned int *)(v8 + 48);
  if ( NtfsStatusDebugFlags && (_DWORD)v63 )
    NtfsStatusTraceAndDebugInternal(0LL, v63, 796367LL);
  v51 = *(_DWORD *)(v8 + 48);
LABEL_208:
  v88 = v51;
  if ( AssociatedIrp )
  {
    v64 = v87;
    if ( NtfsStatusDebugFlags && v87 )
      NtfsStatusTraceAndDebugInternal(0LL, v87, 796432LL);
    UncompressedFragmentSize = (v64 & 0x80000000) == 0;
    LOBYTE(v29) = 1;
    v65 = v64;
    v66 = AssociatedIrp;
    NtfsExtendedCompleteRequestInternal(0LL, AssociatedIrp, v65, v29, UncompressedFragmentSize);
    if ( a1 && *(_QWORD *)(a1 + 72) == v66 )
      *(_QWORD *)(a1 + 72) = 0LL;
    v51 = v88;
  }
  v67 = v79;
  if ( v81 && v79 && v85 == 1 && (**(_DWORD **)(a1 + 168) & 0xC000) == 0xC000 && *(_DWORD *)v25[10] )
    NtfsRestoreMdl(a1, *(_QWORD *)(v8 + 8));
  v68 = MemoryDescriptorList;
  if ( MemoryDescriptorList )
  {
    do
    {
      Next = v68->Next;
      MmUnlockPages(v68);
      IoFreeMdl(v68);
      v68 = Next;
    }
    while ( Next );
  }
  if ( !v82 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( v51 != 259 )
  {
    if ( a1 )
      v70 = *(_QWORD *)(a1 + 64);
    else
      v70 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 40LL) + 336LL;
    if ( v25[6] )
    {
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 40LL) = *((_DWORD *)v25 + 10);
      NtfsDeleteMdlAndBuffer(v70, *(_QWORD *)(v8 + 8), (void *)v25[4]);
    }
    else if ( v25[4] && !NtfsFreeReservedBuffer(v70, v25[4]) )
    {
      ExFreePoolWithTag(v71, 0);
    }
    v72 = v25[6];
    if ( v72 )
    {
      *(_QWORD *)(v8 + 8) = v72;
      *(_QWORD *)(v8 + 112) = v25[7];
    }
    v73 = (void *)v25[12];
    if ( v73 )
      NtfsDeleteMdlAndBuffer(v70, 0LL, v73);
    v25[6] = 0LL;
    v25[7] = 0LL;
    v25[4] = 0LL;
    v25[12] = 0LL;
    *((_DWORD *)v25 + 10) = 0;
    if ( *((_DWORD *)v25 + 22) != 8 )
      ExFreePoolWithTag((PVOID)v25[10], 0);
    if ( (v25[14] & 3) != 0 )
      NtfsReleaseRangeInternal(v25 + 14);
    if ( v84 )
      NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, v25);
  }
  if ( v67 && v51 >= 0 )
    *(_QWORD *)(v8 + 56) = v95;
  v74 = v88;
  if ( NtfsStatusDebugFlags && v88 )
    NtfsStatusTraceAndDebugInternal(0LL, v88, 796581LL);
  return v74;
}
