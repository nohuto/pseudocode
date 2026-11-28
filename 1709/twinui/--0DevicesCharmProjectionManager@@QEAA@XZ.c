/*
 * XREFs of ??0DevicesCharmProjectionManager@@QEAA@XZ @ 0x1803C16C0
 * Callers:
 *     ??$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x1803C12EC (--$MakeAndInitialize@VDevicesCharmProjectionManager@@UIDevicesCharmProjectionManager@@$$V@Detail.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033FF0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DevicesCharmProjectionManager::DevicesCharmProjectionManager(DevicesCharmProjectionManager *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase> *v2; // rdi
  Microsoft::WRL::Details::ModuleBase *v3; // rcx

  v2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase>::IDevicesCharmProjectionManager::IUnknown::__vftable = (DevicesCharmProjectionManager_vtbl *)IDevicesCharmProjectionManager::`vftable';
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase>::IDevicesCharmProjectionManager::IUnknown::__vftable = (DevicesCharmProjectionManager_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase>::`vftable'{for `IDevicesCharmProjectionManager'};
  v2->__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>_vtbl *)DevicesCharmProjectionManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  this->refcount_ = 1;
  if ( v3 )
    v3->IncrementObjectCount(v3);
  this->_iStartupCount = 0;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IDevicesCharmProjectionManager,Microsoft::WRL::FtmBase>::IDevicesCharmProjectionManager::IUnknown::__vftable = (DevicesCharmProjectionManager_vtbl *)DevicesCharmProjectionManager::`vftable'{for `IDevicesCharmProjectionManager'};
  v2->__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>_vtbl *)DevicesCharmProjectionManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  this->_projectManagerEventSource.targets_.ptr_ = 0LL;
  InitializeSRWLock(&this->_projectManagerEventSource.targetsPointerLock_.SRWLock_);
  InitializeSRWLock(&this->_projectManagerEventSource.addRemoveLock_.SRWLock_);
  *(_DWORD *)&this->_fIsSessionRemoteable = 0;
  this->_pWnfSubscription = 0LL;
  this->_iConnectedUICount = 0;
  this->_spCurrentConnection.ptr_ = 0LL;
  this->_fHasCurrentConnectionEnteredErrorState = 0;
}
