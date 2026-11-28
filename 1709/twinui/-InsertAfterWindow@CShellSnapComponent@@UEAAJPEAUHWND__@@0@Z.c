/*
 * XREFs of ?InsertAfterWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@0@Z @ 0x1803EB020
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::InsertAfterWindow(CShellSnapComponent *this, HWND__ *hwnd, HWND__ *hwndAfter)
{
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_ )
  {
    v3 = -2147019873;
    v4 = 470;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v3);
    return (unsigned int)v3;
  }
  v3 = CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_->PrivilegedInsertAfterWindow(
         CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_,
         hwnd,
         hwndAfter);
  if ( v3 < 0 )
  {
    v4 = 471;
    goto LABEL_5;
  }
  return (unsigned int)v3;
}
