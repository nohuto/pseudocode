/*
 * XREFs of ??1?$ComPtr@VIsGameManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180189A20
 * Callers:
 *     _CreateIsGameManager_::_1_::dtor$0 @ 0x180140FCE (_CreateIsGameManager_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_IsGameManager_IsGameManager__::_1_::dtor$0 @ 0x180140FDA (_Microsoft--WRL--Details--MakeAndInitialize_IsGameManager_IsGameManager__--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<IsGameManager>::~ComPtr<IsGameManager>(
        Microsoft::WRL::ComPtr<IsGameManager> *this)
{
  IsGameManager *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAssocHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      Release();
  }
}
