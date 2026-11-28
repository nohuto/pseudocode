/*
 * XREFs of ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180477200
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d85c447bcb2eb9f9983104857da2ae40___::Run @ 0x180477660 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d85c447bcb2eb9f9983104857da2ae40___--Run.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f2f80eed96620f89d2d35c25cf898996__0__wistd::details::function_allocator_wistd::_Func_class_void___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180477AF0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f2f80eed96620f89d2d35c25cf898996__0__ea_180477AF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IAudioFlyoutController>(
        AgileGitPtr *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAudioFlyoutController> > ptr)
{
  IAudioFlyoutController *v4; // rcx

  v4 = ptr.ptr_->ptr_;
  if ( ptr.ptr_->ptr_ )
  {
    ptr.ptr_->ptr_ = 0LL;
    v4->Release(v4);
  }
  return AgileGitPtr::CopyLocal(this, &GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465, (void **)&ptr.ptr_->ptr_);
}
