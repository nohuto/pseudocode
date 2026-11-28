/*
 * XREFs of ??0?$CDispatchNotification@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@QEAA@AEBV_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@Z @ 0x1803CC430
 * Callers:
 *     ??$BeginInvoke@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@Z @ 0x1803CA69C (--$BeginInvoke@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803CC538 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@VNil@Details@2.c)
 */

__int64 __fastcall CDispatchNotification<_lambda_d4c891b48adaedb2e013d1db028ae6fd_>::CDispatchNotification<_lambda_d4c891b48adaedb2e013d1db028ae6fd_>(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &CDispatchNotification<_lambda_d4c891b48adaedb2e013d1db028ae6fd_>::`vftable';
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 32));
  return a1;
}
