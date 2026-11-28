/*
 * XREFs of ?GetViewInstanceId@HostedApplication@@UEAAJPEAK@Z @ 0x1800261D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_ViewInstanceId@ViewWrapperBase@@UEAAJPEAI@Z @ 0x18011C570 (-get_ViewInstanceId@ViewWrapperBase@@UEAAJPEAI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HostedApplication::GetViewInstanceId(HostedApplication *this, unsigned int *a2)
{
  ViewWrapperBase *v3; // rcx
  __int64 (__fastcall *v4)(ViewWrapperBase *__hidden, unsigned int *); // rax
  int ViewInstanceId; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v10 = 0;
  v3 = (ViewWrapperBase *)*((_QWORD *)this + 5);
  v4 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, unsigned int *))(*(_QWORD *)v3 + 48LL);
  if ( v4 == ViewWrapperBase::get_ViewInstanceId )
    ViewInstanceId = ViewWrapperBase::get_ViewInstanceId(v3, &v10);
  else
    ViewInstanceId = v4(v3, &v10);
  v6 = ViewInstanceId;
  if ( ViewInstanceId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32A,
      (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInstanceId,
      v8);
    return v6;
  }
  else
  {
    *a2 = v10;
    return 0LL;
  }
}
