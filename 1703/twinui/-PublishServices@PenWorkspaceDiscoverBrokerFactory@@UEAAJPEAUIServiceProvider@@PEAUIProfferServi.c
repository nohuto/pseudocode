/*
 * XREFs of ?PublishServices@PenWorkspaceDiscoverBrokerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1800BA1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBrokerFactory::PublishServices(
        PenWorkspaceDiscoverBrokerFactory *this,
        IServiceProvider *serviceProvider,
        IProfferService *profferService)
{
  int v6; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v6 = CoRegisterClassObject(&CLSID_PenWorkspaceDiscoverBroker, this, 4u, 1u, &this->_classObjectCookie);
  if ( v6 < 0 )
  {
    v8 = 171;
  }
  else
  {
    v6 = this->_broker.ptr_->PublishServices(
           &this->_broker.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil> >,1,0>,
           serviceProvider,
           profferService);
    if ( v6 >= 0 )
      return 0LL;
    v8 = 172;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
    v6);
  return (unsigned int)v6;
}
