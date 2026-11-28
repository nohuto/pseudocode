/*
 * XREFs of ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x180427948
 * Callers:
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x1804206D0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@@Z @ 0x180423240 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIAppli.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180429954 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x180426B8C (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x180427C1C (-IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
char __fastcall SnapLayoutHelpers::IsSnappedWindow(IApplicationView *pAppView, const Geometry::CRect *a2)
{
  IApplicationView_vtbl *v2; // rax
  char v3; // bl
  HWND__ *WindowForView; // rax
  SnapRegion v6; // eax
  int fVisible; // [rsp+30h] [rbp+8h] BYREF
  const Geometry::CRect *state; // [rsp+38h] [rbp+10h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition> spPosition; // [rsp+40h] [rbp+18h] BYREF

  state = a2;
  v2 = pAppView->__vftable;
  v3 = 0;
  spPosition.ptr_ = 0LL;
  if ( v2->GetVisibility(pAppView, &fVisible) >= 0 )
  {
    if ( fVisible )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPosition);
      if ( pAppView->GetPosition(pAppView, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, (void **)&spPosition) >= 0
        && spPosition.ptr_->GetArrangedState(spPosition.ptr_, (ARRANGEMENT_BASED_VIEW_STATE *)&state) >= 0
        && ((_DWORD)state == 2 || (_DWORD)state == 4) )
      {
        WindowForView = ApplicationViewHelpers::GetWindowForView(pAppView);
        if ( (unsigned int)IsWindowArranged(WindowForView) )
        {
          v6 = (unsigned int)SnapLayoutHelpers::DetermineSnapRegionForView(pAppView);
          if ( SnapLayoutHelpers::IsValidSnapRegion(v6) )
            v3 = 1;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPosition);
  return v3;
}
