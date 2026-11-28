/*
 * XREFs of ??1?$ComPtr@VIsGameManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180160828
 * Callers:
 *     _CreateIsGameManager_::_1_::dtor$0 @ 0x180114AE0 (_CreateIsGameManager_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_IsGameManager_IsGameManager__::_1_::dtor$2 @ 0x180114AF8 (_Microsoft--WRL--Details--MakeAndInitialize_IsGameManager_IsGameManager__--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopCollection>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopCollection>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopCollection> *)ptr);
    else
      Release();
  }
}
