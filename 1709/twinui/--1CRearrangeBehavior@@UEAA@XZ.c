/*
 * XREFs of ??1CRearrangeBehavior@@UEAA@XZ @ 0x1802B4EFC
 * Callers:
 *     ??_ECRearrangeBehavior@@UEAAPEAXI@Z @ 0x1802BFE00 (--_ECRearrangeBehavior@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18016AF98 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall CRearrangeBehavior::~CRearrangeBehavior(CRearrangeBehavior *this)
{
  IGestureProvider **parray; // rcx
  DirectUI::SimpleTimer *obj; // rdi

  parray = this->_rgGestureProviders._parray;
  if ( parray )
  {
    CoTaskMemFree(parray);
    this->_rgGestureProviders._parray = 0LL;
  }
  this->_rgGestureProviders._celem = 0LL;
  this->_rgGestureProviders._celemCapacity = 0LL;
  obj = this->_spReflowTimer._obj;
  this->_spReflowTimer._obj = 0LL;
  if ( obj )
  {
    DirectUI::SimpleTimer::Stop(obj);
    operator delete(obj->_pInvoker);
    operator delete(obj);
  }
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::refcount_ = -1073741823;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,WrlIDuiBehaviorImpl,IGestureClient>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IDuiBehavior>::IDuiBehavior::IUnknown::__vftable = (CRearrangeBehavior_vtbl *)WrlIDuiBehaviorImpl::`vftable';
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,WrlIDuiBehaviorImpl,IGestureClient>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::refcount_ = -1073741823;
}
