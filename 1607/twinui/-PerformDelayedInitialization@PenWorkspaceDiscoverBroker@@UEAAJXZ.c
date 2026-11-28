/*
 * XREFs of ?PerformDelayedInitialization@PenWorkspaceDiscoverBroker@@UEAAJXZ @ 0x1800FF340
 * Callers:
 *     ?PerformDelayedInitialization@PenWorkspaceDiscoverBrokerFactory@@UEAAJXZ @ 0x180190E30 (-PerformDelayedInitialization@PenWorkspaceDiscoverBrokerFactory@@UEAAJXZ.c)
 * Callees:
 *     ?RegisterInputUsage@WindowManagementEvents@@UEAAJPEAUIWindowManagementInputUsageEvents@@@Z @ 0x1800FEAB0 (-RegisterInputUsage@WindowManagementEvents@@UEAAJPEAUIWindowManagementInputUsageEvents@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBroker::PerformDelayedInitialization(PenWorkspaceDiscoverBroker *this)
{
  __int64 v1; // r8
  struct IWindowManagementInputUsageEvents *v2; // rdx
  __int64 (__fastcall *v3)(WindowManagementEvents *, struct IWindowManagementInputUsageEvents *); // rax
  WindowManagementEvents *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 3);
  if ( v1 )
  {
    if ( this == (PenWorkspaceDiscoverBroker *)32 )
      v2 = 0LL;
    else
      v2 = (PenWorkspaceDiscoverBroker *)((char *)this + 8);
    v3 = *(__int64 (__fastcall **)(WindowManagementEvents *, struct IWindowManagementInputUsageEvents *))(*(_QWORD *)v1 + 96LL);
    v4 = (WindowManagementEvents *)*((_QWORD *)this + 3);
    if ( v3 == WindowManagementEvents::RegisterInputUsage )
      v5 = WindowManagementEvents::RegisterInputUsage(v4, v2);
    else
      v5 = v3(v4, v2);
    v6 = v5;
    if ( v5 >= 0 )
      return 0LL;
    v8 = 138LL;
  }
  else
  {
    v6 = -2147418113;
    v8 = 137LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
    (const char *)v6,
    v9);
  return v6;
}
