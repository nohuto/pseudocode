/*
 * XREFs of ?LockServer@PenWorkspaceDiscoverBrokerFactory@@UEAAJH@Z @ 0x1803CAAA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBrokerFactory::LockServer(RemoteAppBrokerFactory *this, int fLock)
{
  Microsoft::WRL::Details::ModuleBase_vtbl *v2; // rax
  void (*IncrementObjectCount)(void); // rax

  v2 = Microsoft::WRL::Details::ModuleBase::module_->__vftable;
  if ( fLock )
    IncrementObjectCount = (void (*)(void))v2->IncrementObjectCount;
  else
    IncrementObjectCount = (void (*)(void))v2->DecrementObjectCount;
  IncrementObjectCount();
  return 0LL;
}
