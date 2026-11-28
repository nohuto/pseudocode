/*
 * XREFs of ?GetViewInstanceId@HostedApplication@@UEAAJPEAK@Z @ 0x18017FCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HostedApplication::GetViewInstanceId(HostedApplication *this, unsigned int *viewInstanceId)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int viewId; // [rsp+30h] [rbp+8h] BYREF

  *viewInstanceId = 0;
  ptr = this->m_view.ptr_;
  viewId = 0;
  v4 = ptr->get_ViewInstanceId(ptr, &viewId);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *viewInstanceId = viewId;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x420u,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v4);
    return v5;
  }
}
