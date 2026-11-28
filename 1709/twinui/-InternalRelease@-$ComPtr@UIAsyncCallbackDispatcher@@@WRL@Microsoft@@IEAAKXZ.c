/*
 * XREFs of ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800551F4
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180015090 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd--detai.c)
 *     ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180015240 (--$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCallbac.c)
 *     CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1800552F8 (CreationThreadDispatcher--RunSync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 *     ?RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ @ 0x1800553A4 (-RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ.c)
 *     CreationThreadDispatcher::RunSync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x180055458 (CreationThreadDispatcher--RunSync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180055760 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___::Run @ 0x18007F1E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6ef196455555df36307fc15d2ccc7ba4___--Run.c)
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x180080F78 (-RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z.c)
 *     ??1?$ComPtr@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF0 (--1-$ComPtr@U-$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Window.c)
 *     CreationThreadDispatcher::RunSync__lambda_620fab845372f925cb1aff4ccf84347f___ @ 0x180237EF4 (CreationThreadDispatcher--RunSync__lambda_620fab845372f925cb1aff4ccf84347f___.c)
 *     CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___ @ 0x1803E91B8 (CreationThreadDispatcher--RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(
        Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> *this)
{
  unsigned int result; // eax
  IAsyncCallbackDispatcher *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopHotkeyHandler> *)ptr);
    else
      return Release();
  }
  return result;
}
