/*
 * XREFs of ?SetCurrentDesktopForHighZBandView@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18047E8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::SetCurrentDesktopForHighZBandView(
        CVirtualDesktopVisibilityPolicy *this,
        IApplicationView *pView,
        IVirtualDesktop *pDesktop)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  unsigned int v7; // edx
  _GUID guidDesktop; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = pDesktop->GetID(pDesktop, &guidDesktop);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *(_QWORD *)&guidDesktop.Data1 - *(_QWORD *)&c_universalDesktopId.Data1;
    if ( *(_QWORD *)&guidDesktop.Data1 == *(_QWORD *)&c_universalDesktopId.Data1 )
      v6 = *(_QWORD *)guidDesktop.Data4 - *(_QWORD *)c_universalDesktopId.Data4;
    if ( v6 )
    {
      v5 = pView->SetVirtualDesktopId(pView, &guidDesktop);
      if ( (v5 & 0x80000000) == 0 )
        return v5;
      v7 = 260;
    }
    else
    {
      v5 = -2147024809;
      v7 = 257;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      v5);
    return v5;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xFCu,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    v4);
  return v5;
}
