/*
 * XREFs of ?OnPointerUp@TabletModeCoverWindow@@AEAAXXZ @ 0x18046E610
 * Callers:
 *     ?v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007BC50 (-v_WndProc@TabletModeCoverWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ShowLauncherOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIImmersiveMonitor@@W4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180245DC0 (-ShowLauncherOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIImmersiveMonitor@@W4IMMERSIVELAUNCHERSH.c)
 */

void __fastcall TabletModeCoverWindow::OnPointerUp(TabletModeCoverWindow *this)
{
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  int Service; // eax
  char v4; // di
  int v5; // r8d
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+38h] [rbp+10h] BYREF

  if ( this->m_pointerDown )
  {
    monitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, &result);
    Service = IUnknown_QueryService(
                GITSitePtr->ptr_,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)&monitor.ptr_);
    if ( Service >= 0 )
    {
      v4 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1CAu,
        "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
        Service);
      v4 = 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
    if ( v4 )
    {
      v6 = ImmersiveMultimonHelpers::ShowLauncherOnMonitor(monitor.ptr_, ILSM_IMMERSIVEBACKGROUND, v5);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1D0u,
          "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
          v6);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  }
  this->m_pointerDown = 0;
}
