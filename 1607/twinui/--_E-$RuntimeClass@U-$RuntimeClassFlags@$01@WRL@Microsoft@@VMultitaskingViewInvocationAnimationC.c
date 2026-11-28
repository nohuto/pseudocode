/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VMultitaskingViewInvocationAnimationCoordinator@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180040A10
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VMultitaskingViewInvocationAnimationCoordinator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800164A0 (-Release@-$RuntimeClass@U-$InterfaceList@VMultitaskingViewInvocationAnimationCoordinator@@VNil@D.c)
 * Callees:
 *     ??1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ @ 0x18001142C (--1MultitaskingViewAnimationCoordinatorBase@@QEAA@XZ.c)
 */

MultitaskingViewAnimationCoordinatorBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,MultitaskingViewInvocationAnimationCoordinator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        MultitaskingViewAnimationCoordinatorBase *a1,
        char a2)
{
  *((_DWORD *)a1 + 45) = -1073741823;
  MultitaskingViewAnimationCoordinatorBase::~MultitaskingViewAnimationCoordinatorBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
