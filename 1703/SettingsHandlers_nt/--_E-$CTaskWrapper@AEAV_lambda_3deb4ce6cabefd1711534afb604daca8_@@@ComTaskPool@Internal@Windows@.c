/*
 * XREFs of ??_E?$CTaskWrapper@AEAV_lambda_3deb4ce6cabefd1711534afb604daca8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802867A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAA@XZ @ 0x18005C1D0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     _lambda_3deb4ce6cabefd1711534afb604daca8_::__lambda_3deb4ce6cabefd1711534afb604daca8_ @ 0x180285D88 (_lambda_3deb4ce6cabefd1711534afb604daca8_--__lambda_3deb4ce6cabefd1711534afb604daca8_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3deb4ce6cabefd1711534afb604daca8_ &>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_3deb4ce6cabefd1711534afb604daca8_::__lambda_3deb4ce6cabefd1711534afb604daca8_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
