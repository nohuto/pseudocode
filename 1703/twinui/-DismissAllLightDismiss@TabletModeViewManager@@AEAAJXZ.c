/*
 * XREFs of ?DismissAllLightDismiss@TabletModeViewManager@@AEAAJXZ @ 0x18045EAE8
 * Callers:
 *     ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x18045FAC4 (-StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeViewManager::DismissAllLightDismiss(TabletModeViewManager *this)
{
  int Service; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  Microsoft::WRL::ComPtr<ILightDismissProvider> lightDismissProvider; // [rsp+20h] [rbp-78h] BYREF
  tagGUITHREADINFO guiInfo; // [rsp+30h] [rbp-68h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  lightDismissProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lightDismissProvider);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
              &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
              (void **)&lightDismissProvider.ptr_);
  v3 = Service;
  if ( Service < 0 )
  {
    v4 = 595;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v4,
      "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      Service);
    goto LABEL_10;
  }
  Service = lightDismissProvider.ptr_->DismissAll(lightDismissProvider.ptr_);
  v3 = Service;
  if ( Service < 0 )
  {
    v4 = 596;
    goto LABEL_5;
  }
  guiInfo.cbSize = 72;
  memset_0(&guiInfo.flags, 0, 0x44uLL);
  if ( GetGUIThreadInfo(0, &guiInfo) && (guiInfo.flags & 4) != 0 )
    SendNotifyMessageW(guiInfo.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
  v3 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lightDismissProvider);
  return v3;
}
