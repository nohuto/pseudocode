/*
 * XREFs of NtfsTagFileForStorageNotification @ 0x1C015A498
 * Callers:
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C015A150 (NtfsSendFileTypeNotification.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsCallStorageDriver @ 0x1C0024058 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

__int64 __fastcall NtfsTagFileForStorageNotification(__int64 a1, __int64 a2, _QWORD *a3, int a4)
{
  __int64 v8; // r15
  _DWORD *v9; // rbx
  __int64 v10; // r12
  int v11; // esi
  char v12; // al
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  NTSTATUS v16; // esi
  char v18; // [rsp+50h] [rbp-98h]
  int v19; // [rsp+54h] [rbp-94h] BYREF
  int v20; // [rsp+58h] [rbp-90h]
  NTSTATUS v21; // [rsp+5Ch] [rbp-8Ch]
  __int64 v22; // [rsp+60h] [rbp-88h]
  int v23[2]; // [rsp+68h] [rbp-80h] BYREF
  _DWORD *v24; // [rsp+70h] [rbp-78h]
  NTSTATUS v25; // [rsp+78h] [rbp-70h]
  int v26[2]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v27; // [rsp+88h] [rbp-60h]
  struct _KEVENT Event; // [rsp+90h] [rbp-58h] BYREF

  v21 = 0;
  v24 = 0LL;
  v8 = 0LL;
  v22 = 0LL;
  if ( !a3[73] )
    return 0LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  NtfsAcquireSharedFcb(a1, a3[21], (__int64)a3, 0);
  v9 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  v24 = v9;
  memset(v9, 0, 0x400uLL);
  *v9 = 28;
  v9[1] = -2147483646;
  v9[3] = 32;
  v9[4] = 28;
  v9[8] = 28;
  v9[9] = a4;
  v9[10] = 1;
  *(_OWORD *)(v9 + 11) = *(_OWORD *)a3[73];
  v9[5] = 64;
  v10 = 0LL;
  v27 = 0LL;
  v11 = 0;
  v20 = 0;
  while ( 1 )
  {
    v12 = NtfsLookupNtfsMcbEntryWithSyncFlag(
            (__int64)(a3 + 48),
            v10,
            (LONGLONG *)v26,
            (LONGLONG *)v23,
            0LL,
            0LL,
            0LL,
            0LL);
    v18 = v12;
    if ( v11 >= 60 )
      goto LABEL_9;
    if ( v12 )
      goto LABEL_5;
    if ( v11 )
    {
LABEL_9:
      v9[6] = 16 * v11;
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
      *(_QWORD *)(a2 + 24) = v9;
      *(_DWORD *)(v14 - 64) = 0;
      *(_DWORD *)(v14 - 56) = v9[6] + 64;
      *(_DWORD *)(v14 - 48) = 2987012;
      *(_QWORD *)(v14 - 40) = 0LL;
      v16 = NtfsCallStorageDriver(*(_QWORD *)(a3[22] + 216LL), a2, a3[22], a3, 0LL, &v19);
      v21 = v16;
      v25 = v16;
      if ( v16 < 0 )
        goto LABEL_16;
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
      v11 = 0;
      v20 = 0;
      memset(v9 + 16, 0, 0x3C0uLL);
      v12 = v18;
    }
    if ( !v12 )
      break;
LABEL_5:
    if ( *(_QWORD *)v26 != -1LL )
    {
      v13 = 2LL * v11;
      *(_QWORD *)&v9[2 * v13 + 16] = *(_QWORD *)v26 << *(_BYTE *)(a3[22] + 480LL);
      *(_QWORD *)&v9[2 * v13 + 18] = *(_QWORD *)v23 << *(_BYTE *)(a3[22] + 480LL);
      v20 = ++v11;
    }
    v10 += *(_QWORD *)v23;
    v27 = v10;
  }
  v16 = v21;
LABEL_16:
  NtfsReleaseFcb(a1, a3[21]);
  if ( v9 == *(_DWORD **)(a2 + 24) )
    *(_QWORD *)(a2 + 24) = v8;
  if ( v9 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v9);
  return (unsigned int)v16;
}
