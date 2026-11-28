/*
 * XREFs of ?UnsubscribeFromServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIServiceProvider@@@Z @ 0x180454440
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBroker::UnsubscribeFromServices(
        PenWorkspaceDiscoverBroker *this,
        struct IServiceProvider *a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  char *v7; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 3);
  if ( !v2 )
  {
    v3 = -2147418113;
    v4 = 144LL;
    v5 = 2147549183LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
      (const char *)v5);
    return v3;
  }
  if ( this == (PenWorkspaceDiscoverBroker *)32 )
    v7 = 0LL;
  else
    v7 = (char *)this + 8;
  v8 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)v2 + 104LL))(*((_QWORD *)this + 3), v7);
  v3 = v8;
  if ( v8 < 0 )
  {
    v5 = (unsigned int)v8;
    v4 = 145LL;
    goto LABEL_3;
  }
  return 0LL;
}
