/*
 * XREFs of ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802D2FC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802D2C98 (--0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_M.c)
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1802D3564 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     Template_pdddd @ 0x1802D3E2C (Template_pdddd.c)
 */

HRESULT __fastcall CInputHostLayout::InputHostShowing(
        CInputHostLayout *this,
        HWND__ *hwndTopLevelFocused,
        tagRECT *prc,
        unsigned __int32 eMode)
{
  unsigned __int64 v8; // rcx
  IHM_NOTIFICATION_DATA notificationData; // [rsp+40h] [rbp-58h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)&this->marshaller_);
  CopyRect(
    (LPRECT)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IInputHostLayout,Microsoft::WRL::Details::InterfaceList<IInputHostManager,Microsoft::WRL::Details::Nil> > >,1,1>,
    prc);
  this->_dwGITCookie = eMode;
  ReleaseSRWLockExclusive((PSRWLOCK)&this->marshaller_);
  if ( eMode == 1 && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_pdddd(
      v8,
      &ImmersiveShell_InputHost_Showing_Start,
      hwndTopLevelFocused,
      prc->left,
      prc->top,
      prc->right,
      prc->bottom);
  IHM_NOTIFICATION_DATA::IHM_NOTIFICATION_DATA(
    &notificationData,
    hwndTopLevelFocused,
    IHM_SHOWING,
    prc,
    (IHM_DISPLAY_MODE)eMode);
  return CInputHostLayout::_QueueNotification((CInputHostLayout *)((char *)this - 112), &notificationData);
}
