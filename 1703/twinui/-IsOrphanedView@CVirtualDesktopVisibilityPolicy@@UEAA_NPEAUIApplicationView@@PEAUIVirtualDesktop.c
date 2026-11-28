/*
 * XREFs of ?IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktopCollection@@@Z @ 0x1800FD650
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CVirtualDesktopVisibilityPolicy::IsOrphanedView(
        CVirtualDesktopVisibilityPolicy *this,
        IApplicationView *pView,
        IVirtualDesktopCollection *pDesktopCollection)
{
  HRESULT v5; // eax
  char v6; // bl
  HRESULT v7; // eax
  HRESULT v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  int fShowInSwitchers; // [rsp+20h] [rbp-30h] BYREF
  int fInHighZBand; // [rsp+24h] [rbp-2Ch] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> spDesktop; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h]
  _GUID guidView; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v16 = -2LL;
  v5 = pView->GetShowInSwitchers(pView, &fShowInSwitchers);
  v6 = 0;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xAEu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v5);
  }
  else if ( !fShowInSwitchers )
  {
    return 0;
  }
  v7 = pView->IsInHighZOrderBand(pView, &fInHighZBand);
  if ( v7 >= 0 )
  {
    if ( !fInHighZBand )
      goto LABEL_5;
    return 0;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    0xAFu,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    v7);
LABEL_5:
  v8 = pView->GetVirtualDesktopId(pView, &guidView);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xB4u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v8);
    return 1;
  }
  else
  {
    spDesktop.ptr_ = 0LL;
    v9 = *(_QWORD *)&guidView.Data1 - *(_QWORD *)&c_pinnedViewDesktopId.Data1;
    if ( *(_QWORD *)&guidView.Data1 == *(_QWORD *)&c_pinnedViewDesktopId.Data1 )
      v9 = *(_QWORD *)guidView.Data4 - *(_QWORD *)c_pinnedViewDesktopId.Data4;
    if ( v9 )
    {
      v10 = *(_QWORD *)&guidView.Data1 - *(_QWORD *)&c_pinnedAppDesktopId.Data1;
      if ( *(_QWORD *)&guidView.Data1 == *(_QWORD *)&c_pinnedAppDesktopId.Data1 )
        v10 = *(_QWORD *)guidView.Data4 - *(_QWORD *)c_pinnedAppDesktopId.Data4;
      if ( v10 )
      {
        v11 = *(_QWORD *)&guidView.Data1 - *(_QWORD *)&c_holographicDesktopId.Data1;
        if ( *(_QWORD *)&guidView.Data1 == *(_QWORD *)&c_holographicDesktopId.Data1 )
          v11 = *(_QWORD *)guidView.Data4 - *(_QWORD *)c_holographicDesktopId.Data4;
        if ( v11 )
        {
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
          if ( pDesktopCollection->FindDesktop(pDesktopCollection, &guidView, (IVirtualDesktop **)&spDesktop) < 0 )
            v6 = 1;
        }
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
    return v6;
  }
}
