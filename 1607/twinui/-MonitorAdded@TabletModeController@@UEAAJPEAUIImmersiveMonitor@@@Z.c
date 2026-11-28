/*
 * XREFs of ?MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18053AC10
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x18053B184 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::MonitorAdded(TabletModeController *this, struct IImmersiveMonitor *a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 72, (__int64)&v4);
  TabletModeController::UpdateTabletModeAvailability((TabletModeController *)((char *)this - 112));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
  return 0LL;
}
