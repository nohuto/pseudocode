/*
 * XREFs of NtfsNonCachedIo @ 0x1C0010F50
 * Callers:
 *     NtfsWriteBytes @ 0x1C0001FC0 (NtfsWriteBytes.c)
 *     NtfsNonCachedUsaWrite @ 0x1C0006678 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0039CEC (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C01A0EF4 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFinishBuffers @ 0x1C00024F0 (NtfsFinishBuffers.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C00032DC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C000338C (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C000342C (NtfsFreeReservedBuffer.c)
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C00053F4 (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsAddScbToFspClose @ 0x1C00057FC (NtfsAddScbToFspClose.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPrepareBuffers @ 0x1C0012074 (NtfsPrepareBuffers.c)
 *     NtfsMultipleAsync @ 0x1C00123F0 (NtfsMultipleAsync.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00124E4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x1C0017CC0 (NtfsWaitOnIo.c)
 *     NtfsPreProcessIo @ 0x1C001A570 (NtfsPreProcessIo.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C001A970 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsReleaseRangeInternal @ 0x1C001DA6C (NtfsReleaseRangeInternal.c)
 *     NtfsLockFileRange @ 0x1C001FF94 (NtfsLockFileRange.c)
 *     NtfsFixDataError @ 0x1C00203C8 (NtfsFixDataError.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qxD @ 0x1C00389F4 (WPP_SF_qxD.c)
 *     NtfsReassignResourceOwner @ 0x1C003B588 (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C003B6C0 (NtfsRestoreMdl.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     LfsCheckWriteThroughIo @ 0x1C0102368 (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x1C01EB3F0 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsNonCachedIo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  __int64 v6; // rbx
  __int64 v8; // r12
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
  __int64 AssociatedIrp; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  struct _KTHREAD *v51; // rcx
  struct _KTHREAD *v52; // rcx
  int v53; // eax
  char v54; // r15
  PMDL v55; // r12
  __int64 *v56; // rdi
  __int64 v57; // rsi
  __int64 v58; // rax
  void *v59; // r8
  unsigned int v60; // ebx
  unsigned int LockArray_high; // eax
  __int64 v63; // r13
  unsigned __int64 v64; // r15
  __int64 v65; // r9
  const CLFS_LSN *v66; // rcx
  char v67; // al
  int v68; // edx
  struct _KTHREAD *v69; // rcx
  struct _MDL *Next; // rdi
  int v71; // edi
  bool v72; // sf
  int v73; // eax
  int v74; // r8d
  __int64 v75; // rdi
  void *v76; // r8
  __int64 v77; // [rsp+A8h] [rbp-C0h] BYREF
  unsigned int v78; // [rsp+150h] [rbp-18h]
  char v79; // [rsp+168h] [rbp+0h]
  bool v80; // [rsp+169h] [rbp+1h]
  bool v81; // [rsp+16Ah] [rbp+2h]
  char v82; // [rsp+16Bh] [rbp+3h]
  char v83; // [rsp+16Ch] [rbp+4h]
  char v84; // [rsp+16Dh] [rbp+5h]
  unsigned int v85; // [rsp+170h] [rbp+8h] BYREF
  char v86; // [rsp+174h] [rbp+Ch]
  int v87; // [rsp+178h] [rbp+10h]
  unsigned int v88; // [rsp+17Ch] [rbp+14h]
  unsigned int v89; // [rsp+180h] [rbp+18h]
  __int64 v90; // [rsp+188h] [rbp+20h]
  int v91; // [rsp+190h] [rbp+28h]
  __int64 v92; // [rsp+198h] [rbp+30h]
  _QWORD *v93; // [rsp+1A0h] [rbp+38h]
  ULONG UncompressedFragmentSize; // [rsp+1A8h] [rbp+40h]
  __int64 v95; // [rsp+1B0h] [rbp+48h]
  unsigned int v96; // [rsp+1B8h] [rbp+50h]
  PIRP Irp; // [rsp+1C0h] [rbp+58h]
  __int64 *v98; // [rsp+1C8h] [rbp+60h]
  __int64 v99; // [rsp+1D0h] [rbp+68h]
  PMDL MemoryDescriptorList; // [rsp+1D8h] [rbp+70h]
  int v101; // [rsp+1E0h] [rbp+78h]
  __int64 v102; // [rsp+1E8h] [rbp+80h]
  __int64 v103; // [rsp+1F0h] [rbp+88h]
  __int64 v104; // [rsp+1F8h] [rbp+90h]
  _DWORD v105[32]; // [rsp+208h] [rbp+A0h] BYREF

  v6 = a4;
  v92 = a4;
  v8 = (__int64)a2;
  v98 = (__int64 *)a2;
  v99 = a1;
  Irp = a2;
  v10 = a5;
  v89 = a5;
  v85 = 0;
  v88 = 0;
  MemoryDescriptorList = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v95 = v11;
  v104 = v11;
  v90 = 0LL;
  v82 = 0;
  v84 = 0;
  v83 = 0;
  LOBYTE(v91) = 0;
  v12 = *(_QWORD *)(a1 + 152);
  v81 = v12 && (*(_QWORD *)(v12 + 32) != -1LL || *(_QWORD *)(v12 + 72) != -1LL);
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
        CurrentThread = *(struct _KTHREAD **)(v8 + 152);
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
        v69 = *(struct _KTHREAD **)(v8 + 152);
        if ( v69 && !IoIsSystemThread(v69) )
        {
          CurrentThread = *(struct _KTHREAD **)(v8 + 152);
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
    v65 = *(_QWORD *)(a3 + 176);
    if ( a3 == *(_QWORD *)(v65 + 72)
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      v78 = v10;
      WPP_SF_qxD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_2131343d2e689e80af5a803b58867b41_Traceguids, v65, v6);
    }
    if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
    {
      LOBYTE(a2) = 8;
      v91 = (int)a2;
      if ( (dword_1C0073F50 & 0x200000) != 0 )
      {
        LOBYTE(v91) = 12;
      }
      else if ( a3 == *(_QWORD *)(v11 + 64) && (*(_DWORD *)(v11 + 4) & 0x1000) != 0 )
      {
        v67 = LfsCheckWriteThroughIo(*(_QWORD *)(v11 + 216), a2, a3, v65);
        v68 = (unsigned __int8)v68;
        if ( v67 )
          v68 = 12;
        v91 = v68;
      }
    }
    v66 = *(const CLFS_LSN **)(*(_QWORD *)(a3 + 168) + 296LL);
    if ( v66 && ((v66->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v66 + 15)) )
      *(_DWORD *)(a1 + 8) |= 0x1000000u;
  }
  if ( v79 )
  {
    v18 = &v77;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v63 = LockArray_high;
    v64 = NtfsCompressCtxLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v64 + 20);
    v18 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v64);
    if ( !v18 )
    {
      ++*(_DWORD *)(v64 + 24);
      v18 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v64 + 48))(
                        *(unsigned int *)(v64 + 36),
                        *(unsigned int *)(v64 + 44),
                        *(unsigned int *)(v64 + 40));
    }
    if ( v18 )
      *v18++ = v63;
    v84 = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = v18;
    v10 = v89;
  }
  v93 = v18;
  memset(v18, 0, 0xB8uLL);
  memset(v105, 0, sizeof(v105));
  v18[10] = v105;
  *((_DWORD *)v18 + 22) = 8;
  if ( (a6 & 6) == 0 && *(_DWORD *)(a3 + 240) == 128 && (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 795593LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 795593LL);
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
     && !v81
     && (*(_DWORD *)(a1 + 12) & 0x40000) == 0;
  *((_BYTE *)v18 + 105) = v20;
  v21 = *(_BYTE *)(a1 + 24);
  v22 = v21 == 4 && *(_DWORD *)(a3 + 436)
     || v21 == 3
     && (*(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 436)
      || *(_QWORD *)(a3 + 488) && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 184) >= 0);
  *((_BYTE *)v18 + 107) = v22;
  *(_DWORD *)(v8 + 24) = 0;
  v23 = a6;
  if ( (a6 & 4) == 0
    && *(_BYTE *)(a1 + 24) == 4
    && *(_DWORD *)(a3 + 436)
    && *(_BYTE *)(a3 + 444)
    && (*(_DWORD *)(a3 + 496) & 0x4000) == 0
    && (v8 == *(_QWORD *)(a1 + 72) || *(_QWORD *)(*(_QWORD *)(a3 + 272) + 24LL)) )
  {
    if ( !*(_QWORD *)(a3 + 264) )
    {
      NtfsCreateInternalAttributeStream(a1, a3, 0LL, 0LL, &unk_1C00504F0, 0LL);
      if ( !*(_DWORD *)(a3 + 192) && !*(_DWORD *)(*(_QWORD *)(a3 + 168) + 244LL) )
      {
        NtfsAcquireExclusiveScbEx(a1, a3, 0);
        NtfsAddScbToFspClose(a1, (_QWORD *)a3, 1, 0);
        NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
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
  *(_DWORD *)(v8 + 48) = v87;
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
    v28 = *(_DWORD *)(v25 + 4752);
    if ( v26 - v27 > 0x100000000LL - (unsigned int)(2 * v28) )
      v29 = -2 * v28;
    else
      v29 = *((_DWORD *)v18 + 6) - v27;
    v83 = 0;
    UncompressedFragmentSize = NtfsPrepareBuffers(a1, (PIRP)v8, v29, v23, (__int64)&v85, (__int64)v18);
    v82 = 1;
    v30 = UncompressedFragmentSize;
    v80 = (__int64)(UncompressedFragmentSize + v18[2]) < v18[3];
    if ( (*(_DWORD *)(v8 + 16) & 2) != 0 )
    {
      v31 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( NtfsNumberProcessors == 8 )
        v32 = v31 & 7;
      else
        v32 = v31 % NtfsNumberProcessors;
      v33 = (_QWORD *)(*(_QWORD *)(v25 + 816) + 576 * v32);
      if ( *(_DWORD *)(a3 + 240) != 128 || (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) != 0 )
      {
        if ( a3 != *(_QWORD *)(v25 + 64) )
        {
          if ( *(_BYTE *)(a1 + 24) == 4 )
            v33[12] += v85;
          else
            v33[9] += v85;
        }
      }
      else if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v33[6] += v85;
      }
      else
      {
        v33[3] += v85;
      }
    }
    if ( v79 )
      goto LABEL_45;
    if ( v80 )
    {
      if ( v90 )
        goto LABEL_45;
      AssociatedIrp = IoMakeAssociatedIrpEx(
                        v8,
                        *(_QWORD *)(*(_QWORD *)(v8 + 184) + 40LL),
                        (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v25 + 208) + 76LL) + 1));
      v90 = AssociatedIrp;
      if ( AssociatedIrp )
      {
        v49 = AssociatedIrp;
        v50 = *(_QWORD *)(AssociatedIrp + 184) - 72LL;
        *(_QWORD *)(v50 + 56) = NtfsAssociatedIrpCompletionRoutine;
        *(_QWORD *)(v50 + 64) = 0LL;
        *(_BYTE *)(v50 + 3) = 0;
        *(_BYTE *)(v50 + 3) = 64;
        *(_BYTE *)(v50 + 3) = -64;
        *(_BYTE *)(v50 + 3) = -32;
        --*(_BYTE *)(v49 + 67);
        *(_QWORD *)(v49 + 184) -= 72LL;
        NtfsPreProcessIo(a1, v8, 1LL);
        goto LABEL_45;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 795880LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 795880LL);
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
        IoGetIoPriorityHint((PIRP)v8);
        v41 = *(_QWORD *)(a1 + 168);
        *(_QWORD *)(v41 + 48) |= 3uLL;
        v42 = *(struct _ERESOURCE **)(v41 + 40);
        if ( v42 )
          ExSetResourceOwnerPointerEx(v42, *(PVOID *)(v41 + 48), 1u);
        if ( (struct _KTHREAD *)qword_1C0074118 == KeGetCurrentThread() )
        {
          qword_1C0074118 = *(_QWORD *)(v41 + 48);
        }
        else
        {
          v43 = *(_QWORD *)(v95 + 5560);
          if ( *(struct _KTHREAD **)(v43 + 8) == KeGetCurrentThread() )
            *(_QWORD *)(v43 + 8) = *(_QWORD *)(v41 + 48);
        }
        v25 = v95;
      }
    }
LABEL_45:
    v27 = v85;
    if ( v85 )
    {
      NtfsMultipleAsync(a1, *(_QWORD *)(v25 + 208), v8, v85, v18[10]);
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
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 259LL, 796015LL);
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
        NtfsRestoreMdl(a1, *(_QWORD *)(v8 + 8));
        v82 = 0;
      }
      v36 = *(_DWORD *)(v8 + 48);
      if ( (unsigned int)(v36 + 1073741662) > 1
        && (unsigned int)(v36 + 1073741806) > 2
        && v36 != -2147483626
        && v36 != -1073741643
        || ((v51 = *(struct _KTHREAD **)(v8 + 152)) == 0LL || !IoGetDeviceToVerify(v51)
          ? (v52 = KeGetCurrentThread())
          : (v52 = *(struct _KTHREAD **)(v8 + 152)),
            IoSetDeviceToVerify(v52, 0LL),
            v36 = *(_DWORD *)(v8 + 48),
            v36 != -2147483626) )
      {
        if ( (v36 <= -1 || (unsigned int)(v36 - 1073741834) <= 1)
          && (*(_BYTE *)(a1 + 24) != 4 || v8 == *(_QWORD *)(a1 + 72)) )
        {
          NtfsFixDataError(a1, UncompressedFragmentSize, v91, a6);
        }
        goto LABEL_58;
      }
      if ( (int)NtfsPerformVerifyOperation(a1) < 0 )
      {
        ++NtfsVerifyNoncachedFail;
        *(_DWORD *)(v25 + 4) &= 0xFFFEFFFE;
        *(_DWORD *)(v25 + 4) |= 0x8000000u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225624LL, 796098LL);
        NtfsRaiseStatusInternal(a1, -1073741672, 0, 0, 796098LL);
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 232) + 16LL) + 48LL) &= ~2u;
      *(_DWORD *)(v8 + 48) = v87;
      v53 = *((_DWORD *)v18 + 18);
      *((_DWORD *)v18 + 17) = v53;
      if ( *(_BYTE *)(a1 + 24) == 4 && *(_QWORD *)(a1 + 72) == v8 && !v53 && *((_BYTE *)v18 + 107) )
        *((_BYTE *)v18 + 108) = 0;
      v23 = a6;
    }
    else
    {
      if ( v80 )
        goto LABEL_58;
      if ( v90 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 259LL, 796204LL);
          v40 = 259;
          goto LABEL_138;
        }
LABEL_80:
        v40 = 259;
        goto LABEL_138;
      }
      v79 = 1;
LABEL_59:
      if ( *(int *)(v8 + 48) < 0 )
        break;
      if ( *((_BYTE *)v18 + 107) )
      {
        v45 = NtfsFinishBuffers(a1, v8, a3, v18[2], UncompressedFragmentSize, v85, (__int64)v18);
        if ( v45 < 0 )
          *(_DWORD *)(v8 + 48) = v45;
      }
      v37 = *(_DWORD *)(v8 + 48);
      if ( v37 < 0 || !v80 )
        break;
      if ( v86 )
      {
        *(_DWORD *)(v8 + 48) = v101;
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
  v38 = *(_DWORD *)(v8 + 48);
  if ( (v38 >= 1073741836 || (unsigned int)v38 <= 0x40000009)
    && (*(_DWORD *)(a3 + 496) & 8) != 0
    && *(_BYTE *)(a1 + 24) == 3 )
  {
    v44 = v96;
    if ( !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(a1, a3, v8, 0, 0, v96, v18[2]) )
      NtfsFixDataError(a1, v44, v91, a6);
  }
  v39 = *(unsigned int *)(v8 + 48);
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v39 )
    NtfsStatusTraceAndDebugInternal(0LL, v39, 796301LL);
  v40 = *(_DWORD *)(v8 + 48);
LABEL_138:
  v88 = v40;
  if ( v90 )
  {
    v71 = v87;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v72 = v87 < 0;
      if ( !v87 )
        goto LABEL_238;
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v87, 796366LL);
    }
    v72 = v71 < 0;
LABEL_238:
    v73 = !v72;
    LOBYTE(v27) = 1;
    v74 = v71;
    v75 = v90;
    NtfsExtendedCompleteRequestInternal(0LL, v90, v74, v27, v73);
    if ( a1 && *(_QWORD *)(a1 + 72) == v75 )
      *(_QWORD *)(a1 + 72) = 0LL;
    v40 = v88;
  }
  v54 = v79;
  if ( v82 && v79 && v85 == 1 && (**(_DWORD **)(a1 + 168) & 0xC000) == 0xC000 && *(_DWORD *)v18[10] )
    NtfsRestoreMdl(a1, *(_QWORD *)(v8 + 8));
  v55 = MemoryDescriptorList;
  if ( MemoryDescriptorList )
  {
    do
    {
      Next = v55->Next;
      MmUnlockPages(v55);
      IoFreeMdl(v55);
      v55 = Next;
    }
    while ( Next );
  }
  if ( !v81 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v56 = v98;
  if ( v40 != 259 )
  {
    if ( a1 )
      v57 = *(_QWORD *)(a1 + 64);
    else
      v57 = *(_QWORD *)(v98[23] + 40) + 336LL;
    if ( v18[6] )
    {
      *(_DWORD *)(v98[1] + 40) = *((_DWORD *)v18 + 10);
      NtfsDeleteMdlAndBuffer(v57, v56[1], (void *)v18[4]);
    }
    else if ( v18[4] && !NtfsFreeReservedBuffer(v57, v18[4]) )
    {
      ExFreePoolWithTag(v76, 0);
    }
    v58 = v18[6];
    if ( v58 )
    {
      v56[1] = v58;
      v56[14] = v18[7];
    }
    v59 = (void *)v18[12];
    if ( v59 )
      NtfsDeleteMdlAndBuffer(v57, 0LL, v59);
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
  if ( v54 && v40 >= 0 )
    v56[7] = v96;
  v60 = v88;
  if ( (_BYTE)NtfsStatusDebugFlags && v88 )
    NtfsStatusTraceAndDebugInternal(0LL, v88, 796515LL);
  return v60;
}
