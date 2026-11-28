/*
 * XREFs of ?MaximizeWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@@Z @ 0x180420AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::MaximizeWindow(CShellSnapComponent *this, HWND__ *hwnd)
{
  HRESULT v2; // ebx
  unsigned int v3; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_ )
  {
    v2 = -2147019873;
    v3 = 463;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v3, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v2);
    return (unsigned int)v2;
  }
  v2 = CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_->PrivilegedMaximizeWindow(
         CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_,
         hwnd);
  if ( v2 < 0 )
  {
    v3 = 464;
    goto LABEL_5;
  }
  return (unsigned int)v2;
}
