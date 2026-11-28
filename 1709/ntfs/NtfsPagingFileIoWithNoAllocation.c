/*
 * XREFs of NtfsPagingFileIoWithNoAllocation @ 0x1C003FB54
 * Callers:
 *     NtfsPagingFileIo @ 0x1C002AD98 (NtfsPagingFileIo.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsCallStorageDriver @ 0x1C0024058 (NtfsCallStorageDriver.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_ @ 0x1C003DFE8 (WPP_SF_.c)
 *     McTemplateK0ixqzr2 @ 0x1C003E3B4 (McTemplateK0ixqzr2.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C003F540 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C003F758 (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPostHotFix @ 0x1C004021C (NtfsPostHotFix.c)
 */

void __fastcall NtfsPagingFileIoWithNoAllocation(__int64 a1, __int64 a2, __int64 a3, ULONG a4)
{
  __int64 v4; // rdi
  struct _MDL *v6; // r12
  __int64 v8; // r15
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // r13
  PVOID PoolWithTag; // rax
  ULONG v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // r13d
  ULONG v19; // r12d
  struct _MDL *v20; // rax
  void *v21; // r8
  _BYTE *v22; // rdi
  char v23; // al
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  const EVENT_DESCRIPTOR *v27; // rdx
  __int64 v28; // rax
  char v29; // bl
  __int64 v30; // rdx
  ULONG v31; // eax
  NTSTATUS v32; // ebx
  int v33; // eax
  bool v34; // di
  __int64 v35; // rdx
  __int64 v36; // r8
  char v37; // [rsp+50h] [rbp-B0h]
  unsigned int v38; // [rsp+54h] [rbp-ACh]
  int v39[2]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Length; // [rsp+60h] [rbp-A0h]
  NTSTATUS Status; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v42; // [rsp+68h] [rbp-98h]
  int v43[2]; // [rsp+70h] [rbp-90h]
  PMDL SourceMdl; // [rsp+78h] [rbp-88h]
  int v45[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v46; // [rsp+88h] [rbp-78h]
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp-70h]
  int v48[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-60h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-58h] BYREF
  struct _MDL MemoryDescriptorList[4]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = *(_QWORD *)(a2 + 176);
  v6 = *(struct _MDL **)(a1 + 8);
  *(_QWORD *)v39 = a3;
  v8 = 0LL;
  v37 = 0;
  v38 = 0;
  v9 = a3 & *(_DWORD *)(v4 + 472);
  v49 = (__int64)(a3 + a4 + (unsigned __int64)*(unsigned int *)(v4 + 472)) >> *(_BYTE *)(v4 + 480);
  Length = a4;
  SourceMdl = v6;
  *(_QWORD *)v43 = v4;
  NumberOfBytes = a4;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  memset(MemoryDescriptorList, 0, 0xB8uLL);
  v11 = *(__int64 *)v39 >> *(_BYTE *)(v4 + 480);
  v46 = v11;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 184) >= 0 && **(_BYTE **)(a1 + 184) == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, NumberOfBytes, 0x4446744Eu);
    v8 = (__int64)PoolWithTag;
    if ( PoolWithTag )
      NtfsEncryptPagingFileBuffer(v4, a2, a1, *(__int64 *)v39, 0, Length, 0, (__int64)PoolWithTag);
    else
      v37 = 1;
  }
  v13 = Length;
  if ( Length )
  {
    do
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v11, (LONGLONG *)v48, (LONGLONG *)v45, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_ee68a842117130aa93145af5dd8eb6d8_Traceguids);
        }
        KeBugCheckEx(0x24u, 0xAE000C07B0uLL, v11, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
      }
      v14 = *(_QWORD *)v45;
      v15 = *(_QWORD *)v45 + v11;
      v10 = v9 + (*(_QWORD *)v48 << *(_BYTE *)(v4 + 480));
      v13 = Length;
      v16 = (v45[0] << *(_DWORD *)(v4 + 480)) - v9;
      v17 = v38;
      v18 = Length - v38;
      v42 = v10;
      if ( v15 < v49 )
        v18 = v16;
      if ( v18 )
      {
        while ( 1 )
        {
          v19 = v18;
          if ( v18 > 0x10000 )
            v19 = 0x10000;
          v20 = SourceMdl;
          *(_QWORD *)(a1 + 8) = SourceMdl;
          if ( v37 )
          {
            v19 = v18;
            if ( v18 > 0x1000 )
              v19 = 4096;
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 5736));
            v8 = *(_QWORD *)(v4 + 5720);
            NtfsEncryptPagingFileBuffer(v4, a2, a1, *(__int64 *)v39, v17, v19, 1, v8);
            MemoryDescriptorList[0].ByteCount = v19;
            MemoryDescriptorList[0].Next = 0LL;
            MemoryDescriptorList[0].MdlFlags = 0;
            MemoryDescriptorList[0].StartVa = (PVOID)(v8 & 0xFFFFFFFFFFFFF000uLL);
            MemoryDescriptorList[0].Size = 8 * (((v19 + (unsigned __int64)(v8 & 0xFFF) + 4095) >> 12) + 6);
            MemoryDescriptorList[0].ByteOffset = v8 & 0xFFF;
            MmBuildMdlForNonPagedPool(MemoryDescriptorList);
          }
          else if ( v8 )
          {
            MemoryDescriptorList[0].Next = 0LL;
            MemoryDescriptorList[0].MdlFlags = 0;
            MemoryDescriptorList[0].ByteCount = v19;
            MemoryDescriptorList[0].StartVa = (PVOID)((v8 + v17) & 0xFFFFFFFFFFFFF000uLL);
            MemoryDescriptorList[0].Size = 8 * (((v19 + ((v8 + v17) & 0xFFFuLL) + 4095) >> 12) + 6);
            MemoryDescriptorList[0].ByteOffset = (v8 + v17) & 0xFFF;
            MmBuildMdlForNonPagedPool(MemoryDescriptorList);
          }
          else
          {
            v21 = (void *)(*(_QWORD *)(a1 + 112) + v17);
            MemoryDescriptorList[0].Size = 184;
            IoBuildPartialMdl(v20, MemoryDescriptorList, v21, v19);
          }
          v22 = *(_BYTE **)(a1 + 184);
          *(_QWORD *)(a1 + 8) = MemoryDescriptorList;
          v23 = *v22;
          *(v22 - 70) |= 2u;
          *(v22 - 72) = v23;
          *((_QWORD *)v22 - 6) = v42;
          *((_DWORD *)v22 - 16) = v19;
          if ( *(int *)(a2 + 184) < 0 && *(_DWORD *)(a2 + 240) == 128 )
          {
            v24 = *(_QWORD *)(a2 + 488);
            if ( v24 )
            {
              if ( qword_1C0084290 )
              {
                qword_1C0084290(v39, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 356LL), v24, a1);
                if ( *(v22 - 72) == 4 )
                {
                  if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
                    goto LABEL_31;
                  v27 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
                }
                else
                {
                  if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
                    goto LABEL_31;
                  v27 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
                }
                McTemplateK0ixqzr2(
                  v25,
                  v27,
                  v26,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 432LL),
                  *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
              }
            }
          }
LABEL_31:
          v28 = *(_QWORD *)(a1 + 184);
          *(_QWORD *)(v28 - 16) = NtfsSimpleCompletionRoutine;
          *(_QWORD *)(v28 - 8) = &Event;
          *(_BYTE *)(v28 - 69) = -32;
          v29 = *(v22 - 72);
          NtfsCallStorageDriver(
            *(_QWORD *)(*(_QWORD *)v43 + 216LL),
            a1,
            *(__int64 *)v43,
            (_QWORD *)a2,
            NtfsReserveStackStorage,
            &Status);
          if ( NtfsDiskAccountingEnabled )
          {
            v30 = 0LL;
            v31 = v19;
            if ( v29 == 4 )
            {
              v31 = 0;
              v30 = v19;
            }
            FsRtlUpdateDiskCounters(v31, v30);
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
          if ( v37 )
          {
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v43 + 5736LL));
            v8 = 0LL;
          }
          v33 = *(_DWORD *)(a1 + 48);
          if ( v33 <= -1 || (unsigned int)(v33 - 1073741834) <= 1 )
          {
            if ( FsRtlIsTotalDeviceFailure(v32)
              || (*(_DWORD *)(a2 + 496) & 2) != 0
              || *(v22 - 72) == 3
              || (v34 = (unsigned int)(*(_DWORD *)(a1 + 48) - 1073741834) > 1,
                  *(_QWORD *)v39 += v38,
                  NtfsPostHotFix(a1, v39, v42, v19),
                  *(_QWORD *)v39 -= v38,
                  v34) )
            {
              *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
              v35 = *(unsigned int *)(a1 + 48);
              *(_QWORD *)(a1 + 8) = SourceMdl;
              if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v35 )
              {
                v36 = 788626LL;
LABEL_60:
                NtfsStatusTraceAndDebugInternal(0LL, v35, v36);
              }
              goto LABEL_61;
            }
          }
          v4 = *(_QWORD *)v43;
          v17 = v19 + v38;
          v42 += v19;
          v38 += v19;
          v18 -= v19;
          if ( !v18 )
          {
            v14 = *(_QWORD *)v45;
            v13 = Length;
            break;
          }
        }
      }
      v9 = 0;
      v11 = v14 + v46;
      v46 += v14;
    }
    while ( v13 != v38 );
    v6 = SourceMdl;
  }
  *(_QWORD *)(a1 + 8) = v6;
  if ( !*(_DWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a2 + 488) && **(_BYTE **)(a1 + 184) == 3 && *(int *)(a2 + 184) >= 0 )
      NtfsDecryptPagingFileBuffer(v4, a2, (__int64)v6, *(__int64 *)v39, v13);
    *(_QWORD *)(a1 + 56) = NumberOfBytes;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  v35 = *(unsigned int *)(a1 + 48);
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v35 )
  {
    v36 = 788685LL;
    goto LABEL_60;
  }
LABEL_61:
  LOBYTE(v10) = a1 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a1, *(_DWORD *)(a1 + 48), v10, *(_DWORD *)(a1 + 48) >= 0);
  if ( v8 )
    ExFreePoolWithTag((PVOID)v8, 0);
}
