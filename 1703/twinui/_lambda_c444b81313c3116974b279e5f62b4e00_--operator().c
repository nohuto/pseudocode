/*
 * XREFs of _lambda_c444b81313c3116974b279e5f62b4e00_::operator() @ 0x18048071C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_c444b81313c3116974b279e5f62b4e00___::_ScopeExitFn__lambda_c444b81313c3116974b279e5f62b4e00___ @ 0x180480614 (wil--details--ScopeExitFn__lambda_c444b81313c3116974b279e5f62b4e00___--_ScopeExitFn__lambda_c444.c)
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180481720 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_c444b81313c3116974b279e5f62b4e00_::operator()(_QWORD **a1)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*a1)[9] + 40LL))((*a1)[9], *a1[1], *a1[2]);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x18Au,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v1);
  return v2;
}
