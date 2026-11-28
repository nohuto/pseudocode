/*
 * XREFs of ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x18006E96C
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x180072590 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180072CD0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CNonLockingImmersiveMonitor *__fastcall CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
        CNonLockingImmersiveMonitor *this,
        struct IImmersiveMonitorInternal *a2)
{
  __int64 *v3; // rcx

  *(_QWORD *)this = &CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
  v3 = (__int64 *)((char *)this + 16);
  *v3 = (__int64)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v3);
  return this;
}
