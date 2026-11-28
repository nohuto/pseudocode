/*
 * XREFs of LfsFlushToLsnPriv @ 0x1C00AF8C4
 * Callers:
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00AF1E0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsFlushToLsn @ 0x1C00AF740 (LfsFlushToLsn.c)
 *     LfsWriteLfsRestart @ 0x1C010F208 (LfsWriteLfsRestart.c)
 *     LfsPrepareLfcbForLogRecord @ 0x1C010F48C (LfsPrepareLfcbForLogRecord.c)
 * Callees:
 *     LfsFlushLfcbOnNewStack @ 0x1C0005F9C (LfsFlushLfcbOnNewStack.c)
 *     LfsReleaseLfcb @ 0x1C00074B4 (LfsReleaseLfcb.c)
 *     LfsTrackStatePriv @ 0x1C00074E8 (LfsTrackStatePriv.c)
 */

void __fastcall LfsFlushToLsnPriv(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v6; // rbx
  __int64 *v8; // rax
  struct _ERESOURCE *v9; // rcx
  KPRIORITY v10; // r14d
  BOOLEAN IsResourceAcquiredExclusiveLite; // r12
  __int64 v12; // rax
  __int64 v13; // rax
  char v14; // di
  _QWORD *i; // rax
  _QWORD *v16; // rcx
  struct _ERESOURCE *v17; // rcx
  unsigned __int32 v18; // edi
  struct _KEVENT *v19; // rcx
  _QWORD v20[2]; // [rsp+30h] [rbp-68h] BYREF
  struct _KEVENT Event; // [rsp+40h] [rbp-58h] BYREF
  __int64 v22; // [rsp+58h] [rbp-40h]
  KPRIORITY v23; // [rsp+B0h] [rbp+18h]

  v6 = a2;
  if ( !a3 )
  {
    v8 = *(__int64 **)(a1 + 200);
    if ( a2 > *v8 )
      v6 = *v8;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v9 = *(struct _ERESOURCE **)(a1 + 456);
  v22 = v6;
  v10 = v23;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(v9);
  while ( 1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    if ( a3 )
      v12 = *(_QWORD *)(a1 + 288);
    else
      v12 = *(_QWORD *)(a1 + 280);
    if ( v6 <= v12 )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      return;
    }
    v13 = *(_QWORD *)(a1 + 456);
    if ( *(_DWORD *)(v13 + 176) )
    {
      v14 = 0;
      for ( i = *(_QWORD **)(a1 + 472); i != (_QWORD *)(a1 + 472) && i[5] <= v6; i = (_QWORD *)*i )
        ;
      v16 = (_QWORD *)i[1];
      if ( (_QWORD *)*v16 != i )
        __fastfail(3u);
      v20[1] = i[1];
      v20[0] = i;
      *v16 = v20;
      i[1] = v20;
      LfsTrackStatePriv(a1, 2, (__int64)v20);
      LfsTrackStatePriv(a1, 4, v22);
    }
    else
    {
      *(_DWORD *)(v13 + 176) = 1;
      *(_QWORD *)(a1 + 504) = KeGetCurrentThread();
      v14 = 1;
      LfsTrackStatePriv(a1, 1, 1LL);
      v10 = KeSetPriorityThread(KeGetCurrentThread(), 16);
      PsEnterPriorityRegion();
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    if ( v14 )
      break;
    LfsTrackStatePriv(a1, 6, (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 464)));
    LfsReleaseLfcb(a1);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v17 = *(struct _ERESOURCE **)(a1 + 456);
    if ( IsResourceAcquiredExclusiveLite )
      ExAcquireResourceExclusiveLite(v17, 1u);
    else
      ExAcquireResourceSharedLite(v17, 1u);
    v18 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 464));
    LfsTrackStatePriv(a1, 7, v18);
    if ( !v18 )
    {
      v19 = *(struct _KEVENT **)(a1 + 600);
      if ( v19 )
        KeSetEvent(v19, 0, 0);
    }
  }
  LfsFlushLfcbOnNewStack(a1, v6, a3, a4);
  PsLeavePriorityRegion();
  if ( v10 != 16 )
    KeSetPriorityThread(KeGetCurrentThread(), v10);
}
