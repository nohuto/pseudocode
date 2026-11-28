/*
 * XREFs of NtfsPagingFileIo @ 0x1C002AD98
 * Callers:
 *     NtfsFsdRead @ 0x1C000EEF0 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00189D0 (NtfsFsdWrite.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsCallStorageDriver @ 0x1C0024058 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C003DFE8 (WPP_SF_.c)
 *     McTemplateK0ixqzr2 @ 0x1C003E3B4 (McTemplateK0ixqzr2.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C003F540 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C003F758 (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003FB54 (NtfsPagingFileIoWithNoAllocation.c)
 */

void __fastcall NtfsPagingFileIo(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r9
  struct _MDL *v6; // r14
  __int64 v7; // rax
  __int64 v8; // rdi
  SIZE_T v9; // r12
  struct _KTHREAD *CurrentThread; // rcx
  BOOL v11; // esi
  unsigned int v12; // edi
  unsigned int v13; // ebx
  PEPROCESS ThreadProcess; // rax
  unsigned int v15; // ebx
  char v16; // cl
  __int64 v17; // rdi
  __int64 v18; // rcx
  _BYTE *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  PVOID v22; // rdi
  __int64 v23; // r8
  int v24; // edx
  __int64 v25; // rcx
  char v26; // al
  __int64 v27; // rbx
  int v28; // ecx
  __int64 v29; // rdx
  __int64 v30; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v32; // rcx
  PVOID PoolWithTag; // rax
  int v34; // edx
  struct _MDL *Mdl; // rax
  __int64 v36; // rax
  int v37; // ecx
  int v38; // r8d
  void *v39; // rdx
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // r14
  __int64 v44; // rax
  __int64 v45; // r8
  ULONG v46; // ecx
  __int64 AssociatedIrp; // rax
  _IRP *v48; // rdx
  __int64 ***v49; // rax
  __int64 **v50; // rcx
  PVOID v51; // r14
  struct _MDL *v52; // rax
  struct _MDL *v53; // rdx
  __int64 v54; // r9
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rdx
  int v58; // ecx
  int v59; // ecx
  int v60; // r8d
  void *v61; // rdx
  char v62; // bl
  __int64 *v63; // rcx
  __int64 v64; // rdx
  __int64 *v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rcx
  _IRP *v68; // rbx
  __int64 *v69; // rax
  struct _MDL *v70; // rcx
  __int64 *v71; // [rsp+50h] [rbp-B8h] BYREF
  __int64 **v72; // [rsp+58h] [rbp-B0h]
  PVOID P; // [rsp+60h] [rbp-A8h]
  unsigned int v74; // [rsp+68h] [rbp-A0h]
  int v75; // [rsp+6Ch] [rbp-9Ch]
  int v76[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v77; // [rsp+78h] [rbp-90h]
  __int64 v78; // [rsp+80h] [rbp-88h]
  __int64 v79; // [rsp+88h] [rbp-80h]
  int v80[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v81; // [rsp+98h] [rbp-70h]
  __int64 v82; // [rsp+A0h] [rbp-68h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-60h] BYREF
  int v84; // [rsp+C0h] [rbp-48h]
  __int64 v85; // [rsp+C8h] [rbp-40h]
  ULONG Length; // [rsp+110h] [rbp+8h]
  char Lengtha; // [rsp+110h] [rbp+8h]
  ULONG Lengthb; // [rsp+110h] [rbp+8h]
  __int64 v89; // [rsp+118h] [rbp+10h]
  __int64 v90; // [rsp+118h] [rbp+10h]
  int v91; // [rsp+118h] [rbp+10h]
  __int64 v92; // [rsp+120h] [rbp+18h]
  __int64 v93; // [rsp+128h] [rbp+20h]
  __int64 v94; // [rsp+128h] [rbp+20h]

  v77 = *(_QWORD *)(a2 + 176);
  v4 = v77;
  v5 = 0LL;
  v6 = 0LL;
  v78 = 0LL;
  v79 = *(_QWORD *)(a1 + 8);
  v93 = 0LL;
  v81 = 0LL;
  P = 0LL;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v77 + 240) + 16LL) + 48LL) &= ~2u;
  v7 = *(_QWORD *)(a1 + 184);
  v8 = *(_QWORD *)(v7 + 24);
  v92 = v8;
  v9 = *(unsigned int *)(v7 + 8);
  if ( !(_DWORD)v9 )
  {
    *(_BYTE *)(v7 + 3) |= 1u;
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a1, 0, v5, 1);
    return;
  }
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    LOBYTE(v6) = *(_BYTE *)v7 == 4;
    v11 = *(_BYTE *)v7 != 4;
    v12 = 0;
    if ( *(_BYTE *)v7 == 4 )
      v12 = *(_DWORD *)(v7 + 8);
    v13 = *(_DWORD *)(v7 + 8);
    if ( *(_BYTE *)v7 == 4 )
      v13 = 0;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v13, v12, v11, (_DWORD)v6, 0);
    v6 = (struct _MDL *)v78;
    v93 = v81;
    v8 = v92;
    v4 = v77;
  }
  v15 = 0;
  Length = v8 & *(_DWORD *)(v4 + 472);
  v16 = *(_BYTE *)(v4 + 480);
  v78 = (__int64)(v8 + v9 + *(unsigned int *)(v4 + 472)) >> v16;
  v17 = v8 >> v16;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v17, (LONGLONG *)v80, (LONGLONG *)v76, 0LL, 0LL, 0LL, 0LL) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_ee68a842117130aa93145af5dd8eb6d8_Traceguids);
    }
    KeBugCheckEx(0x24u, 0xAF000C0966uLL, v17, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  }
  v77 = Length + (*(_QWORD *)v80 << *(_BYTE *)(v4 + 480));
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = v9;
  v89 = *(_QWORD *)(a1 + 184);
  if ( IoGetTopLevelIrp() )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v32 = v93;
    if ( *((_QWORD *)TopLevelIrp + 2) )
      v32 = 2LL;
    v93 = v32;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v18 = v93;
    v84 = v93;
    v19 = (_BYTE *)v89;
    if ( *(_BYTE *)v89 == 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x4446744Eu);
      P = PoolWithTag;
      v34 = a2;
      if ( !PoolWithTag )
        goto LABEL_42;
      NtfsEncryptPagingFileBuffer(v4, a2, a1, v92, 0, v9, 0, (__int64)PoolWithTag);
      v18 = v93;
      v19 = (_BYTE *)v89;
    }
  }
  else
  {
    v18 = v93;
    v19 = (_BYTE *)v89;
  }
  v20 = *(_QWORD *)v76;
  v21 = v78;
  if ( *(_QWORD *)v76 + v17 >= v78 )
  {
    if ( *(_QWORD *)(a2 + 488) && *v19 == 4 )
    {
      v22 = P;
      if ( *(int *)(a2 + 184) >= 0 )
      {
        Mdl = IoAllocateMdl(P, v9, 0, 0, 0LL);
        v6 = Mdl;
        if ( Mdl )
        {
          MmBuildMdlForNonPagedPool(Mdl);
          *(_QWORD *)(a1 + 8) = v6;
          goto LABEL_15;
        }
        ExFreePoolWithTag(P, 0);
        v34 = a2;
LABEL_42:
        NtfsPagingFileIoWithNoAllocation(a1, v34);
        return;
      }
    }
    else
    {
      v22 = P;
    }
LABEL_15:
    v23 = v77;
    *(_QWORD *)(v89 + 24) = v77;
    *(_DWORD *)(v89 + 16) = v92;
    if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
    {
      v36 = *(_QWORD *)(a1 + 184);
      *(_QWORD *)(v36 - 16) = &NtfsSyncPagingFileCompletionRoutine;
      *(_QWORD *)(v36 - 8) = &Event;
      *(_BYTE *)(v36 - 69) = -32;
    }
    else
    {
      v24 = ((unsigned __int8)~*(_BYTE *)(v4 + 4) >> 6) & 1;
      v25 = *(_QWORD *)(a1 + 184);
      *(_QWORD *)(v25 - 16) = NtfsPagingFileCompletionRoutine;
      *(_QWORD *)(v25 - 8) = v93;
      *(_BYTE *)(v25 - 69) = 0;
      v26 = 0;
      if ( (_BYTE)v24 )
        v26 = 64;
      *(_BYTE *)(v25 - 69) = v26;
      *(_BYTE *)(v25 - 69) |= 0xA0u;
    }
    v27 = *(_QWORD *)(a1 + 184);
    *(_BYTE *)(v27 - 70) |= 2u;
    *(_BYTE *)(v27 - 72) = **(_BYTE **)(a1 + 184);
    *(_DWORD *)(v27 - 64) = v9;
    *(_QWORD *)(v27 - 48) = v23;
    Lengtha = *(_BYTE *)(v27 - 72);
    v28 = *(_DWORD *)(a2 + 184);
    if ( v28 >= 0
      || *(_DWORD *)(a2 + 240) != 128
      || !*(_QWORD *)(a2 + 488)
      || (v28 & 0x6000000) != 0
      && ((v28 & 0x2000000) == 0 || *(_QWORD *)(a2 + 592) <= v92)
      && ((v28 & 0x4000000) == 0 || *(_QWORD *)(a2 + 592) > v92)
      || !qword_1C0084290 )
    {
      goto LABEL_20;
    }
    _guard_dispatch_icall_fptr();
    if ( *(_BYTE *)(v27 - 72) == 4 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
      {
        v39 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_63:
        McTemplateK0ixqzr2(
          v37,
          (_DWORD)v39,
          v38,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 432LL),
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
      }
    }
    else if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
    {
      v39 = &EFS_OFFLOADING_READ_FILE;
      goto LABEL_63;
    }
LABEL_20:
    *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
    NtfsCallStorageDriver(*(_QWORD *)(v4 + 216), a1, v4, (_QWORD *)a2, NtfsReserveStackStorage, 0LL);
    if ( NtfsDiskAccountingEnabled )
    {
      v29 = 0LL;
      if ( Lengtha == 4 )
        v29 = (unsigned int)v9;
      v30 = (unsigned int)v9;
      if ( Lengtha == 4 )
        v30 = 0LL;
      FsRtlUpdateDiskCounters(v30, v29);
    }
    if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      if ( v22 )
      {
        IoFreeMdl(v6);
        ExFreePoolWithTag(v22, 0);
        v40 = v79;
      }
      else
      {
        v40 = v79;
        NtfsDecryptPagingFileBuffer(v4, a2, v79, v92, v9);
      }
      *(_QWORD *)(a1 + 8) = v40;
      IofCompleteRequest((PIRP)a1, 1);
    }
    return;
  }
  v72 = &v71;
  v71 = (__int64 *)&v71;
  v75 = 0;
  v94 = v18 | 1;
  v81 = v18 | 1;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
    v41 = *(_QWORD *)(a1 + 184);
    *(_OWORD *)(v41 - 72) = *(_OWORD *)v41;
    *(_OWORD *)(v41 - 56) = *(_OWORD *)(v41 + 16);
    *(_OWORD *)(v41 - 40) = *(_OWORD *)(v41 + 32);
    *(_QWORD *)(v41 - 24) = *(_QWORD *)(v41 + 48);
    *(_BYTE *)(v41 - 69) = 0;
    v42 = *(_QWORD *)(a1 + 184);
    *(_QWORD *)(v42 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v42 - 8) = &Event;
    *(_BYTE *)(v42 - 69) = 0;
    *(_BYTE *)(v42 - 69) = 64;
    *(_BYTE *)(v42 - 69) = -64;
    *(_BYTE *)(v42 - 69) = -32;
    --*(_BYTE *)(a1 + 67);
    *(_QWORD *)(a1 + 184) -= 72LL;
    v20 = *(_QWORD *)v76;
  }
  v43 = v89;
  while ( 1 )
  {
    v44 = v20 + v17;
    v45 = ((_DWORD)v20 << *(_DWORD *)(v4 + 480)) - Length;
    v46 = v9 - v15;
    if ( v44 < v21 )
      v46 = v45;
    Lengthb = v46;
    LOBYTE(v45) = *(_BYTE *)(*(_QWORD *)(v4 + 216) + 76LL) + 1;
    AssociatedIrp = IoMakeAssociatedIrpEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL), v45);
    v48 = (_IRP *)AssociatedIrp;
    v90 = AssociatedIrp;
    if ( !AssociatedIrp )
      break;
    v49 = (__int64 ***)(AssociatedIrp + 168);
    v50 = v72;
    if ( *v72 != (__int64 *)&v71 )
      __fastfail(3u);
    *v49 = &v71;
    v49[1] = v50;
    *v50 = (__int64 *)v49;
    v72 = (__int64 **)v49;
    if ( *(_QWORD *)(a2 + 488) && *(_BYTE *)v43 == 4 && *(int *)(a2 + 184) >= 0 )
    {
      v51 = P;
      v52 = IoAllocateMdl((char *)P + v15, Lengthb, 0, 0, v48);
      if ( !v52 )
      {
        v15 = 0;
        v74 = 0;
        goto LABEL_112;
      }
      MmBuildMdlForNonPagedPool(v52);
    }
    else
    {
      v53 = IoAllocateMdl((PVOID)(v15 + *(_QWORD *)(a1 + 112)), Lengthb, 0, 0, v48);
      if ( !v53 )
        break;
      IoBuildPartialMdl(*(PMDL *)(a1 + 8), v53, (PVOID)(v15 + *(_QWORD *)(a1 + 112)), Lengthb);
    }
    v82 = v17 << *(_BYTE *)(v4 + 480);
    ++v75;
    v54 = v90;
    --*(_BYTE *)(v90 + 67);
    *(_QWORD *)(v90 + 184) -= 72LL;
    v55 = *(_QWORD *)(v90 + 184);
    *(_BYTE *)v55 = **(_BYTE **)(a1 + 184);
    *(_QWORD *)(v55 + 48) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 48LL);
    *(_QWORD *)(v55 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL);
    *(_DWORD *)(v55 + 8) = Lengthb;
    v56 = v77;
    *(_QWORD *)(v55 + 24) = v77;
    *(_DWORD *)(v55 + 16) = v82;
    v91 = ((unsigned __int8)~*(_BYTE *)(v4 + 4) >> 6) & 1;
    v57 = *(_QWORD *)(v54 + 184);
    *(_QWORD *)(v57 - 16) = NtfsPagingFileCompletionRoutine;
    *(_QWORD *)(v57 - 8) = v94;
    *(_BYTE *)(v57 - 69) = 0;
    if ( (_BYTE)v91 )
      *(_BYTE *)(v57 - 69) = 64;
    *(_BYTE *)(v57 - 69) |= 0x80u;
    *(_BYTE *)(v57 - 69) |= 0x20u;
    v43 = *(_QWORD *)(v54 + 184) - 72LL;
    *(_BYTE *)v43 = **(_BYTE **)(a1 + 184);
    *(_DWORD *)(v43 + 8) = Lengthb;
    *(_QWORD *)(v43 + 24) = v56;
    *(_BYTE *)(v43 + 2) |= 2u;
    v58 = *(_DWORD *)(a2 + 184);
    if ( v58 < 0
      && *(_DWORD *)(a2 + 240) == 128
      && *(_QWORD *)(a2 + 488)
      && ((v58 & 0x6000000) == 0
       || (v58 & 0x2000000) != 0 && *(_QWORD *)(a2 + 592) > v92
       || (v58 & 0x4000000) != 0 && *(_QWORD *)(a2 + 592) <= v92)
      && qword_1C0084290 )
    {
      _guard_dispatch_icall_fptr();
      if ( *(_BYTE *)v43 == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
          goto LABEL_105;
        v61 = &EFS_OFFLOADING_WRITE_FILE;
      }
      else
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
          goto LABEL_105;
        v61 = &EFS_OFFLOADING_READ_FILE;
      }
      McTemplateK0ixqzr2(
        v59,
        (_DWORD)v61,
        v60,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 432LL),
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
    }
LABEL_105:
    v15 += Lengthb;
    v74 = v15;
    Length = 0;
    v17 += *(_QWORD *)v76;
    v85 = v17;
    if ( v15 == (_DWORD)v9 )
      goto LABEL_111;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v17, (LONGLONG *)v80, (LONGLONG *)v76, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_ee68a842117130aa93145af5dd8eb6d8_Traceguids);
      }
      KeBugCheckEx(0x24u, 0xB0000C0B6DuLL, v17, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v77 = *(_QWORD *)v80 << *(_BYTE *)(v4 + 480);
    v20 = *(_QWORD *)v76;
    v21 = v78;
  }
  v15 = 0;
  v74 = 0;
LABEL_111:
  v51 = P;
LABEL_112:
  if ( v15 != (_DWORD)v9 )
  {
    NtfsPagingFileIoWithNoAllocation(a1, a2);
    goto LABEL_132;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  *(_DWORD *)(a1 + 24) = v75;
  v62 = **(_BYTE **)(a1 + 184);
  while ( 1 )
  {
    v63 = v71;
    if ( v71 == (__int64 *)&v71 )
      break;
    v64 = (__int64)(v71 - 21);
    v65 = (__int64 *)*v71;
    if ( (__int64 **)v71[1] != &v71 || (__int64 *)v65[1] != v71 )
      __fastfail(3u);
    v71 = (__int64 *)*v71;
    v65[1] = (__int64)&v71;
    NtfsCallStorageDriver(*(_QWORD *)(v4 + 216), v64, v4, (_QWORD *)a2, NtfsReserveStackStorage, 0LL);
  }
  if ( NtfsDiskAccountingEnabled )
  {
    v66 = 0LL;
    if ( v62 == 4 )
      v66 = (unsigned int)v9;
    v67 = (unsigned int)v9;
    if ( v62 == 4 )
      v67 = 0LL;
    FsRtlUpdateDiskCounters(v67, v66);
    v63 = v71;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( v51 )
      ExFreePoolWithTag(v51, 0);
    else
      NtfsDecryptPagingFileBuffer(v4, a2, v79, v92, v9);
    IofCompleteRequest((PIRP)a1, 1);
LABEL_132:
    v63 = v71;
  }
  while ( v63 != (__int64 *)&v71 )
  {
    v68 = (_IRP *)(v63 - 21);
    v69 = (__int64 *)*v63;
    if ( (__int64 **)v63[1] != &v71 || (__int64 *)v69[1] != v63 )
      __fastfail(3u);
    v71 = (__int64 *)*v63;
    v69[1] = (__int64)&v71;
    v70 = (struct _MDL *)*((_QWORD *)v68 + 1);
    if ( v70 )
    {
      IoFreeMdl(v70);
      *((_QWORD *)v68 + 1) = 0LL;
    }
    IoFreeIrp(v68);
    v63 = v71;
  }
}
