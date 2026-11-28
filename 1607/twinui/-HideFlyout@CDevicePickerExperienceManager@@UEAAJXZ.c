/*
 * XREFs of ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ @ 0x1803627A0
 * Callers:
 *     ?OnDismiss@CDevicePickerExperienceManager@@UEAAJXZ @ 0x180362CB0 (-OnDismiss@CDevicePickerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1801128A4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18017A1A4 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?Close@CDevicePickerExperienceManager@@UEAAJXZ @ 0x180362660 (-Close@CDevicePickerExperienceManager@@UEAAJXZ.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::HideFlyout(
        CDevicePickerExperienceManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2)
{
  ExperienceManagerUtils *v3; // rcx
  HWND v4; // rax
  signed int LastError; // eax
  bool v6; // sf
  unsigned int v7; // ebx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, &WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  v3 = (ExperienceManagerUtils *)*((_QWORD *)this + 13);
  if ( v3 )
  {
    v4 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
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
              &WPP_cc1147cba3da365843c5f73743337039_Traceguids,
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
  v7 = CSingleViewShellExperience::DestroyView((CDevicePickerExperienceManager *)((char *)this + 72));
  CDevicePickerExperienceManager::Close((CDCompAbstractThumbnail **)this + 3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, &WPP_cc1147cba3da365843c5f73743337039_Traceguids, v7);
  }
  return v7;
}
