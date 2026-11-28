/*
 * XREFs of ??$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShellHookNotificationHolder@@@12@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Z @ 0x1800B622C
 * Callers:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x1800591C0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<CShellHookNotificationHolder> *__fastcall Microsoft::WRL::Details::Make<CShellHookNotificationHolder,unsigned __int64 &,IImmersiveShellHookNotification * &>(
        Microsoft::WRL::ComPtr<CShellHookNotificationHolder> *result,
        unsigned __int64 *arg1,
        IImmersiveShellHookNotification **arg2)
{
  CShellHookNotificationHolder *v6; // rax
  CShellHookNotificationHolder *v7; // rbx
  IImmersiveShellHookNotification *v8; // rsi
  unsigned __int64 v9; // rbp
  Microsoft::WRL::Details::ModuleBase *v10; // rcx

  result->ptr_ = 0LL;
  v6 = (CShellHookNotificationHolder *)operator new(0x20uLL, &std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = *arg2;
    v9 = *arg1;
    v10 = Microsoft::WRL::Details::ModuleBase::module_;
    v6->__vftable = (CShellHookNotificationHolder_vtbl *)IPendingAppLaunches::`vftable';
    v6->__vftable = (CShellHookNotificationHolder_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    v6->refcount_ = 1;
    if ( v10 )
      v10->IncrementObjectCount(v10);
    v7->_ullNotifyMask = v9;
    v7->__vftable = (CShellHookNotificationHolder_vtbl *)CShellHookNotificationHolder::`vftable';
    v7->_spNotify.ptr_ = v8;
    if ( v8 )
      v8->AddRef(v8);
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v7;
  }
  return result;
}
