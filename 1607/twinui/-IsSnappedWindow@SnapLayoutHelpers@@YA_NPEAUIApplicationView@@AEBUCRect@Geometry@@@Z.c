/*
 * XREFs of ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x180037794
 * Callers:
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x18005B0A0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@@Z @ 0x18005CFC0 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIAppli.c)
 * Callees:
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x180037DB0 (-IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YA?AW4SnapRegion@@PEAUIApplicationView@@@Z @ 0x18005D77C (-DetermineSnapRegionForView@SnapLayoutHelpers@@YA-AW4SnapRegion@@PEAUIApplicationView@@@Z.c)
 *     ?GetVisibility@CWinRTApplicationView@@UEAAJPEAH@Z @ 0x18005D850 (-GetVisibility@CWinRTApplicationView@@UEAAJPEAH@Z.c)
 *     ?GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D610 (-GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetVisibility@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009DCB0 (-GetVisibility@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?GetPosition@CWinRTApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009F380 (-GetPosition@CWinRTApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012EDBC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall SnapLayoutHelpers::IsSnappedWindow(
        SnapLayoutHelpers *this,
        struct IApplicationView *a2,
        const struct Geometry::CRect *a3)
{
  __int64 v3; // rax
  char v4; // bl
  __int64 (__fastcall *v6)(CWinRTApplicationView *__hidden, int *); // rax
  int Visibility; // eax
  __int64 (__fastcall *v8)(CWin32ApplicationView *__hidden, const struct _GUID *, void **); // rax
  int Position; // eax
  struct IApplicationView *v10; // rdx
  HWND WindowForView; // rax
  unsigned int v12; // eax
  int v14; // [rsp+40h] [rbp+20h] BYREF
  struct IApplicationView *v15; // [rsp+48h] [rbp+28h] BYREF
  void *v16; // [rsp+50h] [rbp+30h] BYREF

  v15 = a2;
  v3 = *(_QWORD *)this;
  v4 = 0;
  v16 = 0LL;
  v6 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, int *))(v3 + 64);
  if ( v6 == CWinRTApplicationView::GetVisibility )
  {
    Visibility = CWinRTApplicationView::GetVisibility(this, (int *)&v15);
  }
  else if ( v6 == CWin32ApplicationView::GetVisibility )
  {
    Visibility = CWin32ApplicationView::GetVisibility(this, (int *)&v15);
  }
  else
  {
    Visibility = ((__int64 (__fastcall *)(SnapLayoutHelpers *, struct IApplicationView **, const struct Geometry::CRect *))v6)(
                   this,
                   &v15,
                   a3);
  }
  if ( Visibility >= 0 && (_DWORD)v15 )
  {
    Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v16);
    v8 = *(__int64 (__fastcall **)(CWin32ApplicationView *__hidden, const struct _GUID *, void **))(*(_QWORD *)this
                                                                                                  + 80LL);
    if ( v8 == CWinRTApplicationView::GetPosition )
      Position = CWinRTApplicationView::GetPosition(this, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v16);
    else
      Position = v8 == CWin32ApplicationView::GetPosition
               ? CWin32ApplicationView::GetPosition(this, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v16)
               : v8(this, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v16);
    if ( Position >= 0
      && (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v16 + 32LL))(v16, &v14) >= 0
      && (v14 == 2 || v14 == 4) )
    {
      WindowForView = ApplicationViewHelpers::GetWindowForView(this, v10);
      if ( (unsigned int)IsWindowArranged(WindowForView) )
      {
        v12 = SnapLayoutHelpers::DetermineSnapRegionForView(this);
        if ( (unsigned __int8)SnapLayoutHelpers::IsValidSnapRegion(v12) )
          v4 = 1;
      }
    }
  }
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v16);
  return v4;
}
