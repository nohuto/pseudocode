/*
 * XREFs of ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180290BE8
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800FC160 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeTabletMode(
        CImmersiveHotkeyNotification *this,
        IMMERSIVE_HOT_KEY_ID ihkid)
{
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  HRESULT Service; // ebx
  HRESULT v6; // r9d
  unsigned int v7; // edx
  int v8; // eax
  _BOOL8 v9; // rdx
  int v10; // edi
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+38h] [rbp+8h]
  _TABLETMODESTATE eMode; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ITabletModeController> spTabletModeController; // [rsp+58h] [rbp+28h] BYREF

  spTabletModeController.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTabletModeController);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, &result);
  Service = IUnknown_QueryService(
              GITSitePtr->ptr_,
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              (void **)&spTabletModeController.ptr_);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  if ( Service >= 0 )
  {
    v8 = spTabletModeController.ptr_->GetMode(spTabletModeController.ptr_, &eMode);
    Service = v8;
    if ( v8 < 0 )
    {
      v7 = 846;
LABEL_11:
      v6 = v8;
      goto LABEL_12;
    }
    v9 = eMode != TABLETMODESTATE_TABLETMODE;
    eMode = eMode != TABLETMODESTATE_TABLETMODE;
    v10 = ihkid - 49;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        v8 = spTabletModeController.ptr_->PromptUser(spTabletModeController.ptr_, (_TABLETMODESTATE)v9, HOTKEYPROMPT);
        Service = v8;
        if ( v8 < 0 )
        {
          v7 = 856;
          goto LABEL_11;
        }
      }
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(ITabletModeController *))spTabletModeController.ptr_->SetMode)(spTabletModeController.ptr_);
      Service = v8;
      if ( v8 < 0 )
      {
        v7 = 852;
        goto LABEL_11;
      }
    }
    Service = 0;
    goto LABEL_14;
  }
  v6 = Service;
  v7 = 843;
LABEL_12:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    v6);
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTabletModeController);
  return (unsigned int)Service;
}
