/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_2886fe3fa30d19c1f0ec2aa831a44eb4_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x18035DCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z @ 0x180366278 (-_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,_lambda_2886fe3fa30d19c1f0ec2aa831a44eb4_,2>::Invoke(
        __int64 a1)
{
  COperationStatusService::_FlashOperationManagerWindow(*(COperationStatusService **)(a1 + 16), 3u);
  *(_BYTE *)(*(_QWORD *)(a1 + 16) + 376LL) = 1;
  return 0LL;
}
