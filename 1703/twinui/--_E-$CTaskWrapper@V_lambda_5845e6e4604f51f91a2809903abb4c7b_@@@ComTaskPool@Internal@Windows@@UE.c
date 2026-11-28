/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_5845e6e4604f51f91a2809903abb4c7b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800713E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5845e6e4604f51f91a2809903abb4c7b> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5845e6e4604f51f91a2809903abb4c7b_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5845e6e4604f51f91a2809903abb4c7b> > *this,
        char a2)
{
  IApplicationView *ptr; // rcx
  IObjectArray *v5; // rcx
  void *v6; // rcx

  ptr = this->_lambda.spView.ptr_;
  if ( ptr )
  {
    this->_lambda.spView.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_lambda.listeners.ptr_;
  if ( v5 )
  {
    this->_lambda.listeners.ptr_ = 0LL;
    v5->Release(v5);
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v6);
  return this;
}
