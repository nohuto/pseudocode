/*
 * XREFs of NtfsNonCachedIo @ 0x1C0011780
 * Callers:
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsNonCachedUsaWrite @ 0x1C00180B4 (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C0026520 (NtfsWriteBytes.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C003F910 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C01CDC78 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAddScbToFspClose @ 0x1C0001BFC (NtfsAddScbToFspClose.c)
 *     NtfsReleaseRangeInternal @ 0x1C00020D0 (NtfsReleaseRangeInternal.c)
 *     NtfsFinishBuffers @ 0x1C0002EF4 (NtfsFinishBuffers.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0003CF8 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0003DB0 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C0003E54 (NtfsFreeReservedBuffer.c)
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C000641C (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPrepareBuffers @ 0x1C00129B0 (NtfsPrepareBuffers.c)
 *     NtfsMultipleAsync @ 0x1C0012D70 (NtfsMultipleAsync.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0012EC4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0017670 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsWaitOnIo @ 0x1C00238F8 (NtfsWaitOnIo.c)
 *     NtfsPreProcessIo @ 0x1C00240D0 (NtfsPreProcessIo.c)
 *     NtfsFixDataError @ 0x1C0028088 (NtfsFixDataError.c)
 *     NtfsLockFileRange @ 0x1C0028250 (NtfsLockFileRange.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_qxD @ 0x1C003E0DC (WPP_SF_qxD.c)
 *     NtfsReassignResourceOwner @ 0x1C00409A8 (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C0040AF0 (NtfsRestoreMdl.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     LfsCheckWriteThroughIo @ 0x1C0140448 (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x1C021BB9C (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsNonCachedIo(__int64 a1, _IRP *a2, __int64 a3, LARGE_INTEGER *a4, unsigned int a5, int a6)
{
  __int64 v8; // r13
  unsigned int v10; // r15d
  char *v11; // r12
  __int64 v12; // rax
  unsigned int LockArray_high; // eax
  _SLIST_ENTRY *v14; // r12
  unsigned __int64 v15; // r15
  PSLIST_ENTRY v16; // rbx
  bool v17; // al
  bool v18; // al
  char v19; // al
  bool v20; // al
  char v21; // r10
  _SLIST_ENTRY *v22; // r12
  char *v23; // r12
  __int64 v24; // rdx
  __int64 Next; // r9
  int v26; // r8d
  int v27; // ecx
  char *v28; // r15
  LARGE_INTEGER *v29; // r8
  __int64 v30; // r15
  struct _ERESOURCE *v31; // rcx
  __int64 v32; // rcx
  unsigned int v33; // r12d
  unsigned int v34; // eax
  __int64 v35; // rax
  _QWORD *v36; // rdx
  int v37; // ecx
  int v38; // ecx
  int v39; // eax
  __int64 v40; // rdx
  ULONG v41; // eax
  ULONG v42; // r8d
  int v43; // eax
  _SLIST_ENTRY *v44; // rax
  unsigned int v45; // ecx
  _IRP *AssociatedIrp; // rax
  _IRP *v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  struct _KTHREAD *v50; // rcx
  struct _KTHREAD *v51; // rcx
  int v52; // eax
  PMDL v53; // r15
  unsigned int v54; // ebx
  const CLFS_LSN *v56; // rcx
  __int64 v57; // r15
  _SLIST_ENTRY *v58; // rax
  _SLIST_ENTRY *v59; // r8
  struct _KTHREAD *CurrentThread; // r12
  char v61; // al
  struct _KTHREAD *v62; // rcx
  PEPROCESS ThreadProcess; // rax
  _SLIST_ENTRY *v64; // rsi
  __int64 v65; // rdi
  __int64 *v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rcx
  _SLIST_ENTRY *v69; // rcx
  char v70; // al
  int v71; // edx
  struct _KTHREAD *v72; // rcx
  struct _MDL *v73; // rdi
  int v74; // edi
  bool v75; // sf
  int v76; // eax
  int v77; // r8d
  _IRP *v78; // rdi
  _SLIST_ENTRY *v79; // r8
  char v80; // [rsp+0h] [rbp-C0h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+A0h] [rbp-20h]
  char v82[8]; // [rsp+A8h] [rbp-18h]
  char v83; // [rsp+C0h] [rbp+0h]
  char v84; // [rsp+C1h] [rbp+1h]
  bool v85; // [rsp+C2h] [rbp+2h]
  char v86; // [rsp+C3h] [rbp+3h]
  char v87; // [rsp+C4h] [rbp+4h]
  unsigned int v88; // [rsp+C8h] [rbp+8h] BYREF
  char v89; // [rsp+CCh] [rbp+Ch]
  int v90; // [rsp+D0h] [rbp+10h]
  int v91; // [rsp+D4h] [rbp+14h]
  unsigned int v92; // [rsp+D8h] [rbp+18h]
  unsigned int v93; // [rsp+E0h] [rbp+20h]
  LARGE_INTEGER *v94; // [rsp+E8h] [rbp+28h]
  _IRP *v95; // [rsp+F0h] [rbp+30h]
  int v96; // [rsp+F8h] [rbp+38h]
  PSLIST_ENTRY v97; // [rsp+100h] [rbp+40h]
  ULONG UncompressedFragmentSize; // [rsp+108h] [rbp+48h]
  char *v99; // [rsp+110h] [rbp+50h]
  int v100; // [rsp+118h] [rbp+58h]
  PIRP Irp; // [rsp+120h] [rbp+60h]
  PMDL MemoryDescriptorList; // [rsp+128h] [rbp+68h]
  __int64 v103; // [rsp+130h] [rbp+70h]
  __int64 v104; // [rsp+138h] [rbp+78h]
  int v105; // [rsp+140h] [rbp+80h]
  __int64 v106; // [rsp+148h] [rbp+88h]
  unsigned int v107; // [rsp+150h] [rbp+90h]
  char *v108; // [rsp+158h] [rbp+98h]
  __int64 v109; // [rsp+160h] [rbp+A0h]
  struct _KTHREAD *v110; // [rsp+168h] [rbp+A8h]
  struct _KTHREAD *v111; // [rsp+170h] [rbp+B0h]
  _DWORD v112[32]; // [rsp+180h] [rbp+C0h] BYREF

  v94 = a4;
  v8 = (__int64)a2;
  v103 = a1;
  Irp = a2;
  v10 = a5;
  v92 = a5;
  v88 = 0;
  v91 = 0;
  MemoryDescriptorList = 0LL;
  v11 = *(char **)(*(_QWORD *)(a3 + 168) + 88LL);
  v99 = v11;
  v108 = v11;
  v95 = 0LL;
  v84 = 0;
  v87 = 0;
  v86 = 0;
  LOBYTE(v96) = 0;
  v12 = *(_QWORD *)(a1 + 152);
  v85 = v12 && (*(_QWORD *)(v12 + 32) != -1LL || *(_QWORD *)(v12 + 72) != -1LL);
  v89 = 0;
  v93 = a5;
  v83 = *(_BYTE *)(a1 + 8) & 1;
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = 0LL;
    LODWORD(v97) = 0;
    v100 = 0;
    v104 = 0LL;
    v106 = 0LL;
    v61 = *(_BYTE *)(a1 + 24);
    if ( v61 == 3 )
    {
      LODWORD(v97) = 1;
      v104 = a5;
      v62 = (struct _KTHREAD *)*((_QWORD *)a2 + 19);
      if ( v62 && !IoIsSystemThread(v62) )
      {
        CurrentThread = *(struct _KTHREAD **)(v8 + 152);
LABEL_195:
        if ( CurrentThread )
        {
          ThreadProcess = PsGetThreadProcess(CurrentThread);
          PsUpdateDiskCounters(ThreadProcess, v104, v106, (unsigned int)v97, v100, 0);
        }
        v11 = v99;
        goto LABEL_4;
      }
      if ( IoIsSystemThread(KeGetCurrentThread())
        && (!IoIsSystemThread(KeGetCurrentThread()) || a1 != *(_QWORD *)(a1 + 104) || !*(_BYTE *)IoGetTopLevelIrp()) )
      {
LABEL_231:
        v10 = v92;
        goto LABEL_195;
      }
    }
    else
    {
      if ( v61 != 4 )
        goto LABEL_195;
      v100 = 1;
      v106 = a5;
      if ( a1 == *(_QWORD *)(a1 + 104) && *(_BYTE *)IoGetTopLevelIrp() )
      {
        v72 = *(struct _KTHREAD **)(v8 + 152);
        if ( v72 && !IoIsSystemThread(v72) )
        {
          CurrentThread = *(struct _KTHREAD **)(v8 + 152);
          goto LABEL_195;
        }
      }
      else if ( *((_QWORD *)IoGetTopLevelIrp() + 3) != 3LL )
      {
        goto LABEL_195;
      }
    }
    CurrentThread = KeGetCurrentThread();
    goto LABEL_231;
  }
LABEL_4:
  if ( *(_BYTE *)(a1 + 24) == 4 )
  {
    if ( a3 == *(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL)
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      *(_DWORD *)v82 = v10;
      Timeout = a4;
      WPP_SF_qxD(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_ee68a842117130aa93145af5dd8eb6d8_Traceguids);
    }
    if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
    {
      LOBYTE(a2) = 8;
      v96 = (int)a2;
      if ( (dword_1C00841F0 & 0x200000) != 0 )
      {
        LOBYTE(v96) = 12;
      }
      else if ( a3 == *((_QWORD *)v11 + 8) && (*((_DWORD *)v11 + 1) & 0x1000) != 0 )
      {
        v70 = LfsCheckWriteThroughIo(*((_QWORD *)v11 + 28));
        v71 = (unsigned __int8)v71;
        if ( v70 )
          v71 = 12;
        v96 = v71;
      }
    }
    v56 = *(const CLFS_LSN **)(*(_QWORD *)(a3 + 168) + 304LL);
    if ( v56 && ((v56->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v56 + 15)) )
      *(_DWORD *)(a1 + 8) |= 0x1000000u;
  }
  if ( v83 )
  {
    v16 = (PSLIST_ENTRY)&v80;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( LockArray_high >= NtfsNumberProcessors )
      LockArray_high %= (unsigned int)NtfsNumberProcessors;
    v14 = (_SLIST_ENTRY *)LockArray_high;
    v15 = NtfsCompressCtxLookasideList + ((unsigned __int64)LockArray_high << 7);
    ++*(_DWORD *)(v15 + 20);
    v16 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v15);
    if ( !v16 )
    {
      ++*(_DWORD *)(v15 + 24);
      v16 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v15 + 48))(
                            *(unsigned int *)(v15 + 36),
                            *(unsigned int *)(v15 + 44),
                            *(unsigned int *)(v15 + 40));
    }
    if ( v16 )
    {
      v16->Next = v14;
      v16 = (PSLIST_ENTRY)((char *)v16 + 8);
    }
    v87 = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = v16;
    v10 = v92;
  }
  v97 = v16;
  memset(v16, 0, 0xB8uLL);
  memset(v112, 0, sizeof(v112));
  v16[5].Next = (_SLIST_ENTRY *)v112;
  *((_DWORD *)&v16[5].Next + 2) = 8;
  if ( (a6 & 6) == 0
    && *(_DWORD *)(a3 + 240) == 128
    && (*(_WORD *)(a3 + 444) & 0x4000) != 0
    && !*(_QWORD *)(a3 + 488)
    && *(_QWORD *)(a3 + 592) != -1LL )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 795787LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 795787LL);
  }
  v17 = ((*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a3 + 432))
     && *(_QWORD *)(a3 + 16)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 104LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL) + 64LL));
  *((_BYTE *)&v16[6].Next + 8) = v17;
  v18 = *(_BYTE *)(a1 + 24) == 4
     && v83
     && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
     && *(_QWORD *)(a3 + 16)
     && !v85
     && (*(_DWORD *)(a1 + 12) & 0x40000) == 0;
  *((_BYTE *)&v16[6].Next + 9) = v18;
  v19 = *(_BYTE *)(a1 + 24);
  v20 = v19 == 4 && *(_DWORD *)(a3 + 436)
     || v19 == 3
     && (*(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 436)
      || *(_QWORD *)(a3 + 488) && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 184) >= 0);
  *((_BYTE *)&v16[6].Next + 11) = v20;
  *(_DWORD *)(v8 + 24) = 0;
  v21 = a6;
  if ( (a6 & 4) == 0
    && *(_BYTE *)(a1 + 24) == 4
    && *(_DWORD *)(a3 + 436)
    && *(_BYTE *)(a3 + 444)
    && (*(_DWORD *)(a3 + 496) & 0x4000) == 0
    && (v8 == *(_QWORD *)(a1 + 72) || *(_QWORD *)(*(_QWORD *)(a3 + 272) + 24LL)) )
  {
    if ( !*(_QWORD *)(a3 + 264) )
    {
      NtfsCreateInternalAttributeStream(a1, a3, 0, 0, (__int64)&unk_1C005A100, 0LL);
      if ( !*(_DWORD *)(a3 + 192) && !*(_DWORD *)(*(_QWORD *)(a3 + 168) + 252LL) )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
        NtfsAddScbToFspClose(a1, a3, 1, 0);
        NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
      }
    }
    v22 = (_SLIST_ENTRY *)v94;
    MemoryDescriptorList = (PMDL)NtfsLockFileRange(a1, a3, v94, v10);
    v21 = a6;
  }
  else
  {
    v22 = (_SLIST_ENTRY *)v94;
  }
  if ( *(_BYTE *)(a1 + 24) == 3 && (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
    v90 = 1073741877;
  else
    v90 = 0;
  *(_DWORD *)(v8 + 48) = v90;
  v16->Next = v22;
  *((_DWORD *)&v16->Next + 2) = v10;
  v16[1].Next = v22;
  *((_QWORD *)&v16[1].Next + 1) = (char *)v22 + v10;
  v23 = v99;
  while ( 1 )
  {
    v24 = *((_QWORD *)&v16[1].Next + 1);
    Next = (__int64)v16[1].Next;
    if ( v24 <= Next )
      break;
    v26 = *((_DWORD *)v23 + 1202);
    if ( v24 - Next > 0x100000000LL - (unsigned int)(2 * v26) )
      v27 = -2 * v26;
    else
      v27 = *((_DWORD *)&v16[1].Next + 2) - Next;
    v92 = v27;
    v86 = 0;
    UncompressedFragmentSize = NtfsPrepareBuffers(a1, (PIRP)v8, v27, v21, (__int64)&v88, (__int64)v16);
    v84 = 1;
    v104 = UncompressedFragmentSize;
    v28 = (char *)v16[1].Next + UncompressedFragmentSize;
    v99 = v28;
    v29 = (LARGE_INTEGER *)*((_QWORD *)&v16[1].Next + 1);
    v94 = v29;
    if ( (*(_DWORD *)(v8 + 16) & 2) != 0 )
    {
      v34 = HIDWORD(KeGetPcr()[1].LockArray);
      v107 = v34;
      if ( NtfsNumberProcessors == 8 )
        v35 = v34 & 7;
      else
        v35 = v34 % NtfsNumberProcessors;
      v36 = (_QWORD *)(*((_QWORD *)v23 + 109) + 640 * v35);
      if ( *(_DWORD *)(a3 + 240) != 128 || (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) != 0 )
      {
        if ( a3 != *((_QWORD *)v23 + 8) )
        {
          if ( *(_BYTE *)(a1 + 24) == 4 )
            v36[12] += v88;
          else
            v36[9] += v88;
        }
      }
      else if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v36[6] += v88;
      }
      else
      {
        v36[3] += v88;
      }
    }
    if ( v83 )
      goto LABEL_48;
    if ( (__int64)v28 < (__int64)v29 )
    {
      if ( v95 )
        goto LABEL_48;
      v109 = *(_QWORD *)(v8 + 184);
      AssociatedIrp = (_IRP *)IoMakeAssociatedIrpEx(
                                v8,
                                *(_QWORD *)(v109 + 40),
                                (unsigned __int8)(*(_BYTE *)(*((_QWORD *)v23 + 27) + 76LL) + 1));
      v95 = AssociatedIrp;
      if ( !AssociatedIrp )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 796074LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 796074LL);
      }
      v47 = AssociatedIrp;
      v48 = *((_QWORD *)AssociatedIrp + 23) - 72LL;
      *(_QWORD *)(v48 + 56) = NtfsAssociatedIrpCompletionRoutine;
      *(_QWORD *)(v48 + 64) = 0LL;
      *(_BYTE *)(v48 + 3) = 0;
      *(_BYTE *)(v48 + 3) = 64;
      *(_BYTE *)(v48 + 3) = -64;
      *(_BYTE *)(v48 + 3) = -32;
      --*((_BYTE *)v47 + 67);
      *((_QWORD *)v47 + 23) -= 72LL;
      NtfsPreProcessIo(a1, v8, 1LL);
    }
    else
    {
      if ( !v88 && !v95 || (*(_BYTE *)(*(_QWORD *)(a1 + 168) + 48LL) & 3) != 0 )
        goto LABEL_48;
      IoGetIoPriorityHint((PIRP)v8);
      v30 = *(_QWORD *)(a1 + 168);
      *(_QWORD *)(v30 + 48) |= 3uLL;
      v31 = *(struct _ERESOURCE **)(v30 + 40);
      if ( v31 )
        ExSetResourceOwnerPointerEx(v31, *(PVOID *)(v30 + 48), 1u);
      v110 = KeGetCurrentThread();
      if ( (struct _KTHREAD *)qword_1C00843E8 == v110 )
      {
        qword_1C00843E8 = *(_QWORD *)(v30 + 48);
      }
      else
      {
        v111 = KeGetCurrentThread();
        v32 = *((_QWORD *)v23 + 694);
        if ( *(struct _KTHREAD **)(v32 + 8) == v111 )
          *(_QWORD *)(v32 + 8) = *(_QWORD *)(v30 + 48);
      }
      v28 = v99;
    }
    v29 = v94;
LABEL_48:
    if ( v88 )
    {
      NtfsMultipleAsync(a1, *((_QWORD *)v23 + 27), a3, v8, v88, (__int64)v16[5].Next);
      v86 = 1;
      if ( NtfsDiskAccountingEnabled )
      {
        v41 = 0;
        v42 = UncompressedFragmentSize;
        if ( *(_BYTE *)(a1 + 24) == 4 )
        {
          v41 = UncompressedFragmentSize;
          v42 = 0;
        }
        FsRtlUpdateDiskCounters(v42, v41);
      }
      if ( !v83 )
      {
        if ( (__int64)v28 >= (__int64)v94 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v49 = 796210LL;
            goto LABEL_115;
          }
          goto LABEL_53;
        }
LABEL_67:
        if ( !v83 )
          goto LABEL_95;
        goto LABEL_68;
      }
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 168) + 8LL), Executive, 0, 0, 0LL);
      KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL));
      if ( (**(_DWORD **)(a1 + 168) & 0xC000) == 0xC000 && v88 == 1 && v16[5].Next->Next )
      {
        NtfsRestoreMdl(a1, *(_QWORD *)(v8 + 8));
        v84 = 0;
      }
      v37 = *(_DWORD *)(v8 + 48);
      if ( (unsigned int)(v37 + 1073741662) > 1
        && (unsigned int)(v37 + 1073741806) > 2
        && v37 != -2147483626
        && v37 != -1073741643
        || ((v50 = *(struct _KTHREAD **)(v8 + 152)) == 0LL || !IoGetDeviceToVerify(v50)
          ? (v51 = KeGetCurrentThread())
          : (v51 = *(struct _KTHREAD **)(v8 + 152)),
            IoSetDeviceToVerify(v51, 0LL),
            v37 = *(_DWORD *)(v8 + 48),
            v37 != -2147483626) )
      {
        if ( (v37 <= -1 || (unsigned int)(v37 - 1073741834) <= 1)
          && (*(_BYTE *)(a1 + 24) != 4 || v8 == *(_QWORD *)(a1 + 72)) )
        {
          NtfsFixDataError(a1, UncompressedFragmentSize, v96, a6);
        }
        goto LABEL_67;
      }
      if ( (int)NtfsPerformVerifyOperation(a1) < 0 )
      {
        ++NtfsVerifyNoncachedFail;
        _InterlockedAnd((volatile signed __int32 *)v23 + 1, 0xFFFEFFFE);
        _InterlockedOr((volatile signed __int32 *)v23 + 1, 0x8000000u);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225624LL, 796307LL);
        NtfsRaiseStatusInternal(a1, -1073741672, 0, 0, 796307LL);
      }
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v23 + 30) + 16LL) + 48LL) &= ~2u;
      *(_DWORD *)(v8 + 48) = v90;
      v52 = *((_DWORD *)&v16[4].Next + 2);
      HIDWORD(v16[4].Next) = v52;
      if ( *(_BYTE *)(a1 + 24) == 4 && *(_QWORD *)(a1 + 72) == v8 && !v52 && *((_BYTE *)&v16[6].Next + 11) )
        *((_BYTE *)&v16[6].Next + 12) = 0;
      v21 = a6;
    }
    else
    {
      if ( (__int64)v28 < (__int64)v29 )
        goto LABEL_67;
      if ( v95 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v49 = 796413LL;
LABEL_115:
          NtfsStatusTraceAndDebugInternal(0LL, 259LL, v49);
        }
LABEL_53:
        v91 = 259;
        v33 = v93;
        goto LABEL_153;
      }
      v83 = 1;
LABEL_68:
      if ( *(int *)(v8 + 48) < 0 )
        break;
      if ( *((_BYTE *)&v16[6].Next + 11) )
      {
        v43 = NtfsFinishBuffers(a1, v8, a3, (__int64)v16[1].Next, UncompressedFragmentSize, v88, (__int64)v16);
        if ( v43 < 0 )
          *(_DWORD *)(v8 + 48) = v43;
      }
      v38 = *(_DWORD *)(v8 + 48);
      if ( v38 < 0 || (__int64)v28 >= (__int64)v94 )
        break;
      if ( v89 )
      {
        *(_DWORD *)(v8 + 48) = v105;
        IoSetMasterIrpStatus(v8, (unsigned int)v38);
      }
      else
      {
        v89 = 1;
        v105 = v38;
      }
LABEL_95:
      v16[1].Next = (_SLIST_ENTRY *)((char *)v16[1].Next + v104);
      v44 = v16[1].Next;
      if ( (__int64)v44 > (__int64)v16->Next )
      {
        v45 = (_DWORD)v44 - LODWORD(v16->Next);
        if ( v45 >= *((_DWORD *)&v16->Next + 2) )
          v45 = *((_DWORD *)&v16->Next + 2);
        LODWORD(v16[4].Next) = v45;
      }
      v21 = a6;
    }
  }
  v39 = *(_DWORD *)(v8 + 48);
  if ( (v39 >= 1073741836 || (unsigned int)v39 <= 0x40000009) && (*(_DWORD *)(a3 + 496) & 8) != 0 )
  {
    v33 = v93;
    if ( *(_BYTE *)(a1 + 24) == 3
      && !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(a1, a3, v8, 0, 0, v93, (__int64)v16[1].Next) )
    {
      NtfsFixDataError(a1, v33, v96, a6);
    }
  }
  else
  {
    v33 = v93;
  }
  v40 = *(unsigned int *)(v8 + 48);
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v40 )
    NtfsStatusTraceAndDebugInternal(0LL, v40, 796510LL);
  v91 = *(_DWORD *)(v8 + 48);
LABEL_153:
  if ( v95 )
  {
    v74 = v90;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v75 = v90 < 0;
      if ( !v90 )
      {
LABEL_264:
        v76 = !v75;
        LOBYTE(Next) = 1;
        v77 = v74;
        v78 = v95;
        NtfsExtendedCompleteRequestInternal(0LL, v95, v77, Next, v76);
        if ( a1 && *(_IRP **)(a1 + 72) == v78 )
          *(_QWORD *)(a1 + 72) = 0LL;
        goto LABEL_154;
      }
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v90, 796575LL);
    }
    v75 = v74 < 0;
    goto LABEL_264;
  }
LABEL_154:
  if ( v83 && v88 == 1 && v84 && (**(_DWORD **)(a1 + 168) & 0xC000) == 0xC000 && v16[5].Next->Next )
    NtfsRestoreMdl(a1, *(_QWORD *)(v8 + 8));
  v53 = MemoryDescriptorList;
  if ( MemoryDescriptorList )
  {
    do
    {
      v73 = v53->Next;
      MmUnlockPages(v53);
      IoFreeMdl(v53);
      v53 = v73;
      MemoryDescriptorList = v73;
    }
    while ( v73 );
  }
  if ( !v85 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  if ( v91 != 259 )
  {
    if ( a1 )
      v57 = *(_QWORD *)(a1 + 64);
    else
      v57 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 40LL) + 336LL;
    if ( v16[3].Next )
    {
      *(_DWORD *)(*(_QWORD *)(v8 + 8) + 40LL) = *((_DWORD *)&v16[2].Next + 2);
      v64 = v16[2].Next;
      v65 = *(_QWORD *)(v8 + 8);
      if ( v65 )
      {
        v66 = 0LL;
        if ( v65 == qword_1C00844A8 )
        {
          v66 = &qword_1C00844A0;
        }
        else if ( v65 == qword_1C00844C0 )
        {
          v66 = &qword_1C00844B8;
        }
        else if ( v65 == qword_1C00844D8 )
        {
          v66 = &qword_1C00844D0;
        }
        else if ( v65 == qword_1C00844F0 )
        {
          v66 = &qword_1C00844E8;
        }
        else
        {
          v67 = *(_QWORD *)(v57 + 5552);
          if ( v65 == *(_QWORD *)(v67 + 136) )
            v66 = (__int64 *)(v67 + 128);
        }
        if ( !v66 )
        {
          if ( (*(_BYTE *)(v65 + 10) & 1) != 0 )
            MmUnmapLockedPages(*(PVOID *)(v65 + 24), *(PMDL *)(v8 + 8));
          IoFreeMdl((PMDL)v65);
        }
      }
      if ( !v64 )
        goto LABEL_178;
      if ( v64 == (_SLIST_ENTRY *)qword_1C00844A0
        || v64 == (_SLIST_ENTRY *)qword_1C00844B8
        || v64 == (_SLIST_ENTRY *)qword_1C00844E8 )
      {
        if ( !--dword_1C0084460 )
          _InterlockedExchange64(&qword_1C00843E8, 0LL);
        goto LABEL_178;
      }
      v68 = *(_QWORD *)(v57 + 5552);
      if ( v64 == *(_SLIST_ENTRY **)(v68 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v68 + 8), 0LL);
        goto LABEL_178;
      }
      v69 = v64;
    }
    else
    {
      if ( !v16[2].Next || NtfsFreeReservedBuffer(v57, (__int64)v16[2].Next) )
        goto LABEL_178;
      v69 = v79;
    }
    ExFreePoolWithTag(v69, 0);
LABEL_178:
    v58 = v16[3].Next;
    if ( v58 )
    {
      *(_QWORD *)(v8 + 8) = v58;
      *(_QWORD *)(v8 + 112) = *((_QWORD *)&v16[3].Next + 1);
    }
    v59 = v16[6].Next;
    if ( v59 )
      NtfsDeleteMdlAndBuffer(v57, 0LL, v59);
    v16[3].Next = 0LL;
    *((_QWORD *)&v16[3].Next + 1) = 0LL;
    v16[2].Next = 0LL;
    v16[6].Next = 0LL;
    *((_DWORD *)&v16[2].Next + 2) = 0;
    if ( *((_DWORD *)&v16[5].Next + 2) != 8 )
      ExFreePoolWithTag(v16[5].Next, 0);
    if ( ((__int64)v16[7].Next & 3) != 0 )
      NtfsReleaseRangeInternal((int *)&v16[7]);
    if ( v87 )
      NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, (__int64)v16);
  }
  if ( v83 && v91 >= 0 )
    *(_QWORD *)(v8 + 56) = v33;
  v54 = v91;
  if ( (_BYTE)NtfsStatusDebugFlags && v91 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v91, 796724LL);
  return v54;
}
