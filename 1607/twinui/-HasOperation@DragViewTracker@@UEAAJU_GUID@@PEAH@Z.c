/*
 * XREFs of ?HasOperation@DragViewTracker@@UEAAJU_GUID@@PEAH@Z @ 0x18034A750
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UEAAJU_GUID@@PEAUIImmersiveApplication@@@Z @ 0x180349C60 (-BeginOperation@DragViewTracker@@UEAAJU_GUID@@PEAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UEAAJU_GUID@@@Z @ 0x180349DB0 (-CreateOperation@DragViewTracker@@UEAAJU_GUID@@@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall DragViewTracker::HasOperation(RTL_SRWLOCK *this, struct _GUID *a2, int *a3)
{
  _QWORD *Ptr; // r9
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-18h]
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 8, &v11);
  Ptr = this[6].Ptr;
  v7 = this[5].Ptr;
  v10 = (__int128)*a2;
  while ( v7 != Ptr )
  {
    v8 = *v7 - v10;
    if ( *v7 == (_QWORD)v10 )
      v8 = v7[1] - *((_QWORD *)&v10 + 1);
    if ( !v8 )
      break;
    v7 += 4;
  }
  *a3 = v7 != Ptr;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  return 0LL;
}
