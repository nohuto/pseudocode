/*
 * XREFs of ??$Make@VCShellHookNotificationHolder@@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShellHookNotificationHolder@@@12@AEA_KAEAPEAUIImmersiveShellHookNotification@@@Z @ 0x1800A0F30
 * Callers:
 *     ?CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A0E84 (-CreateInstance@CShellHookNotificationHolder@@SAJ_KPEAUIImmersiveShellHookNotification@@AEBU_GUI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<CShellHookNotificationHolder> *__fastcall Microsoft::WRL::Details::Make<CShellHookNotificationHolder,unsigned __int64 &,IImmersiveShellHookNotification * &>(
        Microsoft::WRL::ComPtr<CShellHookNotificationHolder> *result,
        unsigned __int64 *<args_0>,
        IImmersiveShellHookNotification **<args_1>)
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
    v8 = *<args_1>;
    v9 = *<args_0>;
    v10 = Microsoft::WRL::Details::ModuleBase::module_;
    v6->__vftable = (CShellHookNotificationHolder_vtbl *)IPendingAppLaunches::`vftable';
    v6->__vftable = (CShellHookNotificationHolder_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotificationInternal>::`vftable';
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
