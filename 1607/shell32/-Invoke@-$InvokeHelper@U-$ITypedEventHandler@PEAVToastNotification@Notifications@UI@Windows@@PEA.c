/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_4c9baaaa6f1a348a94e30f38972bbb8c_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x180345C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z @ 0x180161BF0 (-_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,_lambda_4c9baaaa6f1a348a94e30f38972bbb8c_,2>::Invoke(
        __int64 a1)
{
  COperationStatusService::_FlashOperationManagerWindow(*(COperationStatusService **)(a1 + 16), 3u);
  *(_BYTE *)(*(_QWORD *)(a1 + 16) + 376LL) = 1;
  return 0LL;
}
