/*
 * XREFs of ?IsViewPinned@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEA_N@Z @ 0x180066020
 * Callers:
 *     ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180037950 (-ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CVirtualDesktopVisibilityPolicy::IsViewPinned(
        CVirtualDesktopVisibilityPolicy *this,
        IApplicationView *pView,
        bool *pfByAppId)
{
  char v4; // bl
  HRESULT v5; // eax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  _GUID desktopId; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  if ( pfByAppId )
    *pfByAppId = 0;
  *(_QWORD *)&desktopId.Data1 = 0LL;
  *(_QWORD *)desktopId.Data4 = 0LL;
  v5 = pView->GetVirtualDesktopId(pView, &desktopId);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x111u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v5);
    v7 = *(_QWORD *)desktopId.Data4;
    v6 = *(_QWORD *)&desktopId.Data1;
  }
  else
  {
    v6 = *(_QWORD *)&desktopId.Data1;
    v7 = *(_QWORD *)desktopId.Data4;
    v8 = *(_QWORD *)&desktopId.Data1 - *(_QWORD *)&c_pinnedAppDesktopId.Data1;
    if ( *(_QWORD *)&desktopId.Data1 == *(_QWORD *)&c_pinnedAppDesktopId.Data1 )
      v8 = *(_QWORD *)desktopId.Data4 - *(_QWORD *)c_pinnedAppDesktopId.Data4;
    if ( pfByAppId )
      *pfByAppId = v8 == 0;
  }
  v9 = v6 - *(_QWORD *)&c_pinnedViewDesktopId.Data1;
  if ( v6 == *(_QWORD *)&c_pinnedViewDesktopId.Data1 )
    v9 = v7 - *(_QWORD *)c_pinnedViewDesktopId.Data4;
  if ( !v9 )
    return 1;
  v10 = v6 - *(_QWORD *)&c_pinnedAppDesktopId.Data1;
  if ( !v10 )
    v10 = v7 - *(_QWORD *)c_pinnedAppDesktopId.Data4;
  if ( !v10 )
    return 1;
  return v4;
}
