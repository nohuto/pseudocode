/*
 * XREFs of ?SubscribeToServices@PenWorkspaceDiscoverBrokerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x180190DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeToServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FF3A0 (-SubscribeToServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBrokerFactory::SubscribeToServices(
        PenWorkspaceDiscoverBrokerFactory *this,
        struct IServiceProvider *a2)
{
  PenWorkspaceDiscoverBroker *v2; // rcx
  __int64 (__fastcall *v3)(PenWorkspaceDiscoverBroker *, struct IServiceProvider *); // rax
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (PenWorkspaceDiscoverBroker *)(*((_QWORD *)this + 3) + 32LL);
  v3 = *(__int64 (__fastcall **)(PenWorkspaceDiscoverBroker *, struct IServiceProvider *))(*(_QWORD *)v2 + 32LL);
  if ( v3 == PenWorkspaceDiscoverBroker::SubscribeToServices )
    v4 = PenWorkspaceDiscoverBroker::SubscribeToServices(v2, a2);
  else
    v4 = v3(v2, a2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB2,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
