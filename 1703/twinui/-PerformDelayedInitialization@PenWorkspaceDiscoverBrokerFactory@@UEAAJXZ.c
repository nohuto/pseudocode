/*
 * XREFs of ?PerformDelayedInitialization@PenWorkspaceDiscoverBrokerFactory@@UEAAJXZ @ 0x1800BA140
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PerformDelayedInitialization@PenWorkspaceDiscoverBroker@@UEAAJXZ @ 0x180067940 (-PerformDelayedInitialization@PenWorkspaceDiscoverBroker@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBrokerFactory::PerformDelayedInitialization(
        PenWorkspaceDiscoverBrokerFactory *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil> >,1,0> *v1; // rcx
  __int64 (*PerformDelayedInitialization)(void); // rax
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = &this->_broker.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil> >,1,0>;
  PerformDelayedInitialization = (__int64 (*)(void))v1->PerformDelayedInitialization;
  if ( (char *)PerformDelayedInitialization == (char *)PenWorkspaceDiscoverBroker::PerformDelayedInitialization )
    v3 = PenWorkspaceDiscoverBroker::PerformDelayedInitialization((PenWorkspaceDiscoverBroker *)v1);
  else
    v3 = PerformDelayedInitialization();
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xB8u,
    "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
    v3);
  return v4;
}
