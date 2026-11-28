/*
 * XREFs of ?CopyVisibilityPolicy@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@0@Z @ 0x18047E2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AreVisibilityPoliciesCompatible@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@0@Z @ 0x18047E0FC (-AreVisibilityPoliciesCompatible@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@0@.c)
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::CopyVisibilityPolicy(
        CVirtualDesktopVisibilityPolicy *this,
        IApplicationView *pDestinationView,
        IApplicationView *pSourceView)
{
  unsigned int v6; // ebx
  HRESULT v8; // edi
  unsigned int v9; // edx
  __int64 v10; // rax
  HRESULT v11; // eax
  _GUID sourceViewDesktopId; // [rsp+20h] [rbp-48h] BYREF
  _GUID destinationViewDesktopId; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( !CVirtualDesktopVisibilityPolicy::AreVisibilityPoliciesCompatible(this, pSourceView, pDestinationView) )
  {
    v6 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xE7u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      -2147019873);
    return v6;
  }
  v8 = pSourceView->GetVirtualDesktopId(pSourceView, &sourceViewDesktopId);
  if ( v8 < 0 )
  {
    v9 = 233;
LABEL_6:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v8);
    return (unsigned int)v8;
  }
  v8 = pDestinationView->GetVirtualDesktopId(pDestinationView, &destinationViewDesktopId);
  if ( v8 < 0 )
  {
    v9 = 234;
    goto LABEL_6;
  }
  v10 = *(_QWORD *)&sourceViewDesktopId.Data1 - *(_QWORD *)&destinationViewDesktopId.Data1;
  if ( *(_QWORD *)&sourceViewDesktopId.Data1 == *(_QWORD *)&destinationViewDesktopId.Data1 )
    v10 = *(_QWORD *)sourceViewDesktopId.Data4 - *(_QWORD *)destinationViewDesktopId.Data4;
  if ( v10 )
  {
    v8 = pDestinationView->SetVirtualDesktopId(pDestinationView, &sourceViewDesktopId);
    if ( v8 < 0 )
    {
      v9 = 237;
      goto LABEL_6;
    }
    v11 = this->_spNotifications.ptr_->ViewVirtualDesktopChanged(this->_spNotifications.ptr_, pDestinationView);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xEEu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        v11);
      return v6;
    }
  }
  return 0LL;
}
