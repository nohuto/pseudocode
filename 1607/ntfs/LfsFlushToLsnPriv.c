/*
 * XREFs of LfsFlushToLsnPriv @ 0x1C00FB890
 * Callers:
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FB618 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsFlushToLsn @ 0x1C00FB710 (LfsFlushToLsn.c)
 *     LfsWriteLfsRestart @ 0x1C00FBD18 (LfsWriteLfsRestart.c)
 *     LfsPrepareLfcbForLogRecord @ 0x1C00FBF98 (LfsPrepareLfcbForLogRecord.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0019080 (LfsReleaseLfcb.c)
 *     LfsTrackStatePriv @ 0x1C0019178 (LfsTrackStatePriv.c)
 *     LfsFlushLfcbOnNewStack @ 0x1C00191BC (LfsFlushLfcbOnNewStack.c)
 */

void __fastcall LfsFlushToLsnPriv(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v7; // rax
  struct _ERESOURCE *v8; // rcx
  KPRIORITY v9; // r14d
  BOOLEAN IsResourceAcquiredExclusiveLite; // r12
  __int64 v11; // rax
  __int64 v12; // rax
  char v13; // bl
  _QWORD *i; // rax
  _QWORD *v15; // rcx
  struct _ERESOURCE *v16; // rcx
  unsigned __int32 v17; // ebx
  struct _KEVENT *v18; // rcx
  _QWORD v19[2]; // [rsp+30h] [rbp-40h] BYREF
  struct _KEVENT Event; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  __int64 v22; // [rsp+B8h] [rbp+48h]
  KPRIORITY v23; // [rsp+C0h] [rbp+50h]

  v22 = a2;
  if ( !a3 )
  {
    v7 = a2;
    if ( a2 > **(_QWORD **)(a1 + 200) )
      v7 = **(_QWORD **)(a1 + 200);
    v22 = v7;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v8 = *(struct _ERESOURCE **)(a1 + 456);
  v21 = v22;
  v9 = v23;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(v8);
  while ( 1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    if ( a3 )
      v11 = *(_QWORD *)(a1 + 288);
    else
      v11 = *(_QWORD *)(a1 + 280);
    if ( v22 <= v11 )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      return;
    }
    v12 = *(_QWORD *)(a1 + 456);
    if ( *(_DWORD *)(v12 + 176) )
    {
      v13 = 0;
      for ( i = *(_QWORD **)(a1 + 472); i != (_QWORD *)(a1 + 472) && i[5] <= v22; i = (_QWORD *)*i )
        ;
      v15 = (_QWORD *)i[1];
      if ( (_QWORD *)*v15 != i )
        __fastfail(3u);
      v19[1] = i[1];
      v19[0] = i;
      *v15 = v19;
      i[1] = v19;
      LfsTrackStatePriv(a1, 2, (__int64)v19);
      LfsTrackStatePriv(a1, 4, v21);
    }
    else
    {
      *(_DWORD *)(v12 + 176) = 1;
      *(_QWORD *)(a1 + 504) = KeGetCurrentThread();
      v13 = 1;
      LfsTrackStatePriv(a1, 1, 1LL);
      v9 = KeSetPriorityThread(KeGetCurrentThread(), 16);
      PsEnterPriorityRegion();
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    if ( v13 )
      break;
    LfsTrackStatePriv(a1, 6, (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 464)));
    LfsReleaseLfcb(a1);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v16 = *(struct _ERESOURCE **)(a1 + 456);
    if ( IsResourceAcquiredExclusiveLite )
      ExAcquireResourceExclusiveLite(v16, 1u);
    else
      ExAcquireResourceSharedLite(v16, 1u);
    v17 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 464));
    LfsTrackStatePriv(a1, 7, v17);
    if ( !v17 )
    {
      v18 = *(struct _KEVENT **)(a1 + 600);
      if ( v18 )
        KeSetEvent(v18, 0, 0);
    }
  }
  LfsFlushLfcbOnNewStack(a1, v22, a3, a4);
  PsLeavePriorityRegion();
  if ( v9 != 16 )
    KeSetPriorityThread(KeGetCurrentThread(), v9);
}
