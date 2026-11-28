/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_5a7e0571a16ef37caa198b4377ef053d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18020DEB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAA@XZ @ 0x180018098 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     _lambda_5a7e0571a16ef37caa198b4377ef053d_::__lambda_5a7e0571a16ef37caa198b4377ef053d_ @ 0x18020B5D4 (_lambda_5a7e0571a16ef37caa198b4377ef053d_--__lambda_5a7e0571a16ef37caa198b4377ef053d_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5a7e0571a16ef37caa198b4377ef053d> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5a7e0571a16ef37caa198b4377ef053d_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_5a7e0571a16ef37caa198b4377ef053d> > *this,
        char a2)
{
  void *v4; // rcx

  lambda_5a7e0571a16ef37caa198b4377ef053d_::__lambda_5a7e0571a16ef37caa198b4377ef053d_((__int64)&this->_lambda);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
