/*
 * XREFs of ?PerformDelayedInitialization@PenWorkspaceDiscoverBrokerFactory@@UEAAJXZ @ 0x180190E30
 * Callers:
 *     <none>
 * Callees:
 *     ?PerformDelayedInitialization@PenWorkspaceDiscoverBroker@@UEAAJXZ @ 0x1800FF340 (-PerformDelayedInitialization@PenWorkspaceDiscoverBroker@@UEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBrokerFactory::PerformDelayedInitialization(
        PenWorkspaceDiscoverBrokerFactory *this)
{
  PenWorkspaceDiscoverBroker *v1; // rcx
  __int64 (*v2)(void); // rax
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (PenWorkspaceDiscoverBroker *)(*((_QWORD *)this + 3) + 32LL);
  v2 = *(__int64 (**)(void))(*(_QWORD *)v1 + 40LL);
  if ( (char *)v2 == (char *)PenWorkspaceDiscoverBroker::PerformDelayedInitialization )
    v3 = PenWorkspaceDiscoverBroker::PerformDelayedInitialization(v1);
  else
    v3 = v2();
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB8,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
