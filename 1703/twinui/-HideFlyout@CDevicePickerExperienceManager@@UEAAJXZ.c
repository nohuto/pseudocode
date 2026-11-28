/*
 * XREFs of ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ @ 0x180264250
 * Callers:
 *     ?OnDismiss@CDevicePickerExperienceManager@@UEAAJXZ @ 0x180264710 (-OnDismiss@CDevicePickerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180048CA4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?Close@CDevicePickerExperienceManager@@UEAAJXZ @ 0x180264120 (-Close@CDevicePickerExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::HideFlyout(
        CDevicePickerExperienceManager *this,
        CSingleViewShellExperience::HideOptions a2)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  HWND v4; // rax
  signed int LastError; // eax
  bool v6; // sf
  unsigned int v7; // ebx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  ptr = this->_viewExperience._viewWrapper.ptr_;
  if ( ptr )
  {
    v4 = ExperienceManagerUtils::WindowFromViewWrapper(ptr);
    if ( v4 )
    {
      if ( SetWindowLongPtrW(v4, -8, 0LL) )
      {
        LastError = 0;
      }
      else
      {
        LastError = GetLastError();
        v6 = LastError < 0;
        if ( LastError <= 0 )
        {
LABEL_12:
          if ( v6 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x14u,
              WPP_cc1147cba3da365843c5f73743337039_Traceguids,
              LastError);
          goto LABEL_16;
        }
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      v6 = LastError < 0;
      goto LABEL_12;
    }
  }
LABEL_16:
  v7 = CSingleViewShellExperience::DestroyView(&this->_viewExperience, a2);
  CDevicePickerExperienceManager::Close((CDevicePickerExperienceManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>,1,0>);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, WPP_cc1147cba3da365843c5f73743337039_Traceguids, v7);
  }
  return v7;
}
