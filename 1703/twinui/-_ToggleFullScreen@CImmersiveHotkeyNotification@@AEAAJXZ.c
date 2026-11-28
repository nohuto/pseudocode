/*
 * XREFs of ?_ToggleFullScreen@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802914D0
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800FC160 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleFullScreen(CImmersiveHotkeyNotification *this)
{
  IImmersiveApplicationManager *ptr; // rbx
  HRESULT v3; // eax
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  HRESULT v6; // r9d
  unsigned int v7; // edx
  int v8; // eax
  IFullScreenManager_vtbl *v9; // rax
  void *retaddr; // [rsp+48h] [rbp+18h]
  int isFullScreen; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IFullScreenManager> spFullScreenManager; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spForegroundApp; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+68h] [rbp+38h] BYREF

  ptr = this->_spAppManager.ptr_;
  spForegroundApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spForegroundApp);
  v3 = ptr->GetForegroundApplication(ptr, &spForegroundApp.ptr_);
  Service = v3;
  if ( v3 >= 0 )
  {
    spFullScreenManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, &result);
    Service = IUnknown_QueryService(
                GITSitePtr->ptr_,
                (const GUID *const)&SID_FullScreenManager,
                &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                (void **)&spFullScreenManager.ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
    if ( Service < 0 )
    {
      v6 = Service;
      v7 = 486;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        v6);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
      goto LABEL_16;
    }
    v8 = spFullScreenManager.ptr_->IsFullScreen(spFullScreenManager.ptr_, spForegroundApp.ptr_, &isFullScreen);
    Service = v8;
    if ( v8 < 0 )
    {
      v7 = 489;
LABEL_12:
      v6 = v8;
      goto LABEL_13;
    }
    v9 = spFullScreenManager.ptr_->__vftable;
    if ( isFullScreen )
    {
      v8 = v9->ExitFullScreen(spFullScreenManager.ptr_, spForegroundApp.ptr_, FSEXR_KEYBOARD_SHORTCUT);
      Service = v8;
      if ( v8 < 0 )
      {
        v7 = 492;
        goto LABEL_12;
      }
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(IFullScreenManager *, IImmersiveApplication *, __int64))v9->EnterFullScreen)(
             spFullScreenManager.ptr_,
             spForegroundApp.ptr_,
             1LL);
      Service = v8;
      if ( v8 < 0 )
      {
        v7 = 496;
        goto LABEL_12;
      }
    }
    Service = 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1E3u,
    "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v3);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spForegroundApp);
  return (unsigned int)Service;
}
