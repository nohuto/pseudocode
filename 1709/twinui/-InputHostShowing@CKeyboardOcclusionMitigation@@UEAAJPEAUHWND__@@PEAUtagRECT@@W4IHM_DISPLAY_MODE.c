/*
 * XREFs of ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802B43A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18002A568 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802B4678 (-UpdateKeyboardRect@KeyboardState@CKeyboardOcclusionMitigation@@QEAAXPEBUtagRECT@@W4IHM_DISPLAY_.c)
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1802B4978 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 */

__int64 __fastcall CKeyboardOcclusionMitigation::InputHostShowing(
        CKeyboardOcclusionMitigation *this,
        HWND__ *hwndTopLevelFocused,
        tagRECT *prc,
        IHM_DISPLAY_MODE eIhmMode)
{
  CKeyboardOcclusionMitigation *v6; // rcx

  CKeyboardOcclusionMitigation::KeyboardState::UpdateKeyboardRect(
    (CKeyboardOcclusionMitigation::KeyboardState *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification>,
    prc,
    eIhmMode);
  v6 = (CKeyboardOcclusionMitigation *)((char *)this - 56);
  if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponent,IInputHostLayoutChanges,IImmersiveShellHookNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInputHostLayoutChanges,IImmersiveShellHookNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification>::IImmersiveShellHookNotification::IUnknown::__vftable )
    CKeyboardOcclusionMitigation::_MitigateWindow(v6, hwndTopLevelFocused);
  else
    CKeyboardOcclusionMitigation::_RestoreAllWindows(v6);
  return 0LL;
}
