/*
 * XREFs of NtfsPagingFileIo @ 0x1C00263D0
 * Callers:
 *     NtfsFsdRead @ 0x1C000B750 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0014370 (NtfsFsdWrite.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0003238 (NtfsCallStorageDriver.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C003A218 (WPP_SF_.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C003B4DC (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C003B6F4 (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003BAF0 (NtfsPagingFileIoWithNoAllocation.c)
 *     Template_ixqzr2 @ 0x1C003C670 (Template_ixqzr2.c)
 */

void __fastcall NtfsPagingFileIo(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdi
  SIZE_T v8; // r12
  struct _KTHREAD *CurrentThread; // rcx
  BOOL v10; // r14d
  BOOL v11; // esi
  unsigned int v12; // edi
  unsigned int v13; // ebx
  PEPROCESS ThreadProcess; // rax
  unsigned int v15; // ebx
  char v16; // cl
  __int64 v17; // rdi
  __int64 v18; // r14
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  struct _MDL *v22; // rdi
  __int64 v23; // r8
  int v24; // edx
  __int64 v25; // rcx
  char v26; // al
  __int64 v27; // rbx
  bool v28; // r14
  __int64 v29; // rcx
  PIRP TopLevelIrp; // rax
  __int64 v31; // rcx
  PVOID PoolWithTag; // rax
  int v33; // edx
  struct _MDL *v34; // rax
  __int64 v35; // rax
  int v36; // ecx
  int v37; // r8d
  void *v38; // rdx
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 AssociatedIrp; // rax
  _IRP *v43; // rdx
  __int64 ***v44; // rax
  __int64 **v45; // rcx
  ULONG v46; // r14d
  struct _MDL *v47; // rax
  struct _MDL *v48; // rdx
  PMDL v49; // r9
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rdx
  ULONG v53; // eax
  int v54; // ecx
  int v55; // r8d
  void *v56; // rdx
  bool v57; // bl
  __int64 *v58; // rcx
  __int64 v59; // rdx
  __int64 *v60; // rax
  __int64 v61; // rcx
  _IRP *v62; // rbx
  __int64 *v63; // rax
  struct _MDL *v64; // rcx
  __int64 *v65; // [rsp+50h] [rbp-B8h] BYREF
  __int64 **v66; // [rsp+58h] [rbp-B0h]
  unsigned int v67; // [rsp+60h] [rbp-A8h]
  int v68; // [rsp+64h] [rbp-A4h]
  PVOID P; // [rsp+68h] [rbp-A0h]
  int v70[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v71; // [rsp+78h] [rbp-90h]
  __int64 v72; // [rsp+80h] [rbp-88h]
  __int64 v73; // [rsp+88h] [rbp-80h]
  int v74[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v75; // [rsp+98h] [rbp-70h]
  __int64 v76; // [rsp+A0h] [rbp-68h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-60h] BYREF
  int v78; // [rsp+C0h] [rbp-48h]
  __int64 v79; // [rsp+C8h] [rbp-40h]
  ULONG Length; // [rsp+110h] [rbp+8h]
  ULONG Lengtha; // [rsp+110h] [rbp+8h]
  PMDL Mdl; // [rsp+118h] [rbp+10h]
  PMDL Mdla; // [rsp+118h] [rbp+10h]
  int Mdlb; // [rsp+118h] [rbp+10h]
  __int64 v85; // [rsp+120h] [rbp+18h]
  __int64 v86; // [rsp+120h] [rbp+18h]
  __int64 v87; // [rsp+128h] [rbp+20h]

  v71 = *(_QWORD *)(a2 + 176);
  v4 = v71;
  v5 = 0LL;
  Mdl = 0LL;
  v72 = 0LL;
  v73 = *(_QWORD *)(a1 + 8);
  v85 = 0LL;
  v75 = 0LL;
  P = 0LL;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v71 + 240) + 16LL) + 48LL) &= ~2u;
  v6 = *(_QWORD *)(a1 + 184);
  v7 = *(_QWORD *)(v6 + 24);
  v87 = v7;
  v8 = *(unsigned int *)(v6 + 8);
  if ( !(_DWORD)v8 )
  {
    *(_BYTE *)(v6 + 3) |= 1u;
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a1, 0, v5, 1);
    return;
  }
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v10 = *(_BYTE *)v6 == 4;
    v11 = *(_BYTE *)v6 != 4;
    v12 = 0;
    if ( *(_BYTE *)v6 == 4 )
      v12 = *(_DWORD *)(v6 + 8);
    v13 = *(_DWORD *)(v6 + 8);
    if ( *(_BYTE *)v6 == 4 )
      v13 = 0;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v13, v12, v11, v10, 0);
    Mdl = (PMDL)v72;
    v85 = v75;
    v7 = v87;
    v4 = v71;
  }
  v15 = 0;
  Length = v7 & *(_DWORD *)(v4 + 472);
  v16 = *(_BYTE *)(v4 + 480);
  v72 = (__int64)(v7 + v8 + *(unsigned int *)(v4 + 472)) >> v16;
  v17 = v7 >> v16;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v17, (LONGLONG *)v74, (LONGLONG *)v70, 0LL, 0LL, 0LL, 0LL) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_2a0690864e8b36e3041011c63f01a049_Traceguids);
    }
    KeBugCheckEx(0x24u, 0xAF000C095FuLL, v17, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  }
  v71 = Length + (*(_QWORD *)v74 << *(_BYTE *)(v4 + 480));
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = v8;
  v18 = *(_QWORD *)(a1 + 184);
  if ( IoGetTopLevelIrp() )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v31 = v85;
    if ( *((_QWORD *)TopLevelIrp + 2) )
      v31 = 2LL;
    v85 = v31;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v19 = v85;
    v78 = v85;
    if ( *(_BYTE *)v18 == 4 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x4446744Eu);
      P = PoolWithTag;
      v33 = a2;
      if ( !PoolWithTag )
        goto LABEL_40;
      NtfsEncryptPagingFileBuffer(v4, a2, a1, v87, 0, v8, 0, (__int64)PoolWithTag);
      v19 = v85;
    }
  }
  else
  {
    v19 = v85;
  }
  v20 = *(_QWORD *)v70;
  v21 = v72;
  if ( *(_QWORD *)v70 + v17 >= v72 )
  {
    if ( !*(_QWORD *)(a2 + 488) || *(_BYTE *)v18 != 4 || *(int *)(a2 + 184) < 0 )
    {
      v22 = Mdl;
LABEL_15:
      v23 = v71;
      *(_QWORD *)(v18 + 24) = v71;
      *(_DWORD *)(v18 + 16) = v87;
      if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
      {
        v35 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v35 - 16) = &NtfsSyncPagingFileCompletionRoutine;
        *(_QWORD *)(v35 - 8) = &Event;
        *(_BYTE *)(v35 - 69) = -32;
      }
      else
      {
        v24 = ((unsigned __int8)~*(_BYTE *)(v4 + 4) >> 6) & 1;
        v25 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v25 - 16) = NtfsPagingFileCompletionRoutine;
        *(_QWORD *)(v25 - 8) = v85;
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
      *(_DWORD *)(v27 - 64) = v8;
      *(_QWORD *)(v27 - 48) = v23;
      v28 = *(_BYTE *)(v27 - 72) == 4;
      if ( *(int *)(a2 + 184) >= 0 || *(_DWORD *)(a2 + 240) != 128 || !*(_QWORD *)(a2 + 488) || !qword_1C007F270 )
        goto LABEL_20;
      _guard_dispatch_icall_fptr();
      if ( *(_BYTE *)(v27 - 72) == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
        {
          v38 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_56:
          Template_ixqzr2(
            v36,
            (_DWORD)v38,
            v37,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 432LL),
            *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
      {
        v38 = &EFS_OFFLOADING_READ_FILE;
        goto LABEL_56;
      }
LABEL_20:
      *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
      NtfsCallStorageDriver(*(_QWORD *)(v4 + 216), a1, v4, (_QWORD *)a2, NtfsReserveStackStorage, 0LL);
      if ( NtfsDiskAccountingEnabled )
      {
        v29 = (unsigned int)v8;
        if ( v28 )
          v29 = 0LL;
        FsRtlUpdateDiskCounters(v29, v28 ? (unsigned int)v8 : 0);
      }
      if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        if ( P )
        {
          IoFreeMdl(v22);
          ExFreePoolWithTag(P, 0);
          v39 = v73;
        }
        else
        {
          v39 = v73;
          NtfsDecryptPagingFileBuffer(v4, a2, v73, v87, v8);
        }
        *(_QWORD *)(a1 + 8) = v39;
        IofCompleteRequest((PIRP)a1, 1);
      }
      return;
    }
    v34 = IoAllocateMdl(P, v8, 0, 0, 0LL);
    v22 = v34;
    if ( v34 )
    {
      MmBuildMdlForNonPagedPool(v34);
      *(_QWORD *)(a1 + 8) = v22;
      goto LABEL_15;
    }
    ExFreePoolWithTag(P, 0);
    v33 = a2;
LABEL_40:
    NtfsPagingFileIoWithNoAllocation(a1, v33);
    return;
  }
  v66 = &v65;
  v65 = (__int64 *)&v65;
  v68 = 0;
  v86 = v19 | 1;
  v75 = v19 | 1;
  if ( !*(_QWORD *)(a2 + 488) || *(int *)(a2 + 184) < 0 )
    goto LABEL_67;
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  v40 = *(_QWORD *)(a1 + 184);
  *(_OWORD *)(v40 - 72) = *(_OWORD *)v40;
  *(_OWORD *)(v40 - 56) = *(_OWORD *)(v40 + 16);
  *(_OWORD *)(v40 - 40) = *(_OWORD *)(v40 + 32);
  *(_QWORD *)(v40 - 24) = *(_QWORD *)(v40 + 48);
  *(_BYTE *)(v40 - 69) = 0;
  v41 = *(_QWORD *)(a1 + 184);
  *(_QWORD *)(v41 - 16) = NtfsSimpleCompletionRoutine;
  *(_QWORD *)(v41 - 8) = &Event;
  *(_BYTE *)(v41 - 69) = 0;
  *(_BYTE *)(v41 - 69) = 64;
  *(_BYTE *)(v41 - 69) = -64;
  *(_BYTE *)(v41 - 69) = -32;
  --*(_BYTE *)(a1 + 67);
  *(_QWORD *)(a1 + 184) -= 72LL;
  while ( 1 )
  {
    v20 = *(_QWORD *)v70;
LABEL_67:
    Lengtha = ((_DWORD)v20 << *(_DWORD *)(v4 + 480)) - Length;
    if ( v20 + v17 >= v21 )
      Lengtha = v8 - v15;
    LOBYTE(v21) = *(_BYTE *)(*(_QWORD *)(v4 + 216) + 76LL) + 1;
    AssociatedIrp = IoMakeAssociatedIrpEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL), v21);
    v43 = (_IRP *)AssociatedIrp;
    Mdla = (PMDL)AssociatedIrp;
    if ( !AssociatedIrp )
      break;
    v44 = (__int64 ***)(AssociatedIrp + 168);
    v45 = v66;
    if ( *v66 != (__int64 *)&v65 )
      __fastfail(3u);
    *v44 = &v65;
    v44[1] = v45;
    *v45 = (__int64 *)v44;
    v66 = (__int64 **)v44;
    if ( *(_QWORD *)(a2 + 488) && *(_BYTE *)v18 == 4 && *(int *)(a2 + 184) >= 0 )
    {
      v46 = Lengtha;
      v47 = IoAllocateMdl((char *)P + v15, Lengtha, 0, 0, v43);
      if ( !v47 )
        break;
      MmBuildMdlForNonPagedPool(v47);
    }
    else
    {
      v46 = Lengtha;
      v48 = IoAllocateMdl((PVOID)(*(_QWORD *)(a1 + 112) + v15), Lengtha, 0, 0, v43);
      if ( !v48 )
        break;
      IoBuildPartialMdl(*(PMDL *)(a1 + 8), v48, (PVOID)(*(_QWORD *)(a1 + 112) + v15), Lengtha);
    }
    v76 = v17 << *(_BYTE *)(v4 + 480);
    ++v68;
    v49 = Mdla;
    --BYTE3(Mdla[1].Process);
    *(_QWORD *)&Mdla[3].ByteCount -= 72LL;
    v50 = *(_QWORD *)&Mdla[3].ByteCount;
    *(_BYTE *)v50 = **(_BYTE **)(a1 + 184);
    *(_QWORD *)(v50 + 48) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 48LL);
    *(_QWORD *)(v50 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL);
    *(_DWORD *)(v50 + 8) = v46;
    v51 = v71;
    *(_QWORD *)(v50 + 24) = v71;
    *(_DWORD *)(v50 + 16) = v76;
    Mdlb = ((unsigned __int8)~*(_BYTE *)(v4 + 4) >> 6) & 1;
    v52 = *(_QWORD *)&v49[3].ByteCount;
    *(_QWORD *)(v52 - 16) = NtfsPagingFileCompletionRoutine;
    *(_QWORD *)(v52 - 8) = v86;
    *(_BYTE *)(v52 - 69) = 0;
    if ( (_BYTE)Mdlb )
      *(_BYTE *)(v52 - 69) = 64;
    *(_BYTE *)(v52 - 69) |= 0x80u;
    *(_BYTE *)(v52 - 69) |= 0x20u;
    v18 = *(_QWORD *)&v49[3].ByteCount - 72LL;
    *(_BYTE *)v18 = **(_BYTE **)(a1 + 184);
    v53 = Lengtha;
    *(_DWORD *)(v18 + 8) = Lengtha;
    *(_QWORD *)(v18 + 24) = v51;
    *(_BYTE *)(v18 + 2) |= 2u;
    if ( *(int *)(a2 + 184) < 0 && *(_DWORD *)(a2 + 240) == 128 && *(_QWORD *)(a2 + 488) && qword_1C007F270 )
    {
      _guard_dispatch_icall_fptr();
      if ( *(_BYTE *)v18 == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
        {
          v56 = &EFS_OFFLOADING_WRITE_FILE;
          goto LABEL_91;
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
      {
        v56 = &EFS_OFFLOADING_READ_FILE;
LABEL_91:
        Template_ixqzr2(
          v54,
          (_DWORD)v56,
          v55,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 432LL),
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
      }
      v53 = Lengtha;
    }
    v15 += v53;
    v67 = v15;
    Length = 0;
    v17 += *(_QWORD *)v70;
    v79 = v17;
    if ( v15 == (_DWORD)v8 )
      goto LABEL_99;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v17, (LONGLONG *)v74, (LONGLONG *)v70, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_2a0690864e8b36e3041011c63f01a049_Traceguids);
      }
      KeBugCheckEx(0x24u, 0xB0000C0B54uLL, v17, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v71 = *(_QWORD *)v74 << *(_BYTE *)(v4 + 480);
    v21 = v72;
  }
  v15 = 0;
  v67 = 0;
LABEL_99:
  if ( v15 != (_DWORD)v8 )
  {
    NtfsPagingFileIoWithNoAllocation(a1, a2);
    goto LABEL_117;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  *(_DWORD *)(a1 + 24) = v68;
  v57 = **(_BYTE **)(a1 + 184) == 4;
  while ( 1 )
  {
    v58 = v65;
    if ( v65 == (__int64 *)&v65 )
      break;
    v59 = (__int64)(v65 - 21);
    v60 = (__int64 *)*v65;
    if ( (__int64 **)v65[1] != &v65 || (__int64 *)v60[1] != v65 )
      __fastfail(3u);
    v65 = (__int64 *)*v65;
    v60[1] = (__int64)&v65;
    NtfsCallStorageDriver(*(_QWORD *)(v4 + 216), v59, v4, (_QWORD *)a2, NtfsReserveStackStorage, 0LL);
  }
  if ( NtfsDiskAccountingEnabled )
  {
    v61 = (unsigned int)v8;
    if ( v57 )
      v61 = 0LL;
    FsRtlUpdateDiskCounters(v61, v57 ? (unsigned int)v8 : 0);
    v58 = v65;
  }
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( P )
      ExFreePoolWithTag(P, 0);
    else
      NtfsDecryptPagingFileBuffer(v4, a2, v73, v87, v8);
    IofCompleteRequest((PIRP)a1, 1);
LABEL_117:
    v58 = v65;
  }
  while ( v58 != (__int64 *)&v65 )
  {
    v62 = (_IRP *)(v58 - 21);
    v63 = (__int64 *)*v58;
    if ( (__int64 **)v58[1] != &v65 || (__int64 *)v63[1] != v58 )
      __fastfail(3u);
    v65 = (__int64 *)*v58;
    v63[1] = (__int64)&v65;
    v64 = (struct _MDL *)*((_QWORD *)v62 + 1);
    if ( v64 )
    {
      IoFreeMdl(v64);
      *((_QWORD *)v62 + 1) = 0LL;
    }
    IoFreeIrp(v62);
    v58 = v65;
  }
}
