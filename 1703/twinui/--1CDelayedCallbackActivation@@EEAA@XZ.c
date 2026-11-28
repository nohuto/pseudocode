/*
 * XREFs of ??1CDelayedCallbackActivation@@EEAA@XZ @ 0x1801B7484
 * Callers:
 *     ??_ECDelayedCallbackActivation@@EEAAPEAXI@Z @ 0x1801B75A0 (--_ECDelayedCallbackActivation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18008AF10 (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18008AF4C (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_70b3c21625f22b456f817e47f2c0e20d___ @ 0x1801B73BC (Windows--Internal--ComTaskPool--QueueTask__lambda_70b3c21625f22b456f817e47f2c0e20d___.c)
 */

void __fastcall CDelayedCallbackActivation::~CDelayedCallbackActivation(CDelayedCallbackActivation *this)
{
  CMarshaledInterface *p_spMarshaledCallback; // rdi
  bool v3; // zf
  Windows::Internal::TaskApartment v4; // ecx
  IInternalActivationCallback *ptr; // rcx
  CMarshaledInterface v6; // [rsp+30h] [rbp+8h] BYREF
  CMarshaledInterface spMarshal; // [rsp+38h] [rbp+10h] BYREF

  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDelayedActivationBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,0,1>::CDelayedActivationBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDelayedAppActivation,IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivation,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IMarshal>,Microsoft::WRL::Details::Nil>,1,0>::IMarshal::IUnknown::__vftable = (CDelayedCallbackActivation_vtbl *)CDelayedCallbackActivation::`vftable';
  p_spMarshaledCallback = &this->_spMarshaledCallback;
  v3 = this->_spMarshaledCallback._spMarshal.ptr_ == 0LL;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDelayedActivationBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,0,1>::CDelayedActivationBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDelayedAppActivation,IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivation,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivation,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil> >,1,0>::IDelayedAppActivation::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivation,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil> >,1,0>_vtbl *)CDelayedCallbackActivation::`vftable'{for `IDelayedAppActivation'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDelayedActivationBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDelayedActivationBase,Microsoft::WRL::Details::Nil>,0,1>::CDelayedActivationBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDelayedAppActivation,IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivation,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivation,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil>,1,0>::IDelayedAppActivationPriv::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CDelayedCallbackActivation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( !v3 )
  {
    CMarshaledInterface::CMarshaledInterface(&spMarshal, &this->_spMarshaledCallback);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)p_spMarshaledCallback);
    CMarshaledInterface::CMarshaledInterface(&v6, &spMarshal);
    Windows::Internal::ComTaskPool::QueueTask__lambda_70b3c21625f22b456f817e47f2c0e20d___(
      v4,
      (CDelayedCallbackActivation::{dtor}::__l5::<lambda_70b3c21625f22b456f817e47f2c0e20d> *)&v6);
    CMarshaledInterface::~CMarshaledInterface(&v6);
    CMarshaledInterface::~CMarshaledInterface(&spMarshal);
  }
  CMarshaledInterface::~CMarshaledInterface(p_spMarshaledCallback);
  this->refcount_ = -1073741823;
  ptr = this->_spInternalCallback.ptr_;
  if ( ptr )
  {
    this->_spInternalCallback.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(this);
}
