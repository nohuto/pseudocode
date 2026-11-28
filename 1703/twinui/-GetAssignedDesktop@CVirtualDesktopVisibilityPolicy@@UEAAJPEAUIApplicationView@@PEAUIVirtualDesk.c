/*
 * XREFs of ?GetAssignedDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktopCollection@@PEAPEAUIVirtualDesktop@@@Z @ 0x18047E400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::GetAssignedDesktop(
        CVirtualDesktopVisibilityPolicy *this,
        IApplicationView *pView,
        IVirtualDesktopCollection *pDesktopCollection,
        IVirtualDesktop **ppDesktop)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  HRESULT v12; // eax
  _GUID guidView; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *ppDesktop = 0LL;
  v6 = pView->GetVirtualDesktopId(pView, &guidView);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xCBu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v6);
    return v7;
  }
  v9 = *(_QWORD *)&guidView.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&guidView.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v9 = *(_QWORD *)guidView.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v9 )
  {
    v10 = *(_QWORD *)&guidView.Data1 - *(_QWORD *)&c_pinnedViewDesktopId.Data1;
    if ( *(_QWORD *)&guidView.Data1 == *(_QWORD *)&c_pinnedViewDesktopId.Data1 )
      v10 = *(_QWORD *)guidView.Data4 - *(_QWORD *)c_pinnedViewDesktopId.Data4;
    if ( v10 )
    {
      v11 = *(_QWORD *)&guidView.Data1 - *(_QWORD *)&c_pinnedAppDesktopId.Data1;
      if ( *(_QWORD *)&guidView.Data1 == *(_QWORD *)&c_pinnedAppDesktopId.Data1 )
        v11 = *(_QWORD *)guidView.Data4 - *(_QWORD *)c_pinnedAppDesktopId.Data4;
      if ( v11 )
      {
        v12 = pDesktopCollection->FindDesktop(pDesktopCollection, &guidView, ppDesktop);
        v7 = v12;
        if ( v12 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xCDu,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
            v12);
        return v7;
      }
    }
  }
  return 2147943568LL;
}
