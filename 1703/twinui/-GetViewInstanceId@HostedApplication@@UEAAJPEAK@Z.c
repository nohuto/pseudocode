/*
 * XREFs of ?GetViewInstanceId@HostedApplication@@UEAAJPEAK@Z @ 0x18000CA90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3DBu,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v4);
    return v5;
  }
  else
  {
    *viewInstanceId = viewId;
    return 0LL;
  }
}
