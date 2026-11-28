/*
 * XREFs of NtfsTagFileForStorageNotification @ 0x1C013CF78
 * Callers:
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C013CC30 (NtfsSendFileTypeNotification.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0003238 (NtfsCallStorageDriver.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

__int64 __fastcall NtfsTagFileForStorageNotification(__int64 a1, __int64 a2, _QWORD *a3, int a4)
{
  __int64 v8; // r15
  _DWORD *v9; // rbx
  __int64 v10; // r12
  int v11; // esi
  char v12; // al
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rax
  NTSTATUS v17; // esi
  char v19; // [rsp+50h] [rbp-98h]
  int v20; // [rsp+54h] [rbp-94h] BYREF
  int v21; // [rsp+58h] [rbp-90h]
  NTSTATUS v22; // [rsp+5Ch] [rbp-8Ch]
  __int64 v23; // [rsp+60h] [rbp-88h]
  int v24[2]; // [rsp+68h] [rbp-80h] BYREF
  _DWORD *v25; // [rsp+70h] [rbp-78h]
  NTSTATUS v26; // [rsp+78h] [rbp-70h]
  int v27[2]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v28; // [rsp+88h] [rbp-60h]
  struct _KEVENT Event; // [rsp+90h] [rbp-58h] BYREF

  v22 = 0;
  v25 = 0LL;
  v8 = 0LL;
  v23 = 0LL;
  if ( !a3[72] )
    return 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  NtfsAcquireSharedFcb(a1, a3[21], (__int64)a3, 0);
  v9 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  v25 = v9;
  memset(v9, 0, 0x400uLL);
  *v9 = 28;
  v9[1] = -2147483646;
  v9[3] = 32;
  v9[4] = 28;
  v9[8] = 28;
  v9[9] = a4;
  v9[10] = 1;
  *(_OWORD *)(v9 + 11) = *(_OWORD *)a3[72];
  v9[5] = 64;
  v10 = 0LL;
  v28 = 0LL;
  v11 = 0;
  v21 = 0;
  while ( 1 )
  {
    v12 = NtfsLookupNtfsMcbEntryWithSyncFlag(
            (__int64)(a3 + 48),
            v10,
            (LONGLONG *)v27,
            (LONGLONG *)v24,
            0LL,
            0LL,
            0LL,
            0LL);
    v19 = v12;
    if ( v11 >= 60 )
      goto LABEL_9;
    if ( v12 )
      goto LABEL_5;
    if ( v11 )
    {
LABEL_9:
      v9[6] = 16 * v11;
      v15 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v15 - 72) = 14;
      v16 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v16 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v16 - 8) = &Event;
      *(_BYTE *)(v16 - 69) = 0;
      *(_BYTE *)(v16 - 69) = 64;
      *(_BYTE *)(v16 - 69) = -64;
      *(_BYTE *)(v16 - 69) = -32;
      v8 = *(_QWORD *)(a2 + 24);
      v23 = v8;
      *(_QWORD *)(a2 + 24) = v9;
      *(_DWORD *)(v15 - 64) = 0;
      *(_DWORD *)(v15 - 56) = v9[6] + 64;
      *(_DWORD *)(v15 - 48) = 2987012;
      *(_QWORD *)(v15 - 40) = 0LL;
      v17 = NtfsCallStorageDriver(*(_QWORD *)(a3[22] + 216LL), a2, a3[22], a3, 0LL, &v20);
      v22 = v17;
      v26 = v17;
      if ( v17 < 0 )
        goto LABEL_16;
      if ( v20 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v20 = *(_DWORD *)(a2 + 48);
      }
      else
      {
        KeClearEvent(&Event);
      }
      *(_QWORD *)(a2 + 24) = v8;
      v8 = 0LL;
      v23 = 0LL;
      v11 = 0;
      v21 = 0;
      memset(v9 + 16, 0, 0x3C0uLL);
      v12 = v19;
    }
    if ( !v12 )
      break;
LABEL_5:
    if ( *(_QWORD *)v27 != -1LL )
    {
      v14 = 2LL * v11;
      *(_QWORD *)&v9[2 * v14 + 16] = *(_QWORD *)v27 << *(_BYTE *)(a3[22] + 480LL);
      *(_QWORD *)&v9[2 * v14 + 18] = *(_QWORD *)v24 << *(_BYTE *)(a3[22] + 480LL);
      v21 = ++v11;
    }
    v10 += *(_QWORD *)v24;
    v28 = v10;
  }
  v17 = v22;
LABEL_16:
  NtfsReleaseFcb(a1, a3[21], v13);
  if ( v9 == *(_DWORD **)(a2 + 24) )
    *(_QWORD *)(a2 + 24) = v8;
  if ( v9 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v9);
  return (unsigned int)v17;
}
