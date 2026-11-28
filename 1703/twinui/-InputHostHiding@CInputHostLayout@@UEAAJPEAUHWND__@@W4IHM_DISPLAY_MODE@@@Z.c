/*
 * XREFs of ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802D2F00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1802D3564 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     Template_pdddd @ 0x1802D3E2C (Template_pdddd.c)
 */

HRESULT __fastcall CInputHostLayout::InputHostHiding(
        CInputHostLayout *this,
        HWND__ *hwndTopLevelFocused,
        unsigned __int32 eMode)
{
  unsigned __int64 v6; // rcx
  IHM_NOTIFICATION_DATA notificationData; // [rsp+40h] [rbp-48h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)&this->marshaller_);
  SetRectEmpty((LPRECT)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IInputHostLayout,Microsoft::WRL::Details::InterfaceList<IInputHostManager,Microsoft::WRL::Details::Nil> > >,1,1>);
  this->_dwGITCookie = eMode;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->marshaller_);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_pdddd(v6, &ImmersiveShell_InputHost_Hiding_Start, hwndTopLevelFocused, 0, 0, 0, 0);
  notificationData.hwndToNotify = hwndTopLevelFocused;
  notificationData.eIhmMode = eMode;
  notificationData.notificationType = IHM_HIDING;
  SetRectEmpty(&notificationData.rcIHMPos);
  return CInputHostLayout::_QueueNotification((CInputHostLayout *)((char *)this - 112), &notificationData);
}
