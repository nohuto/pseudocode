/*
 * XREFs of _lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d_::operator() @ 0x18018B240
 * Callers:
 *     CVirtualDesktopManager::_OnViewAdded__lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d___ @ 0x180067AC8 (CVirtualDesktopManager--_OnViewAdded__lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d_::operator()(_QWORD **a1)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*a1)[8] + 56LL))(
         (*a1)[8],
         *a1[1],
         *a1[2],
         (*a1)[6]);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1E5u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v1);
  return v2;
}
