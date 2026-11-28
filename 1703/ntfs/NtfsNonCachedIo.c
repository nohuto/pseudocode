/*
 * XREFs of NtfsNonCachedIo @ 0x1C000DF60
 * Callers:
 *     NtfsWriteBytes @ 0x1C000416C (NtfsWriteBytes.c)
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsNonCachedUsaWrite @ 0x1C00140F4 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C003B8AC (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C01BA798 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C00055AC (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsAddScbToFspClose @ 0x1C00075E0 (NtfsAddScbToFspClose.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsPrepareBuffers @ 0x1C000F094 (NtfsPrepareBuffers.c)
 *     NtfsMultipleAsync @ 0x1C000F430 (NtfsMultipleAsync.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C000F58C (NtfsReleaseDelayedAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00196FC (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsWaitOnIo @ 0x1C001A8DC (NtfsWaitOnIo.c)
 *     NtfsFinishBuffers @ 0x1C001BEF0 (NtfsFinishBuffers.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C001CCBC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C001CD74 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C001CE18 (NtfsFreeReservedBuffer.c)
 *     NtfsReleaseRangeInternal @ 0x1C001D690 (NtfsReleaseRangeInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsPreProcessIo @ 0x1C0020F4C (NtfsPreProcessIo.c)
 *     NtfsLockFileRange @ 0x1C00213DC (NtfsLockFileRange.c)
 *     NtfsFixDataError @ 0x1C0022104 (NtfsFixDataError.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_qxD @ 0x1C003A35C (WPP_SF_qxD.c)
 *     NtfsReassignResourceOwner @ 0x1C003C344 (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C003C48C (NtfsRestoreMdl.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     LfsCheckWriteThroughIo @ 0x1C01134F0 (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x1C020CE2C (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsNonCachedIo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  __int64 v6; // rbx
  _IRP *v8; // r12
  unsigned int v10; // r15d
  __int64 v11; // r13
  __int64 v12; // rax
  struct _KTHREAD *CurrentThread; // rbx
  unsigned int v14; // r13d
  char v15; // al
  struct _KTHREAD *v16; // rcx
  PEPROCESS ThreadProcess; // rax
  _QWORD *v18; // rbx
  bool v19; // al
  bool v20; // al
  char v21; // al
  bool v22; // al
  char v23; // r10
  __int64 v24; // r13
  __int64 v25; // r15
  __int64 v26; // rdx
  __int64 v27; // r9
  int v28; // r8d
  int v29; // ecx
  __int64 v30; // r13
  unsigned int v31; // eax
  __int64 v32; // rax
  _QWORD *v33; // rdx
  ULONG v34; // eax
  ULONG v35; // r8d
  int v36; // ecx
  int v37; // ecx
  int v38; // eax
  __int64 v39; // rdx
  int v40; // r13d
  __int64 v41; // r15
  struct _ERESOURCE *v42; // rcx
  __int64 v43; // rcx
  unsigned int v44; // r15d
  int v45; // eax
  __int64 v46; // rax
  unsigned int v47; // ecx
  _IRP *AssociatedIrp; // rax
  _IRP *v49; // rcx
  __int64 v50; // rax
  struct _KTHREAD *v51; // rcx
  struct _KTHREAD *v52; // rcx
  int v53; // eax
  __int64 v54; // r8
  char v55; // r15
  PMDL v56; // r12
  _IRP *v57; // rdi
  __int64 v58; // rsi
  __int64 v59; // rax
  __int64 v60; // r8
  unsigned int v61; // ebx
  unsigned int LockArray_high; // eax
  __int64 v64; // r13
  unsigned __int64 v65; // r15
  __int64 v66; // r9
  const CLFS_LSN *v67; // rcx
  char v68; // al
  int v69; // edx
  struct _KTHREAD *v70; // rcx
  struct _MDL *Next; // rdi
  int v72; // edi
  bool v73; // sf
  int v74; // eax
  int v75; // r8d
  _IRP *v76; // rdi
  void *v77; // r8
  __int64 v78; // [rsp+A8h] [rbp-C0h] BYREF
  char v79; // [rsp+168h] [rbp+0h]
  bool v80; // [rsp+169h] [rbp+1h]
  char v81; // [rsp+16Ah] [rbp+2h]
  bool v82; // [rsp+16Bh] [rbp+3h]
  char v83; // [rsp+16Ch] [rbp+4h]
  char v84; // [rsp+16Dh] [rbp+5h]
  int v85; // [rsp+170h] [rbp+8h] BYREF
  char v86; // [rsp+174h] [rbp+Ch]
  int v87; // [rsp+178h] [rbp+10h]
  unsigned int v88; // [rsp+17Ch] [rbp+14h]
  int v89; // [rsp+180h] [rbp+18h]
  _IRP *v90; // [rsp+188h] [rbp+20h]
  int v91; // [rsp+190h] [rbp+28h]
  __int64 v92; // [rsp+198h] [rbp+30h]
  _QWORD *v93; // [rsp+1A0h] [rbp+38h]
  ULONG UncompressedFragmentSize; // [rsp+1A8h] [rbp+40h]
  __int64 v95; // [rsp+1B0h] [rbp+48h]
  unsigned int v96; // [rsp+1B8h] [rbp+50h]
  PIRP Irp; // [rsp+1C0h] [rbp+58h]
  _IRP *v98; // [rsp+1C8h] [rbp+60h]
  __int64 v99; // [rsp+1D0h] [rbp+68h]
  PMDL MemoryDescriptorList; // [rsp+1D8h] [rbp+70h]
  int v101; // [rsp+1E0h] [rbp+78h]
  __int64 v102; // [rsp+1E8h] [rbp+80h]
  __int64 v103; // [rsp+1F0h] [rbp+88h]
  unsigned int v104; // [rsp+1F8h] [rbp+90h]
  __int64 v105; // [rsp+200h] [rbp+98h]
  __int64 v106; // [rsp+208h] [rbp+A0h]
  struct _KTHREAD *v107; // [rsp+210h] [rbp+A8h]
  struct _KTHREAD *v108; // [rsp+218h] [rbp+B0h]
  _DWORD v109[32]; // [rsp+228h] [rbp+C0h] BYREF

  v6 = a4;
  v92 = a4;
  v8 = a2;
  v98 = a2;
  v99 = a1;
  Irp = a2;
  v10 = a5;
  v89 = a5;
  v85 = 0;
  v88 = 0;
  MemoryDescriptorList = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v95 = v11;
  v105 = v11;
  v90 = 0LL;
  v81 = 0;
  v84 = 0;
  v83 = 0;
  LOBYTE(v91) = 0;
  v12 = *(_QWORD *)(a1 + 152);
  v82 = v12 && (*(_QWORD *)(v12 + 32) != -1LL || *(_QWORD *)(v12 + 72) != -1LL);
  v86 = 0;
  v96 = a5;
  v79 = *(_BYTE *)(a1 + 8) & 1;
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = 0LL;
    v14 = 0;
    LODWORD(v93) = 0;
    v103 = 0LL;
    v102 = 0LL;
    v15 = *(_BYTE *)(a1 + 24);
    if ( v15 == 3 )
    {
      v14 = 1;
      v103 = a5;
      v16 = (struct _KTHREAD *)*((_QWORD *)a2 + 19);
      if ( v16 && !IoIsSystemThread(v16) )
      {
        CurrentThread = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
LABEL_8:
        if ( CurrentThread )
        {
          ThreadProcess = PsGetThreadProcess(CurrentThread);
          PsUpdateDiskCounters(ThreadProcess, v103, v102, v14, (_DWORD)v93, 0);
        }
        v11 = v95;
        v6 = v92;
        goto LABEL_11;
      }
      if ( IoIsSystemThread(KeGetCurrentThread())
        && (!IoIsSystemThread(KeGetCurrentThread()) || a1 != *(_QWORD *)(a1 + 104) || !*(_BYTE *)IoGetTopLevelIrp()) )
      {
LABEL_210:
        v10 = v89;
        goto LABEL_8;
      }
    }
    else
    {
      if ( v15 != 4 )
        goto LABEL_8;
      LODWORD(v93) = 1;
      v102 = a5;
      if ( a1 == *(_QWORD *)(a1 + 104) && *(_BYTE *)IoGetTopLevelIrp() )
      {
        v70 = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
        if ( v70 && !IoIsSystemThread(v70) )
        {
          CurrentThread = (struct _KTHREAD *)*((_QWORD *)v8 + 19);
          goto LABEL_8;
        }
      }
      else if ( *((_QWORD *)IoGetTopLevelIrp() + 3) != 3LL )
      {
        goto LABEL_8;
      }
    }
    CurrentThread = KeGetCurrentThread();
    goto LABEL_210;
  }
LABEL_11:
  if ( *(_BYTE *)(a1 + 24) == 4 )
  {
    v66 = *(_QWORD *)(a3 + 176);
    if ( a3 == *(_QWORD *)(v66 + 72)
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qxD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_2a0690864e8b36e3041011c63f01a049_Traceguids,
        v66,
        v6,
        v10);
    }
    if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
    {
      LOBYTE(a2) = 8;
      v91 = (int)a2;
      if ( (dword_1C007F1D0 & 0x200000) != 0 )
      {
        LOBYTE(v91) = 12;
      }
      else if ( a3 == *(_QWORD *)(v11 + 64) && (*(_DWORD *)(v11 + 4) & 0x1000) != 0 )
      {
        v68 = LfsCheckWriteThroughIo(*(_QWORD *)(v11 + 224));
        v69 = (unsigned __int8)v69;
        if ( v68 )
          v69 = 12;
        v91 = v69;
      }
    }
    v67 = *(const CLFS_LSN **)(*(_QWORD *)(a3 + 168) + 304LL);
    if ( v67 && ((v67->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v67 + 15)) )
      *(_DWORD *)(a1 + 8) |= 0x1000000u;
  }
  if ( v79 )
  {
    v18 = &v78;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v64 = LockArray_high;
    v65 = NtfsCompressCtxLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v65 + 20);
    v18 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v65);
    if ( !v18 )
    {
      ++*(_DWORD *)(v65 + 24);
      v18 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v65 + 48))(
                        *(unsigned int *)(v65 + 36),
                        *(unsigned int *)(v65 + 44),
                        *(unsigned int *)(v65 + 40));
    }
    if ( v18 )
      *v18++ = v64;
    v84 = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = v18;
    v10 = v89;
  }
  v93 = v18;
  memset(v18, 0, 0xB8uLL);
  memset(v109, 0, sizeof(v109));
  v18[10] = v109;
  *((_DWORD *)v18 + 22) = 8;
  if ( (a6 & 6) == 0 && *(_DWORD *)(a3 + 240) == 128 && (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 795611LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 795611LL);
    __debugbreak();
  }
  v19 = ((*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a3 + 432))
     && *(_QWORD *)(a3 + 16)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 104LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL) + 64LL));
  *((_BYTE *)v18 + 104) = v19;
  v20 = *(_BYTE *)(a1 + 24) == 4
     && v79
     && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
     && *(_QWORD *)(a3 + 16)
     && !v82
     && (*(_DWORD *)(a1 + 12) & 0x40000) == 0;
  *((_BYTE *)v18 + 105) = v20;
  v21 = *(_BYTE *)(a1 + 24);
  v22 = v21 == 4 && *(_DWORD *)(a3 + 436)
     || v21 == 3
     && (*(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 436)
      || *(_QWORD *)(a3 + 488) && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 184) >= 0);
  *((_BYTE *)v18 + 107) = v22;
  *((_DWORD *)v8 + 6) = 0;
  v23 = a6;
  if ( (a6 & 4) == 0
    && *(_BYTE *)(a1 + 24) == 4
    && *(_DWORD *)(a3 + 436)
    && *(_BYTE *)(a3 + 444)
    && (*(_DWORD *)(a3 + 496) & 0x4000) == 0
    && (v8 == *(_IRP **)(a1 + 72) || *(_QWORD *)(*(_QWORD *)(a3 + 272) + 24LL)) )
  {
    if ( !*(_QWORD *)(a3 + 264) )
    {
      NtfsCreateInternalAttributeStream(a1, a3, 0, 0, (__int64)&unk_1C00560B0, 0LL);
      if ( !*(_DWORD *)(a3 + 192) && !*(_DWORD *)(*(_QWORD *)(a3 + 168) + 252LL) )
      {
        NtfsAcquireExclusiveScbEx(a1, a3, 0);
        NtfsAddScbToFspClose(a1, (_QWORD *)a3, 1, 0);
        NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168), v54);
      }
    }
    v24 = v92;
    MemoryDescriptorList = (PMDL)NtfsLockFileRange(a1, a3, v92, v10);
    v23 = a6;
  }
  else
  {
    v24 = v92;
  }
  if ( *(_BYTE *)(a1 + 24) == 3 && (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
    v87 = 1073741877;
  else
    v87 = 0;
  *((_DWORD *)v8 + 12) = v87;
  *v18 = v24;
  *((_DWORD *)v18 + 2) = v10;
  v18[2] = v24;
  v18[3] = v24 + v10;
  v25 = v95;
  while ( 1 )
  {
    v26 = v18[3];
    v27 = v18[2];
    if ( v26 <= v27 )
      break;
    v28 = *(_DWORD *)(v25 + 4808);
    if ( v26 - v27 > 0x100000000LL - (unsigned int)(2 * v28) )
      v29 = -2 * v28;
    else
      v29 = *((_DWORD *)v18 + 6) - v27;
    v89 = v29;
    v83 = 0;
    UncompressedFragmentSize = NtfsPrepareBuffers(a1, v8, v29, v23, (__int64)&v85, (__int64)v18);
    v81 = 1;
    v30 = UncompressedFragmentSize;
    v80 = (__int64)(UncompressedFragmentSize + v18[2]) < v18[3];
    if ( (*((_DWORD *)v8 + 4) & 2) != 0 )
    {
      v31 = HIDWORD(KeGetPcr()[1].LockArray);
      v104 = v31;
      if ( NtfsNumberProcessors == 8 )
        v32 = v31 & 7;
      else
        v32 = v31 % NtfsNumberProcessors;
      v33 = (_QWORD *)(*(_QWORD *)(v25 + 872) + 576 * v32);
      if ( *(_DWORD *)(a3 + 240) != 128 || (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) != 0 )
      {
        if ( a3 != *(_QWORD *)(v25 + 64) )
        {
          if ( *(_BYTE *)(a1 + 24) == 4 )
            v33[12] += (unsigned int)v85;
          else
            v33[9] += (unsigned int)v85;
        }
      }
      else if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v33[6] += (unsigned int)v85;
      }
      else
      {
        v33[3] += (unsigned int)v85;
      }
    }
    if ( v79 )
      goto LABEL_45;
    if ( v80 )
    {
      if ( v90 )
        goto LABEL_45;
      v106 = *((_QWORD *)v8 + 23);
      AssociatedIrp = (_IRP *)IoMakeAssociatedIrpEx(
                                v8,
                                *(_QWORD *)(v106 + 40),
                                (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v25 + 216) + 76LL) + 1));
      v90 = AssociatedIrp;
      if ( AssociatedIrp )
      {
        v49 = AssociatedIrp;
        v50 = *((_QWORD *)AssociatedIrp + 23) - 72LL;
        *(_QWORD *)(v50 + 56) = NtfsAssociatedIrpCompletionRoutine;
        *(_QWORD *)(v50 + 64) = 0LL;
        *(_BYTE *)(v50 + 3) = 0;
        *(_BYTE *)(v50 + 3) = 64;
        *(_BYTE *)(v50 + 3) = -64;
        *(_BYTE *)(v50 + 3) = -32;
        --*((_BYTE *)v49 + 67);
        *((_QWORD *)v49 + 23) -= 72LL;
        NtfsPreProcessIo(a1, v8, 1LL);
        goto LABEL_45;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 795898LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 795898LL);
    }
    else if ( v85 )
    {
      goto LABEL_70;
    }
    if ( v90 )
    {
LABEL_70:
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 168) + 48LL) & 3) == 0 )
      {
        IoGetIoPriorityHint(v8);
        v41 = *(_QWORD *)(a1 + 168);
        *(_QWORD *)(v41 + 48) |= 3uLL;
        v42 = *(struct _ERESOURCE **)(v41 + 40);
        if ( v42 )
          ExSetResourceOwnerPointerEx(v42, *(PVOID *)(v41 + 48), 1u);
        v107 = KeGetCurrentThread();
        if ( (struct _KTHREAD *)qword_1C007F3B8 == v107 )
        {
          qword_1C007F3B8 = *(_QWORD *)(v41 + 48);
        }
        else
        {
          v108 = KeGetCurrentThread();
          v43 = *(_QWORD *)(v95 + 5616);
          if ( *(struct _KTHREAD **)(v43 + 8) == v108 )
            *(_QWORD *)(v43 + 8) = *(_QWORD *)(v41 + 48);
        }
        v25 = v95;
      }
    }
LABEL_45:
    if ( v85 )
    {
      NtfsMultipleAsync(a1, *(_QWORD *)(v25 + 216), a3, (_DWORD)v8, v85, v18[10]);
      v83 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v34 = 0;
        v35 = UncompressedFragmentSize;
        if ( *(_BYTE *)(a1 + 24) == 4 )
        {
          v34 = UncompressedFragmentSize;
          v35 = 0;
        }
        FsRtlUpdateDiskCounters(v35, v34);
      }
      if ( !v79 )
      {
        if ( !v80 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 259LL, 796034LL);
          goto LABEL_80;
        }
LABEL_58:
        if ( !v79 )
          goto LABEL_94;
        goto LABEL_59;
      }
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 168) + 8LL), Executive, 0, 0, 0LL);
      KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL));
      if ( (**(_DWORD **)(a1 + 168) & 0xC000) == 0xC000 && v85 == 1 && *(_DWORD *)v18[10] )
      {
        NtfsRestoreMdl(a1, *((_QWORD *)v8 + 1));
        v81 = 0;
      }
      v36 = *((_DWORD *)v8 + 12);
      if ( (unsigned int)(v36 + 1073741662) > 1
        && (unsigned int)(v36 + 1073741806) > 2
        && v36 != -2147483626
        && v36 != -1073741643
        || ((v51 = (struct _KTHREAD *)*((_QWORD *)v8 + 19)) == 0LL || !IoGetDeviceToVerify(v51)
          ? (v52 = KeGetCurrentThread())
          : (v52 = (struct _KTHREAD *)*((_QWORD *)v8 + 19)),
            IoSetDeviceToVerify(v52, 0LL),
            v36 = *((_DWORD *)v8 + 12),
            v36 != -2147483626) )
      {
        if ( (v36 <= -1 || (unsigned int)(v36 - 1073741834) <= 1)
          && (*(_BYTE *)(a1 + 24) != 4 || v8 == *(_IRP **)(a1 + 72)) )
        {
          NtfsFixDataError(a1, UncompressedFragmentSize, v91, a6);
        }
        goto LABEL_58;
      }
      if ( (int)NtfsPerformVerifyOperation(a1) < 0 )
      {
        ++NtfsVerifyNoncachedFail;
        _InterlockedAnd((volatile signed __int32 *)(v25 + 4), 0xFFFEFFFE);
        _InterlockedOr((volatile signed __int32 *)(v25 + 4), 0x8000000u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225624LL, 796131LL);
        NtfsRaiseStatusInternal(a1, -1073741672, 0, 0, 796131LL);
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 240) + 16LL) + 48LL) &= ~2u;
      *((_DWORD *)v8 + 12) = v87;
      v53 = *((_DWORD *)v18 + 18);
      *((_DWORD *)v18 + 17) = v53;
      if ( *(_BYTE *)(a1 + 24) == 4 && *(_IRP **)(a1 + 72) == v8 && !v53 && *((_BYTE *)v18 + 107) )
        *((_BYTE *)v18 + 108) = 0;
      v23 = a6;
    }
    else
    {
      if ( v80 )
        goto LABEL_58;
      if ( v90 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 259LL, 796237LL);
          v40 = 259;
          goto LABEL_138;
        }
LABEL_80:
        v40 = 259;
        goto LABEL_138;
      }
      v79 = 1;
LABEL_59:
      if ( *((int *)v8 + 12) < 0 )
        break;
      if ( *((_BYTE *)v18 + 107) )
      {
        v45 = NtfsFinishBuffers(a1, (int)v8, a3, v18[2], UncompressedFragmentSize, v85, (__int64)v18);
        if ( v45 < 0 )
          *((_DWORD *)v8 + 12) = v45;
      }
      v37 = *((_DWORD *)v8 + 12);
      if ( v37 < 0 || !v80 )
        break;
      if ( v86 )
      {
        *((_DWORD *)v8 + 12) = v101;
        IoSetMasterIrpStatus(v8, (unsigned int)v37);
      }
      else
      {
        v86 = 1;
        v101 = v37;
      }
LABEL_94:
      v18[2] += v30;
      v46 = v18[2];
      if ( v46 > *v18 )
      {
        v47 = v46 - *(_DWORD *)v18;
        if ( v47 >= *((_DWORD *)v18 + 2) )
          v47 = *((_DWORD *)v18 + 2);
        *((_DWORD *)v18 + 16) = v47;
      }
      v23 = a6;
    }
  }
  v38 = *((_DWORD *)v8 + 12);
  if ( ((unsigned int)v38 <= 0x40000009 || v38 >= 1073741836)
    && (*(_DWORD *)(a3 + 496) & 8) != 0
    && *(_BYTE *)(a1 + 24) == 3 )
  {
    v44 = v96;
    if ( !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(a1, a3, (_DWORD)v8, 0, 0, v96, v18[2]) )
      NtfsFixDataError(a1, v44, v91, a6);
  }
  v39 = *((unsigned int *)v8 + 12);
  if ( NtfsStatusDebugFlags && (_DWORD)v39 )
    NtfsStatusTraceAndDebugInternal(0LL, v39, 796334LL);
  v40 = *((_DWORD *)v8 + 12);
LABEL_138:
  v88 = v40;
  if ( v90 )
  {
    v72 = v87;
    if ( NtfsStatusDebugFlags )
    {
      v73 = v87 < 0;
      if ( !v87 )
        goto LABEL_238;
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v87, 796399LL);
    }
    v73 = v72 < 0;
LABEL_238:
    v74 = !v73;
    LOBYTE(v27) = 1;
    v75 = v72;
    v76 = v90;
    NtfsExtendedCompleteRequestInternal(0LL, v90, v75, v27, v74);
    if ( a1 && *(_IRP **)(a1 + 72) == v76 )
      *(_QWORD *)(a1 + 72) = 0LL;
    v40 = v88;
  }
  v55 = v79;
  if ( v81 && v79 && v85 == 1 && (**(_DWORD **)(a1 + 168) & 0xC000) == 0xC000 && *(_DWORD *)v18[10] )
    NtfsRestoreMdl(a1, *((_QWORD *)v8 + 1));
  v56 = MemoryDescriptorList;
  if ( MemoryDescriptorList )
  {
    do
    {
      Next = v56->Next;
      MmUnlockPages(v56);
      IoFreeMdl(v56);
      v56 = Next;
    }
    while ( Next );
  }
  if ( !v82 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v57 = v98;
  if ( v40 != 259 )
  {
    if ( a1 )
      v58 = *(_QWORD *)(a1 + 64);
    else
      v58 = *(_QWORD *)(*((_QWORD *)v98 + 23) + 40LL) + 336LL;
    if ( v18[6] )
    {
      *(_DWORD *)(*((_QWORD *)v98 + 1) + 40LL) = *((_DWORD *)v18 + 10);
      NtfsDeleteMdlAndBuffer(v58, *((_QWORD *)v57 + 1), v18[4]);
    }
    else if ( v18[4] && !(unsigned __int8)NtfsFreeReservedBuffer(v58, v18[4]) )
    {
      ExFreePoolWithTag(v77, 0);
    }
    v59 = v18[6];
    if ( v59 )
    {
      *((_QWORD *)v57 + 1) = v59;
      *((_QWORD *)v57 + 14) = v18[7];
    }
    v60 = v18[12];
    if ( v60 )
      NtfsDeleteMdlAndBuffer(v58, 0LL, v60);
    v18[6] = 0LL;
    v18[7] = 0LL;
    v18[4] = 0LL;
    v18[12] = 0LL;
    *((_DWORD *)v18 + 10) = 0;
    if ( *((_DWORD *)v18 + 22) != 8 )
      ExFreePoolWithTag((PVOID)v18[10], 0);
    if ( (v18[14] & 3) != 0 )
      NtfsReleaseRangeInternal(v18 + 14);
    if ( v84 )
      NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, (__int64)v18);
  }
  if ( v55 && v40 >= 0 )
    *((_QWORD *)v57 + 7) = v96;
  v61 = v88;
  if ( NtfsStatusDebugFlags && v88 )
    NtfsStatusTraceAndDebugInternal(0LL, v88, 796548LL);
  return v61;
}
