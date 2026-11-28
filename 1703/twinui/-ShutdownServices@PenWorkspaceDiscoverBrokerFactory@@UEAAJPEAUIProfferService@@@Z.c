/*
 * XREFs of ?ShutdownServices@PenWorkspaceDiscoverBrokerFactory@@UEAAJPEAUIProfferService@@@Z @ 0x18036D880
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenWorkspaceDiscoverBrokerFactory::ShutdownServices(
        PenWorkspaceDiscoverBrokerFactory *this,
        IProfferService *profferService)
{
  DWORD classObjectCookie; // ecx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  classObjectCookie = this->_classObjectCookie;
  if ( classObjectCookie )
    CoRevokeClassObject(classObjectCookie);
  v5 = this->_broker.ptr_->ShutdownServices(
         &this->_broker.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IWindowManagementInputUsageEvents,Microsoft::WRL::Details::Nil> >,1,0>,
         profferService);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xC8u,
    "shell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
    v5);
  return v6;
}
