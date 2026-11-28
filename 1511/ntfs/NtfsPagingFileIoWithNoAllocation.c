/*
 * XREFs of NtfsPagingFileIoWithNoAllocation @ 0x1C0039F28
 * Callers:
 *     NtfsPagingFileIo @ 0x1C0024428 (NtfsPagingFileIo.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsCallStorageDriver @ 0x1C0018910 (NtfsCallStorageDriver.c)
 *     WPP_SF_ @ 0x1C0023D28 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C0039948 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0039B44 (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPostHotFix @ 0x1C003B42C (NtfsPostHotFix.c)
 *     Template_ixqzr2 @ 0x1C003B888 (Template_ixqzr2.c)
 */

void __fastcall NtfsPagingFileIoWithNoAllocation(__int64 a1, __int64 a2, __int64 a3, ULONG a4)
{
  __int64 v5; // rdi
  __int64 v7; // r15
  char v8; // cl
  unsigned int v9; // ebx
  ULONG v10; // r13d
  unsigned __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // r12
  PVOID PoolWithTag; // rax
  bool i; // zf
  char v17; // al
  __int64 v18; // rdx
  unsigned int v19; // ecx
  unsigned int v20; // r12d
  ULONG v21; // r13d
  struct _MDL *v22; // rax
  __int64 v23; // rdx
  void *v24; // r8
  _BYTE *v25; // rdi
  char v26; // al
  __int64 v27; // r8
  int v28; // ecx
  int v29; // r8d
  void *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  bool v33; // bl
  __int64 v34; // rcx
  NTSTATUS v35; // ebx
  int v36; // eax
  BOOLEAN IsTotalDeviceFailure; // al
  bool v38; // di
  PMDL v39; // r8
  char v40; // al
  NTSTATUS v41; // edx
  int v42; // r8d
  PMDL v43; // r8
  char v44; // [rsp+50h] [rbp-B0h]
  unsigned int v45; // [rsp+54h] [rbp-ACh]
  int v46[2]; // [rsp+58h] [rbp-A8h] BYREF
  NTSTATUS Status; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+68h] [rbp-98h]
  __int64 v49; // [rsp+70h] [rbp-90h]
  ULONG v50; // [rsp+78h] [rbp-88h]
  __int64 v51; // [rsp+80h] [rbp-80h]
  PMDL SourceMdl; // [rsp+88h] [rbp-78h]
  int v53[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v54; // [rsp+98h] [rbp-68h]
  int v55[2]; // [rsp+A0h] [rbp-60h] BYREF
  struct _KEVENT Event; // [rsp+A8h] [rbp-58h] BYREF
  struct _MDL MemoryDescriptorList[4]; // [rsp+C0h] [rbp-40h] BYREF

  v5 = *(_QWORD *)(a2 + 176);
  SourceMdl = *(PMDL *)(a1 + 8);
  v7 = 0LL;
  v44 = 0;
  v45 = 0;
  *(_QWORD *)v46 = a3;
  v8 = *(_BYTE *)(v5 + 472);
  v9 = *(_DWORD *)(v5 + 464);
  v10 = a4;
  v11 = a4 + (unsigned __int64)v9;
  v50 = a4;
  v48 = v5;
  v12 = a3 & v9;
  v54 = (__int64)(a3 + v11) >> v8;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  memset(MemoryDescriptorList, 0, 0xB8uLL);
  v13 = 0LL;
  v14 = *(__int64 *)v46 >> *(_BYTE *)(v5 + 472);
  v51 = v14;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 && **(_BYTE **)(a1 + 184) == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x4446744Eu);
    v13 = 0LL;
    v7 = (__int64)PoolWithTag;
    if ( PoolWithTag )
    {
      NtfsEncryptPagingFileBuffer(v5, a2, a1, *(__int64 *)v46, 0, v10, 0, (__int64)PoolWithTag);
      v13 = 0LL;
    }
    else
    {
      v44 = 1;
    }
  }
  for ( i = v10 == 0; !i; i = v10 == v19 )
  {
    v17 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v14, (LONGLONG *)v55, (LONGLONG *)v53, 0LL, 0LL, 0LL, 0LL);
    v13 = 0LL;
    if ( !v17 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_2131343d2e689e80af5a803b58867b41_Traceguids);
      }
      KeBugCheckEx(0x24u, 0xAE000C079EuLL, v14, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v18 = *(_QWORD *)v53;
    v19 = v45;
    v20 = (v53[0] << *(_DWORD *)(v5 + 472)) - v12;
    v49 = v12 + (*(_QWORD *)v55 << *(_BYTE *)(v5 + 472));
    if ( *(_QWORD *)v53 + v51 >= v54 )
      v20 = v10 - v45;
    if ( v20 )
    {
      while ( 1 )
      {
        v21 = v20;
        if ( v20 > 0x10000 )
          v21 = 0x10000;
        v22 = SourceMdl;
        *(_QWORD *)(a1 + 8) = SourceMdl;
        if ( v44 )
        {
          v21 = v20;
          if ( v20 > 0x1000 )
            v21 = 4096;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 5744));
          v7 = *(_QWORD *)(v5 + 5728);
          NtfsEncryptPagingFileBuffer(v5, a2, a1, *(__int64 *)v46, v45, v21, 1, v7);
          MemoryDescriptorList[0].ByteCount = v21;
          MemoryDescriptorList[0].Next = 0LL;
          MemoryDescriptorList[0].MdlFlags = 0;
          MemoryDescriptorList[0].StartVa = (PVOID)(v7 & 0xFFFFFFFFFFFFF000uLL);
          MemoryDescriptorList[0].Size = 8 * (((v21 + (unsigned __int64)(v7 & 0xFFF) + 4095) >> 12) + 6);
          MemoryDescriptorList[0].ByteOffset = v7 & 0xFFF;
          MmBuildMdlForNonPagedPool(MemoryDescriptorList);
        }
        else if ( v7 )
        {
          v23 = v7 + v19;
          MemoryDescriptorList[0].Next = 0LL;
          MemoryDescriptorList[0].MdlFlags = 0;
          MemoryDescriptorList[0].ByteCount = v21;
          MemoryDescriptorList[0].StartVa = (PVOID)(v23 & 0xFFFFFFFFFFFFF000uLL);
          MemoryDescriptorList[0].Size = 8 * (((v21 + (unsigned __int64)(v23 & 0xFFF) + 4095) >> 12) + 6);
          MemoryDescriptorList[0].ByteOffset = v23 & 0xFFF;
          MmBuildMdlForNonPagedPool(MemoryDescriptorList);
        }
        else
        {
          v24 = (void *)(*(_QWORD *)(a1 + 112) + v19);
          MemoryDescriptorList[0].Size = 184;
          IoBuildPartialMdl(v22, MemoryDescriptorList, v24, v21);
        }
        v25 = *(_BYTE **)(a1 + 184);
        *(_QWORD *)(a1 + 8) = MemoryDescriptorList;
        v26 = *v25;
        *(v25 - 70) |= 2u;
        *(v25 - 72) = v26;
        *((_QWORD *)v25 - 6) = v49;
        *((_DWORD *)v25 - 16) = v21;
        if ( *(int *)(a2 + 184) < 0 && *(_DWORD *)(a2 + 240) == 128 )
        {
          v27 = *(_QWORD *)(a2 + 488);
          if ( v27 )
          {
            if ( qword_1C0073FF0 )
            {
              qword_1C0073FF0(v46, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 348LL), v27, a1);
              if ( *(v25 - 72) == 4 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) == 0 )
                  goto LABEL_32;
                v30 = &EFS_OFFLOADING_WRITE_FILE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) == 0 )
                  goto LABEL_32;
                v30 = &EFS_OFFLOADING_READ_FILE;
              }
              Template_ixqzr2(
                v28,
                (_DWORD)v30,
                v29,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 424LL),
                *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
            }
          }
        }
LABEL_32:
        v31 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v31 - 16) = NtfsSimpleCompletionRoutine;
        *(_QWORD *)(v31 - 8) = &Event;
        v32 = v48;
        *(_BYTE *)(v31 - 69) = -32;
        v33 = *(v25 - 72) == 4;
        NtfsCallStorageDriver(*(_QWORD *)(v32 + 208), a1, NtfsReserveStackStorage, &Status);
        if ( NtfsDiskAccountingEnabled )
        {
          v34 = v21;
          if ( v33 )
            v34 = 0LL;
          FsRtlUpdateDiskCounters(v34, v33 ? v21 : 0);
        }
        v35 = Status;
        if ( Status == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v35 = *(_DWORD *)(a1 + 48);
          Status = v35;
        }
        if ( v35 == -1073741670 )
          ++NtfsFailedHandedOffPagingFileOps;
        v13 = 0LL;
        if ( v44 )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v48 + 5744));
          v13 = 0LL;
          v7 = 0LL;
        }
        v36 = *(_DWORD *)(a1 + 48);
        if ( v36 <= -1 || (unsigned int)(v36 - 1073741834) <= 1 )
        {
          IsTotalDeviceFailure = FsRtlIsTotalDeviceFailure(v35);
          v13 = 0LL;
          if ( IsTotalDeviceFailure
            || (*(_DWORD *)(a2 + 496) & 2) != 0
            || *(v25 - 72) == 3
            || (v38 = (unsigned int)(*(_DWORD *)(a1 + 48) - 1073741834) > 1,
                *(_QWORD *)v46 += v45,
                NtfsPostHotFix(a1, v46, v49),
                *(_QWORD *)v46 -= v45,
                v13 = 0LL,
                v38) )
          {
            v39 = SourceMdl;
            *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
            v40 = NtfsStatusDebugFlags;
            v41 = *(_DWORD *)(a1 + 48);
            *(_QWORD *)(a1 + 8) = v39;
            if ( v40 && v41 )
            {
              v42 = 788606;
              goto LABEL_68;
            }
            goto LABEL_69;
          }
        }
        v5 = v48;
        v19 = v21 + v45;
        v49 += v21;
        v45 += v21;
        v20 -= v21;
        if ( !v20 )
        {
          v18 = *(_QWORD *)v53;
          v10 = v50;
          break;
        }
      }
    }
    v12 = 0;
    v14 = v18 + v51;
    v51 += v18;
  }
  v43 = SourceMdl;
  *(_QWORD *)(a1 + 8) = SourceMdl;
  if ( !*(_DWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a2 + 488) && **(_BYTE **)(a1 + 184) == 3 && *(int *)(a2 + 184) >= 0 )
    {
      NtfsDecryptPagingFileBuffer(v5, a2, (__int64)v43, *(__int64 *)v46, v10);
      v13 = 0LL;
    }
    *(_QWORD *)(a1 + 56) = v10;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  v41 = *(_DWORD *)(a1 + 48);
  if ( (_BYTE)NtfsStatusDebugFlags && v41 )
  {
    v42 = 788665;
LABEL_68:
    NtfsStatusTraceAndDebugInternal(0LL, v41, v42);
    v13 = 0LL;
  }
LABEL_69:
  LOBYTE(v13) = 1;
  NtfsExtendedCompleteRequestInternal(0LL, a1, *(_DWORD *)(a1 + 48), v13, *(_DWORD *)(a1 + 48) >= 0);
  if ( v7 )
    ExFreePoolWithTag((PVOID)v7, 0);
}
