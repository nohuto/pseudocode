/*
 * XREFs of ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x1803F818C
 * Callers:
 *     ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x1803F59C8 (-_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z.c)
 *     ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x1804032A0 (-Startup@ProjectCharmSession@@UEAAJ_N@Z.c)
 *     ?_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1804F4924 (-_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x1803F7094 (--$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@@Details@W.c)
 */

__int64 __fastcall GetDevicesCharmProjectionManagerInstance(IDevicesCharmProjectionManager **ppInstance)
{
  unsigned int v2; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *ppInstance = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    &lock);
  if ( DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager )
    ((void (__fastcall *)(IDevicesCharmProjectionManager **))(*DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager)[1].__vftable)(DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager);
  else
    v2 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManager,IDevicesCharmProjectionManager>(0LL);
  *ppInstance = (IDevicesCharmProjectionManager *)DevicesCharmProjectionManager::s_pDevicesCharmProjectionManager;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return v2;
}
