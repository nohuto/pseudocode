/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_8ada2f3c931438f041d1133dbe862021_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18043DA60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ada2f3c931438f041d1133dbe862021> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8ada2f3c931438f041d1133dbe862021_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ada2f3c931438f041d1133dbe862021> > *this,
        char a2)
{
  CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification> *ptr; // rcx
  CRefCountedObject<Microsoft::WRL::Wrappers::HString> *v5; // rcx
  void *v6; // rcx

  ptr = this->_lambda.spNotification.ptr_;
  if ( ptr )
  {
    this->_lambda.spNotification.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_lambda.creativeId.ptr_;
  if ( v5 )
  {
    this->_lambda.creativeId.ptr_ = 0LL;
    v5->Release(v5);
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v6);
  return this;
}
