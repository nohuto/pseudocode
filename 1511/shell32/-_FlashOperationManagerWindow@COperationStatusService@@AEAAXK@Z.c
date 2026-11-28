/*
 * XREFs of ?_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z @ 0x180366278
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x18035D200 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_2886fe3fa30d19c1f0ec2aa831a44eb4_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x18035DCB0 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEA.c)
 *     ?_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ @ 0x1803663AC (-_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::_FlashOperationManagerWindow(COperationStatusService *this, UINT a2)
{
  HWND HWND; // rdi

  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  SetForegroundWindow(HWND);
  SetWindowPos(HWND, 0LL, 0, 0, 0, 0, a2);
  if ( IsIconic(HWND) )
    DirectUI::NativeHWNDHost::ShowWindow(this, 9);
}
