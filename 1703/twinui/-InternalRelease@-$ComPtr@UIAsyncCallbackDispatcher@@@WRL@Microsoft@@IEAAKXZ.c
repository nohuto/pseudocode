/*
 * XREFs of ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AB014
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180027420 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd--detai.c)
 *     CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1800275A0 (CreationThreadDispatcher--RunSync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x180048B20 (-RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___::Run @ 0x180071C70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___--Run.c)
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x1800720A0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___::Run @ 0x18008AEA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___--Run.c)
 *     ?RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ @ 0x1800A0530 (-RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ.c)
 *     ??1?$ComPtr@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18018801C (--1-$ComPtr@U-$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Window.c)
 *     CreationThreadDispatcher::RunSync__lambda_620fab845372f925cb1aff4ccf84347f___ @ 0x180254ED4 (CreationThreadDispatcher--RunSync__lambda_620fab845372f925cb1aff4ccf84347f___.c)
 *     CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___ @ 0x18041E5E0 (CreationThreadDispatcher--RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(
        Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> *this)
{
  __int64 result; // rax
  IAsyncCallbackDispatcher *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0LL;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      return Release();
  }
  return result;
}
