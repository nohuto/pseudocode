/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64___lambda_4c9baaaa6f1a348a94e30f38972bbb8c__2__1_::Invoke @ 0x1802A56A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z @ 0x1802AD9B8 (-_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64___lambda_4c9baaaa6f1a348a94e30f38972bbb8c__2__1_::Invoke(
        __int64 a1)
{
  COperationStatusService::_FlashOperationManagerWindow(*(COperationStatusService **)(a1 + 16), 3u);
  *(_BYTE *)(*(_QWORD *)(a1 + 16) + 376LL) = 1;
  return 0LL;
}
