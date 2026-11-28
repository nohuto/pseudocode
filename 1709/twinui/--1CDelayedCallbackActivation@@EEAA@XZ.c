/*
 * XREFs of ??1CDelayedCallbackActivation@@EEAA@XZ @ 0x18019564C
 * Callers:
 *     ??_ECDelayedCallbackActivation@@EEAAPEAXI@Z @ 0x1801957C0 (--_ECDelayedCallbackActivation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18003F008 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_70b3c21625f22b456f817e47f2c0e20d___ @ 0x180195584 (Windows--Internal--ComTaskPool--QueueTask__lambda_70b3c21625f22b456f817e47f2c0e20d___.c)
 */

void __fastcall CDelayedCallbackActivation::~CDelayedCallbackActivation(CDelayedCallbackActivation *this)
{
  CMarshaledInterface *p_spMarshaledCallback; // rdi
  bool v3; // zf
  CMarshaledInterface v4; // rcx
  Windows::Internal::TaskApartment v5; // ecx
  IInternalActivationCallback *ptr; // rcx
  CMarshaledInterface v7; // [rsp+30h] [rbp+8h] BYREF
  CMarshaledInterface spMarshal; // [rsp+38h] [rbp+10h] BYREF

  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDelayedActivationBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDelayedActivationBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDelayedActivationBase>::CDelayedActivationBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDelayedAppActivation,IDelayedAppActivationPriv>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IDelayedAppActivation,IDelayedAppActivationPriv>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (CDelayedCallbackActivation_vtbl *)CDelayedCallbackActivation::`vftable';
  p_spMarshaledCallback = &this->_spMarshaledCallback;
  v3 = this->_spMarshaledCallback._spMarshal.ptr_ == 0LL;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDelayedActivationBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDelayedActivationBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDelayedActivationBase>::CDelayedActivationBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDelayedAppActivation,IDelayedAppActivationPriv>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IDelayedAppActivation,IDelayedAppActivationPriv>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDelayedAppActivation,IDelayedAppActivationPriv>::IDelayedAppActivation::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDelayedAppActivation,IDelayedAppActivationPriv>_vtbl *)CDelayedCallbackActivation::`vftable'{for `IDelayedAppActivation'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDelayedActivationBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDelayedActivationBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CDelayedActivationBase>::CDelayedActivationBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IDelayedAppActivation,IDelayedAppActivationPriv>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IDelayedAppActivation,IDelayedAppActivationPriv>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDelayedAppActivation,IDelayedAppActivationPriv>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDelayedAppActivationPriv>::IDelayedAppActivationPriv::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDelayedAppActivationPriv>_vtbl *)CDelayedCallbackActivation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDelayedAppActivationPriv>'};
  if ( !v3 )
  {
    CMarshaledInterface::CMarshaledInterface(&spMarshal, &this->_spMarshaledCallback);
    v4._spMarshal.ptr_ = p_spMarshaledCallback->_spMarshal.ptr_;
    if ( p_spMarshaledCallback->_spMarshal.ptr_ )
    {
      p_spMarshaledCallback->_spMarshal.ptr_ = 0LL;
      ((void (__fastcall *)(CMarshaledInterface))v4._spMarshal.ptr_->Release)(v4);
    }
    CMarshaledInterface::CMarshaledInterface(&v7, &spMarshal);
    Windows::Internal::ComTaskPool::QueueTask__lambda_70b3c21625f22b456f817e47f2c0e20d___(
      v5,
      (CDelayedCallbackActivation::{dtor}::__l5::<lambda_70b3c21625f22b456f817e47f2c0e20d> *)&v7);
    CMarshaledInterface::~CMarshaledInterface(&v7);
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
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(this);
}
