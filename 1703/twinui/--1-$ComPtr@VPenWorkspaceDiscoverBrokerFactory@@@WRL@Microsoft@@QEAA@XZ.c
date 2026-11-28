/*
 * XREFs of ??1?$ComPtr@VPenWorkspaceDiscoverBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18018ACB0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_PenWorkspaceDiscoverBrokerFactory_IUnknown__::_1_::dtor$0 @ 0x180140D12 (_Microsoft--WRL--Details--MakeAndInitialize_PenWorkspaceDiscoverBrokerFactory_IUnknown__--_1_--d.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<PenWorkspaceDiscoverBrokerFactory>::~ComPtr<PenWorkspaceDiscoverBrokerFactory>(
        Microsoft::WRL::ComPtr<PenWorkspaceDiscoverBrokerFactory> *this)
{
  PenWorkspaceDiscoverBrokerFactory *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IClassFactory,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      Release();
  }
}
