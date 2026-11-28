/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VMultitaskingViewInvocationAnimationCoordinator@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803251F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x18032512C (--1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 */

AllUpViewInvocationAnimationCoordinatorConcrete *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,MultitaskingViewInvocationAnimationCoordinator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        AllUpViewInvocationAnimationCoordinatorConcrete *this,
        char a2)
{
  this->refcount_ = -1073741823;
  MultitaskingViewAnimationCoordinatorBase::~MultitaskingViewAnimationCoordinatorBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
