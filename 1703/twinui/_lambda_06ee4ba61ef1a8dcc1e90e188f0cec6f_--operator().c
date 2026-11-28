/*
 * XREFs of _lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f_::operator() @ 0x1804806CC
 * Callers:
 *     CVirtualDesktopManager::_OnViewAdded__lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f___ @ 0x180480408 (CVirtualDesktopManager--_OnViewAdded__lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f_::operator()(_QWORD **a1)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*a1)[8] + 112LL))((*a1)[8], *a1[1], 0LL);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1EFu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v1);
  return v2;
}
