/*
 * XREFs of _lambda_a0011717dc9fab9a7bfcbe89c2a0ed90_::operator() @ 0x18054D690
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_a0011717dc9fab9a7bfcbe89c2a0ed90_@@@details@wil@@QEAA@XZ @ 0x18054D598 (--1-$ScopeExitFn@V_lambda_a0011717dc9fab9a7bfcbe89c2a0ed90_@@@details@wil@@QEAA@XZ.c)
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18054E580 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_a0011717dc9fab9a7bfcbe89c2a0ed90_::operator()(_QWORD **a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*a1)[9] + 40LL))((*a1)[9], *a1[1], *a1[2]);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x179,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
