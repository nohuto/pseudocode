/*
 * XREFs of ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1800664B0
 * Callers:
 *     ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180066620 (-IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     CVirtualDesktopManager::_OnViewAdded__lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d___ @ 0x180067AC8 (CVirtualDesktopManager--_OnViewAdded__lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d___.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180067EC8 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180076010 (-ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@.c)
 *     ?IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18047E510 (-IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtua.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CVirtualDesktopVisibilityPolicy::IsVisible(
        CVirtualDesktopVisibilityPolicy *this,
        IApplicationView *pView,
        IVirtualDesktop *pDesktop)
{
  HRESULT v5; // eax
  HRESULT v6; // eax
  HRESULT (__fastcall *GetID)(IVirtualDesktop *, _GUID *); // rax
  __int64 v8; // rax
  HRESULT v9; // eax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  HRESULT v15; // eax
  int fShowInSwitchers; // [rsp+20h] [rbp-38h] BYREF
  int fInHighZBand; // [rsp+24h] [rbp-34h] BYREF
  _GUID guidDesktop; // [rsp+28h] [rbp-30h] BYREF
  _GUID guidView; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v5 = pView->GetShowInSwitchers(pView, &fShowInSwitchers);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x2Bu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v5);
  }
  else if ( !fShowInSwitchers )
  {
    return 1;
  }
  v6 = pView->IsInHighZOrderBand(pView, &fInHighZBand);
  if ( v6 >= 0 )
  {
    if ( !fInHighZBand )
      goto LABEL_5;
    return 1;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    0x33u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    v6);
LABEL_5:
  GetID = pDesktop->GetID;
  if ( (char *)GetID == (char *)CVirtualDesktop::GetID )
  {
    guidDesktop = *(_GUID *)&pDesktop[7].__vftable;
  }
  else
  {
    v15 = GetID(pDesktop, &guidDesktop);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x39u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        v15);
      return 0;
    }
  }
  v8 = *(_QWORD *)&guidDesktop.Data1 - *(_QWORD *)&c_universalDesktopId.Data1;
  if ( *(_QWORD *)&guidDesktop.Data1 == *(_QWORD *)&c_universalDesktopId.Data1 )
    v8 = *(_QWORD *)guidDesktop.Data4 - *(_QWORD *)c_universalDesktopId.Data4;
  if ( !v8 )
    return 1;
  v9 = pView->GetVirtualDesktopId(pView, &guidView);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x42u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v9);
  }
  else
  {
    v10 = *(_QWORD *)&guidView.Data1 - *(_QWORD *)&c_pinnedViewDesktopId.Data1;
    if ( *(_QWORD *)&guidView.Data1 == *(_QWORD *)&c_pinnedViewDesktopId.Data1 )
      v10 = *(_QWORD *)guidView.Data4 - *(_QWORD *)c_pinnedViewDesktopId.Data4;
    if ( !v10 )
      return 1;
    v11 = *(_QWORD *)&guidView.Data1 - *(_QWORD *)&c_pinnedAppDesktopId.Data1;
    if ( *(_QWORD *)&guidView.Data1 == *(_QWORD *)&c_pinnedAppDesktopId.Data1 )
      v11 = *(_QWORD *)guidView.Data4 - *(_QWORD *)c_pinnedAppDesktopId.Data4;
    if ( !v11 )
      return 1;
    v12 = *(_QWORD *)&guidView.Data1 - *(_QWORD *)&c_holographicDesktopId.Data1;
    if ( *(_QWORD *)&guidView.Data1 == *(_QWORD *)&c_holographicDesktopId.Data1 )
      v12 = *(_QWORD *)guidView.Data4 - *(_QWORD *)c_holographicDesktopId.Data4;
    if ( !v12 )
      return 1;
    v13 = *(_QWORD *)&guidView.Data1 - *(_QWORD *)&guidDesktop.Data1;
    if ( *(_QWORD *)&guidView.Data1 == *(_QWORD *)&guidDesktop.Data1 )
      v13 = *(_QWORD *)guidView.Data4 - *(_QWORD *)guidDesktop.Data4;
    if ( !v13 )
      return 1;
  }
  return 0;
}
