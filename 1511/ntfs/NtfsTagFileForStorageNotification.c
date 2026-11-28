/*
 * XREFs of NtfsTagFileForStorageNotification @ 0x1C01A842C
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C01246B8 (NtfsSendFileTypeNotification.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsCallStorageDriver @ 0x1C0018910 (NtfsCallStorageDriver.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsTagFileForStorageNotification(__int64 a1, __int64 a2, __int64 *a3, int a4)
{
  __int64 v8; // r15
  _DWORD *v10; // rbx
  __int64 v11; // r12
  int v12; // esi
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // rax
  NTSTATUS v16; // esi
  __int64 v17; // rdx
  char v18; // [rsp+50h] [rbp-98h]
  int v19; // [rsp+54h] [rbp-94h] BYREF
  int v20; // [rsp+58h] [rbp-90h]
  NTSTATUS v21; // [rsp+5Ch] [rbp-8Ch]
  __int64 v22; // [rsp+60h] [rbp-88h]
  _DWORD *v23; // [rsp+68h] [rbp-80h]
  int v24[2]; // [rsp+70h] [rbp-78h] BYREF
  int v25[2]; // [rsp+78h] [rbp-70h] BYREF
  __int64 v26; // [rsp+80h] [rbp-68h]
  NTSTATUS v27; // [rsp+88h] [rbp-60h]
  struct _KEVENT Event; // [rsp+90h] [rbp-58h] BYREF

  v21 = 0;
  v23 = 0LL;
  v8 = 0LL;
  v22 = 0LL;
  if ( !a3[72] )
    return 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  NtfsAcquireSharedFcb(a1, a3[21], (__int64)a3, 0);
  v10 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  v23 = v10;
  memset(v10, 0, 0x400uLL);
  *v10 = 28;
  v10[1] = -2147483646;
  v10[3] = 32;
  v10[4] = 28;
  v10[8] = 28;
  v10[9] = a4;
  v10[10] = 1;
  *(_OWORD *)(v10 + 11) = *(_OWORD *)a3[72];
  v10[5] = 64;
  v11 = 0LL;
  v26 = 0LL;
  v12 = 0;
  v20 = 0;
  while ( 1 )
  {
    v13 = NtfsLookupNtfsMcbEntryWithSyncFlag(
            (__int64)(a3 + 48),
            v11,
            (LONGLONG *)v25,
            (LONGLONG *)v24,
            0LL,
            0LL,
            0LL,
            0LL);
    v18 = v13;
    if ( v12 >= 60 )
      goto LABEL_7;
    if ( v13 )
      goto LABEL_13;
    if ( v12 )
    {
LABEL_7:
      v10[6] = 16 * v12;
      v14 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v14 - 72) = 14;
      v15 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v15 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v15 - 8) = &Event;
      *(_BYTE *)(v15 - 69) = 0;
      *(_BYTE *)(v15 - 69) = 64;
      *(_BYTE *)(v15 - 69) = -64;
      *(_BYTE *)(v15 - 69) = -32;
      v8 = *(_QWORD *)(a2 + 24);
      v22 = v8;
      *(_QWORD *)(a2 + 24) = v10;
      *(_DWORD *)(v14 - 64) = 0;
      *(_DWORD *)(v14 - 56) = v10[6] + 64;
      *(_DWORD *)(v14 - 48) = 2987012;
      *(_QWORD *)(v14 - 40) = 0LL;
      v16 = NtfsCallStorageDriver(*(_QWORD *)(a3[22] + 208), a2, 0LL, &v19);
      v21 = v16;
      v27 = v16;
      if ( v16 < 0 )
        goto LABEL_17;
      if ( v19 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v19 = *(_DWORD *)(a2 + 48);
      }
      else
      {
        KeClearEvent(&Event);
      }
      *(_QWORD *)(a2 + 24) = v8;
      v8 = 0LL;
      v22 = 0LL;
      v12 = 0;
      v20 = 0;
      memset(v10 + 16, 0, 0x3C0uLL);
      v13 = v18;
    }
    if ( !v13 )
      break;
LABEL_13:
    if ( *(_QWORD *)v25 != -1LL )
    {
      v17 = 2LL * v12;
      *(_QWORD *)&v10[2 * v17 + 16] = *(_QWORD *)v25 << *(_BYTE *)(a3[22] + 472);
      *(_QWORD *)&v10[2 * v17 + 18] = *(_QWORD *)v24 << *(_BYTE *)(a3[22] + 472);
      v20 = ++v12;
    }
    v11 += *(_QWORD *)v24;
    v26 = v11;
  }
  v16 = v21;
LABEL_17:
  NtfsReleaseFcb(a1, a3[21]);
  if ( v10 == *(_DWORD **)(a2 + 24) )
    *(_QWORD *)(a2 + 24) = v8;
  if ( v10 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v10);
  return (unsigned int)v16;
}
