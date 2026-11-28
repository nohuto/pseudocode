/*
 * XREFs of NtfsPagingFileIoWithNoAllocation @ 0x1C0037ECC
 * Callers:
 *     NtfsPagingFileIo @ 0x1C00267E4 (NtfsPagingFileIo.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCallStorageDriver @ 0x1C001A458 (NtfsCallStorageDriver.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_ @ 0x1C003459C (WPP_SF_.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C00378EC (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0037AE8 (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPostHotFix @ 0x1C0038594 (NtfsPostHotFix.c)
 *     Template_ixqzr2 @ 0x1C0038E80 (Template_ixqzr2.c)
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
  __int64 v13; // r12
  PVOID PoolWithTag; // rax
  bool i; // zf
  __int64 v16; // rdx
  unsigned int v17; // ecx
  unsigned int v18; // r12d
  ULONG v19; // r13d
  struct _MDL *v20; // rax
  __int64 v21; // rdx
  void *v22; // r8
  _BYTE *v23; // rdi
  char v24; // al
  __int64 v25; // r8
  int v26; // ecx
  int v27; // r8d
  void *v28; // rdx
  __int64 v29; // rax
  bool v30; // bl
  __int64 v31; // rcx
  NTSTATUS v32; // ebx
  int v33; // eax
  bool v34; // di
  PMDL v35; // r8
  char v36; // al
  unsigned __int32 v37; // edx
  __int64 v38; // r8
  PMDL v39; // r8
  char v40; // [rsp+50h] [rbp-B0h]
  unsigned int v41; // [rsp+54h] [rbp-ACh]
  int v42[2]; // [rsp+58h] [rbp-A8h] BYREF
  NTSTATUS Status; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+68h] [rbp-98h]
  int v45[2]; // [rsp+70h] [rbp-90h]
  ULONG v46; // [rsp+78h] [rbp-88h]
  __int64 v47; // [rsp+80h] [rbp-80h]
  PMDL SourceMdl; // [rsp+88h] [rbp-78h]
  int v49[2]; // [rsp+90h] [rbp-70h] BYREF
  int v50[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-60h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-58h] BYREF
  struct _MDL MemoryDescriptorList[4]; // [rsp+C0h] [rbp-40h] BYREF

  v5 = *(_QWORD *)(a2 + 176);
  SourceMdl = *(PMDL *)(a1 + 8);
  v7 = 0LL;
  v40 = 0;
  v41 = 0;
  *(_QWORD *)v42 = a3;
  v8 = *(_BYTE *)(v5 + 480);
  v9 = *(_DWORD *)(v5 + 472);
  v10 = a4;
  v11 = a4 + (unsigned __int64)v9;
  v46 = a4;
  *(_QWORD *)v45 = v5;
  v12 = a3 & v9;
  v51 = (__int64)(a3 + v11) >> v8;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  memset(MemoryDescriptorList, 0, 0xB8uLL);
  v13 = *(__int64 *)v42 >> *(_BYTE *)(v5 + 480);
  v47 = v13;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 && **(_BYTE **)(a1 + 184) == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x4446744Eu);
    v7 = (__int64)PoolWithTag;
    if ( PoolWithTag )
      NtfsEncryptPagingFileBuffer(v5, a2, a1, *(__int64 *)v42, 0, v10, 0, (__int64)PoolWithTag);
    else
      v40 = 1;
  }
  for ( i = v10 == 0; !i; i = v10 == v17 )
  {
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v13, (LONGLONG *)v50, (LONGLONG *)v49, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_63915f5bfab136ad17aa52b3f36be15b_Traceguids);
      }
      KeBugCheckEx(0x24u, 0xAE000C07AAuLL, v13, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v16 = *(_QWORD *)v49;
    v17 = v41;
    v18 = (v49[0] << *(_DWORD *)(v5 + 480)) - v12;
    v44 = v12 + (*(_QWORD *)v50 << *(_BYTE *)(v5 + 480));
    if ( *(_QWORD *)v49 + v47 >= v51 )
      v18 = v10 - v41;
    if ( v18 )
    {
      while ( 1 )
      {
        v19 = v18;
        if ( v18 > 0x10000 )
          v19 = 0x10000;
        v20 = SourceMdl;
        *(_QWORD *)(a1 + 8) = SourceMdl;
        if ( v40 )
        {
          v19 = v18;
          if ( v18 > 0x1000 )
            v19 = 4096;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 5752));
          v7 = *(_QWORD *)(v5 + 5736);
          NtfsEncryptPagingFileBuffer(v5, a2, a1, *(__int64 *)v42, v41, v19, 1, v7);
          MemoryDescriptorList[0].ByteCount = v19;
          MemoryDescriptorList[0].Next = 0LL;
          MemoryDescriptorList[0].MdlFlags = 0;
          MemoryDescriptorList[0].StartVa = (PVOID)(v7 & 0xFFFFFFFFFFFFF000uLL);
          MemoryDescriptorList[0].Size = 8 * (((v19 + (unsigned __int64)(v7 & 0xFFF) + 4095) >> 12) + 6);
          MemoryDescriptorList[0].ByteOffset = v7 & 0xFFF;
          MmBuildMdlForNonPagedPool(MemoryDescriptorList);
        }
        else if ( v7 )
        {
          v21 = v7 + v17;
          MemoryDescriptorList[0].Next = 0LL;
          MemoryDescriptorList[0].MdlFlags = 0;
          MemoryDescriptorList[0].ByteCount = v19;
          MemoryDescriptorList[0].StartVa = (PVOID)(v21 & 0xFFFFFFFFFFFFF000uLL);
          MemoryDescriptorList[0].Size = 8 * (((v19 + (unsigned __int64)(v21 & 0xFFF) + 4095) >> 12) + 6);
          MemoryDescriptorList[0].ByteOffset = v21 & 0xFFF;
          MmBuildMdlForNonPagedPool(MemoryDescriptorList);
        }
        else
        {
          v22 = (void *)(*(_QWORD *)(a1 + 112) + v17);
          MemoryDescriptorList[0].Size = 184;
          IoBuildPartialMdl(v20, MemoryDescriptorList, v22, v19);
        }
        v23 = *(_BYTE **)(a1 + 184);
        *(_QWORD *)(a1 + 8) = MemoryDescriptorList;
        v24 = *v23;
        *(v23 - 70) |= 2u;
        *(v23 - 72) = v24;
        *((_QWORD *)v23 - 6) = v44;
        *((_DWORD *)v23 - 16) = v19;
        if ( *(int *)(a2 + 184) < 0 && *(_DWORD *)(a2 + 240) == 128 )
        {
          v25 = *(_QWORD *)(a2 + 488);
          if ( v25 )
          {
            if ( qword_1C0078F10 )
            {
              qword_1C0078F10(v42, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 356LL), v25, a1);
              if ( *(v23 - 72) == 4 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
                  goto LABEL_32;
                v28 = &EFS_OFFLOADING_WRITE_FILE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
                  goto LABEL_32;
                v28 = &EFS_OFFLOADING_READ_FILE;
              }
              Template_ixqzr2(
                v26,
                (_DWORD)v28,
                v27,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 432LL),
                *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
            }
          }
        }
LABEL_32:
        v29 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v29 - 16) = NtfsSimpleCompletionRoutine;
        *(_QWORD *)(v29 - 8) = &Event;
        *(_BYTE *)(v29 - 69) = -32;
        v30 = *(v23 - 72) == 4;
        NtfsCallStorageDriver(
          *(_QWORD *)(*(_QWORD *)v45 + 216LL),
          a1,
          *(__int64 *)v45,
          (_QWORD *)a2,
          NtfsReserveStackStorage,
          &Status);
        if ( NtfsDiskAccountingEnabled )
        {
          v31 = v19;
          if ( v30 )
            v31 = 0LL;
          FsRtlUpdateDiskCounters(v31, v30 ? v19 : 0);
        }
        v32 = Status;
        if ( Status == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v32 = *(_DWORD *)(a1 + 48);
          Status = v32;
        }
        if ( v32 == -1073741670 )
          ++NtfsFailedHandedOffPagingFileOps;
        if ( v40 )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v45 + 5752LL));
          v7 = 0LL;
        }
        v33 = *(_DWORD *)(a1 + 48);
        if ( v33 <= -1 || (unsigned int)(v33 - 1073741834) <= 1 )
        {
          if ( FsRtlIsTotalDeviceFailure(v32)
            || (*(_DWORD *)(a2 + 496) & 2) != 0
            || *(v23 - 72) == 3
            || (v34 = (unsigned int)(*(_DWORD *)(a1 + 48) - 1073741834) > 1,
                *(_QWORD *)v42 += v41,
                NtfsPostHotFix(a1, v42, v44),
                *(_QWORD *)v42 -= v41,
                v34) )
          {
            v35 = SourceMdl;
            *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
            v36 = NtfsStatusDebugFlags;
            v37 = *(_DWORD *)(a1 + 48);
            *(_QWORD *)(a1 + 8) = v35;
            if ( v36 && v37 )
            {
              v38 = 788620LL;
              goto LABEL_68;
            }
            goto LABEL_69;
          }
        }
        v5 = *(_QWORD *)v45;
        v17 = v19 + v41;
        v44 += v19;
        v41 += v19;
        v18 -= v19;
        if ( !v18 )
        {
          v16 = *(_QWORD *)v49;
          v10 = v46;
          break;
        }
      }
    }
    v12 = 0;
    v13 = v16 + v47;
    v47 += v16;
  }
  v39 = SourceMdl;
  *(_QWORD *)(a1 + 8) = SourceMdl;
  if ( !*(_DWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a2 + 488) && **(_BYTE **)(a1 + 184) == 3 && *(int *)(a2 + 184) >= 0 )
      NtfsDecryptPagingFileBuffer(v5, a2, (__int64)v39, *(__int64 *)v42, v10);
    *(_QWORD *)(a1 + 56) = v10;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  v37 = *(_DWORD *)(a1 + 48);
  if ( NtfsStatusDebugFlags && v37 )
  {
    v38 = 788679LL;
LABEL_68:
    NtfsStatusTraceAndDebugInternal(0LL, v37, v38);
  }
LABEL_69:
  NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a1, *(_DWORD *)(a1 + 48), 1u, *(_DWORD *)(a1 + 48) >= 0);
  if ( v7 )
    ExFreePoolWithTag((PVOID)v7, 0);
}
