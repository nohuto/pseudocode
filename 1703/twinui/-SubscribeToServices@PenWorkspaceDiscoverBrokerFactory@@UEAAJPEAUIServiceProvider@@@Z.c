/*
 * XREFs of ?SubscribeToServices@PenWorkspaceDiscoverBrokerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800BA180
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SubscribeToServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800679A0 (-SubscribeToServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBrokerFactory::SubscribeToServices(
        PenWorkspaceDiscoverBrokerFactory *this,
        IServiceProvider *serviceProvider)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil> >,1,0> *v2; // rcx
  __int64 (__fastcall *SubscribeToServices)(PenWorkspaceDiscoverBroker *, IServiceProvider *); // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = &this->_broker.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil> >,1,0>;
  SubscribeToServices = (__int64 (__fastcall *)(PenWorkspaceDiscoverBroker *, IServiceProvider *))v2->SubscribeToServices;
  if ( SubscribeToServices == PenWorkspaceDiscoverBroker::SubscribeToServices )
    v4 = PenWorkspaceDiscoverBroker::SubscribeToServices((PenWorkspaceDiscoverBroker *)v2, serviceProvider);
  else
    v4 = SubscribeToServices((PenWorkspaceDiscoverBroker *)v2, serviceProvider);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xB2u,
    "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
    v4);
  return v5;
}
