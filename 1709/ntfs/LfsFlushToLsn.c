/*
 * XREFs of LfsFlushToLsn @ 0x1C00B1050
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsStopLogFile @ 0x1C01202E8 (NtfsStopLogFile.c)
 *     TxfTransMgrCheckpoint @ 0x1C0122F90 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C01245C8 (TxfMakeRmLive.c)
 *     NtfsFlushLsnStreams @ 0x1C013B6C4 (NtfsFlushLsnStreams.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0146354 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C014CEE4 (TxfMarkObjectAsClfsLog.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0166030 (TxfTransMgrPrepareCommit.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0200F68 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfTransMgrAbort @ 0x1C02147AC (TxfTransMgrAbort.c)
 * Callees:
 *     LfsFlushDiskCache @ 0x1C0005DB8 (LfsFlushDiskCache.c)
 *     LfsReleaseLch @ 0x1C000651C (LfsReleaseLch.c)
 *     LfsReleaseLfcb @ 0x1C00079EC (LfsReleaseLfcb.c)
 *     LfsTrackStatePriv @ 0x1C0007AD0 (LfsTrackStatePriv.c)
 *     LfsFlushLfcbOnNewStack @ 0x1C0007B18 (LfsFlushLfcbOnNewStack.c)
 *     LfsFlushToLsnPriv @ 0x1C00B1CB0 (LfsFlushToLsnPriv.c)
 */

__int64 __fastcall LfsFlushToLsn(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  char v4; // r12
  __int64 v5; // rsi
  __int64 *v6; // rax
  __int64 v7; // rbx
  struct _ERESOURCE **v8; // r15
  KPRIORITY v9; // r13d
  int v10; // eax
  _QWORD *i; // rax
  _QWORD *v12; // rcx
  struct _ERESOURCE *v13; // rcx
  unsigned __int32 v14; // ebx
  struct _KEVENT *v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-A8h]
  KPRIORITY v18; // [rsp+38h] [rbp-A0h]
  _QWORD v19[2]; // [rsp+58h] [rbp-80h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-70h] BYREF
  __int64 v21; // [rsp+80h] [rbp-58h]
  PKTHREAD CurrentThread; // [rsp+90h] [rbp-48h]
  char v23; // [rsp+E0h] [rbp+8h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+F0h] [rbp+18h]
  unsigned int v26; // [rsp+F8h] [rbp+20h]

  v2 = a2;
  v4 = 0;
  v26 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  v23 = qword_1C00835F8 == 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v5 = *(_QWORD *)(a1 + 24);
  v17 = v5;
  if ( v5 )
  {
    if ( (*(_DWORD *)(v5 + 428) & 0x400) == 0 )
    {
      if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v5 + 200) + 8LL)
        || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v5 + 208) + 20LL) )
      {
        ExRaiseStatus(-1073741790);
      }
      v6 = *(__int64 **)(v5 + 200);
      v7 = a2;
      if ( a2 > *v6 )
        v2 = *v6;
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v21 = v2;
      v8 = (struct _ERESOURCE **)(v5 + 456);
      IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v5 + 456));
      v9 = v18;
      while ( 1 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)&(*v8)[1].OwnerTable);
        if ( v2 <= *(_QWORD *)(v5 + 280) )
        {
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)&(*v8)[1].OwnerTable);
          goto LABEL_12;
        }
        if ( (*v8)[1].NumberOfSharedWaiters )
        {
          for ( i = *(_QWORD **)(v5 + 472); i != (_QWORD *)(v5 + 472) && i[5] <= v2; i = (_QWORD *)*i )
            ;
          v12 = (_QWORD *)i[1];
          if ( (_QWORD *)*v12 != i )
            __fastfail(3u);
          v19[0] = i;
          v19[1] = v12;
          *v12 = v19;
          i[1] = v19;
          LfsTrackStatePriv(v5, 2, (__int64)v19);
          LfsTrackStatePriv(v5, 4, v21);
        }
        else
        {
          (*v8)[1].NumberOfSharedWaiters = 1;
          *(_QWORD *)(v17 + 504) = KeGetCurrentThread();
          v4 = 1;
          LfsTrackStatePriv(v17, 1, 1LL);
          CurrentThread = KeGetCurrentThread();
          v9 = KeSetPriorityThread(CurrentThread, 16);
          PsEnterPriorityRegion();
          v7 = a2;
          v5 = v17;
        }
        v8 = (struct _ERESOURCE **)(v5 + 456);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
        if ( v4 )
          break;
        LfsTrackStatePriv(v17, 6, (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(v5 + 464)));
        LfsReleaseLfcb(v17);
        v4 = 0;
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v13 = *v8;
        if ( IsResourceAcquiredExclusiveLite )
          ExAcquireResourceExclusiveLite(v13, 1u);
        else
          ExAcquireResourceSharedLite(v13, 1u);
        v14 = _InterlockedDecrement((volatile signed __int32 *)(v5 + 464));
        v5 = v17;
        LfsTrackStatePriv(v17, 7, v14);
        if ( !v14 )
        {
          v15 = *(struct _KEVENT **)(v17 + 600);
          if ( v15 )
            KeSetEvent(v15, 0, 0);
        }
        v7 = a2;
      }
      LfsFlushLfcbOnNewStack(v5, v2, 0, v23);
      PsLeavePriorityRegion();
      if ( v9 != 16 )
      {
        KeSetPriorityThread(KeGetCurrentThread(), v9);
        v7 = a2;
        v5 = v17;
      }
LABEL_12:
      if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
        v7 = *(_QWORD *)(v5 + 280);
      if ( v7 > *(_QWORD *)(v5 + 296) )
      {
        if ( v23 )
        {
          *(_QWORD *)(v5 + 296) = *(_QWORD *)(v5 + 280);
        }
        else
        {
          LfsFlushToLsnPriv(v5, 0x7FFFFFFFFFFFFFFFLL, 0LL, 0LL);
          v10 = LfsFlushDiskCache(a1, v7);
          v5 = *(_QWORD *)(a1 + 24);
          if ( v10 < 0 )
          {
            if ( !v5 )
              goto LABEL_44;
            ++*(_DWORD *)(v5 + 364);
          }
        }
      }
    }
    if ( v5 )
      v26 = *(_DWORD *)(v5 + 552);
  }
LABEL_44:
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v26;
}
