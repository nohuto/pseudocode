/*
 * XREFs of ?Close@HostedApplication@@UEAAJXZ @ 0x18017F790
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HostedApplication::Close(HostedApplication *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = this->m_view.ptr_->Navigate(this->m_view.ptr_, NavigationLevel_Closed);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x418u,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v1);
  return v2;
}
