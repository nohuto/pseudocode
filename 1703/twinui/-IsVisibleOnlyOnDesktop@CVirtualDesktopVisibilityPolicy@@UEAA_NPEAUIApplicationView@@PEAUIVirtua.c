/*
 * XREFs of ?IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18047E510
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1800664B0 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CVirtualDesktopVisibilityPolicy::IsVisibleOnlyOnDesktop(
        CVirtualDesktopVisibilityPolicy *this,
        IApplicationView *pView,
        IVirtualDesktop *pDesktop)
{
  IApplicationView_vtbl *v3; // rax
  HRESULT v7; // eax
  IApplicationView_vtbl *v8; // rax
  HRESULT v9; // eax
  HRESULT v10; // eax
  __int64 v11; // rax
  HRESULT v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  int fShowInSwitchers; // [rsp+20h] [rbp-30h] BYREF
  int fInHighZBand; // [rsp+24h] [rbp-2Ch] BYREF
  _GUID guidDesktop; // [rsp+28h] [rbp-28h] BYREF
  _GUID guidView; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v3 = pView->__vftable;
  fShowInSwitchers = 0;
  v7 = v3->GetShowInSwitchers(pView, &fShowInSwitchers);
  if ( v7 >= 0 )
  {
    if ( !fShowInSwitchers )
      return 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x4Eu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v7);
  }
  v8 = pView->__vftable;
  fInHighZBand = 0;
  v9 = v8->IsInHighZOrderBand(pView, &fInHighZBand);
  if ( v9 >= 0 )
  {
    if ( fInHighZBand )
      return 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x53u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v9);
  }
  v10 = pDesktop->GetID(pDesktop, &guidDesktop);
  if ( v10 >= 0 )
  {
    v11 = *(_QWORD *)&guidDesktop.Data1 - *(_QWORD *)&c_universalDesktopId.Data1;
    if ( *(_QWORD *)&guidDesktop.Data1 == *(_QWORD *)&c_universalDesktopId.Data1 )
      v11 = *(_QWORD *)guidDesktop.Data4 - *(_QWORD *)c_universalDesktopId.Data4;
    if ( !v11 )
      return 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x58u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v10);
  }
  v12 = pView->GetVirtualDesktopId(pView, &guidView);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x5Du,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v12);
    return CVirtualDesktopVisibilityPolicy::IsVisible(this, pView, pDesktop);
  }
  v13 = *(_QWORD *)&guidView.Data1 - *(_QWORD *)&c_pinnedViewDesktopId.Data1;
  if ( *(_QWORD *)&guidView.Data1 == *(_QWORD *)&c_pinnedViewDesktopId.Data1 )
    v13 = *(_QWORD *)guidView.Data4 - *(_QWORD *)c_pinnedViewDesktopId.Data4;
  if ( v13 )
  {
    v14 = *(_QWORD *)&guidView.Data1 - *(_QWORD *)&c_pinnedAppDesktopId.Data1;
    if ( *(_QWORD *)&guidView.Data1 == *(_QWORD *)&c_pinnedAppDesktopId.Data1 )
      v14 = *(_QWORD *)guidView.Data4 - *(_QWORD *)c_pinnedAppDesktopId.Data4;
    if ( v14 )
    {
      v15 = *(_QWORD *)&guidView.Data1 - *(_QWORD *)&c_holographicDesktopId.Data1;
      if ( *(_QWORD *)&guidView.Data1 == *(_QWORD *)&c_holographicDesktopId.Data1 )
        v15 = *(_QWORD *)guidView.Data4 - *(_QWORD *)c_holographicDesktopId.Data4;
      if ( v15 )
        return CVirtualDesktopVisibilityPolicy::IsVisible(this, pView, pDesktop);
    }
  }
  return 0;
}
