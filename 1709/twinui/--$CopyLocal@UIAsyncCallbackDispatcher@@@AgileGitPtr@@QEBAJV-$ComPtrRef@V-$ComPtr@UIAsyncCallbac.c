/*
 * XREFs of ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180015240
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180015090 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd--detai.c)
 *     CreationThreadDispatcher::RunSync__lambda_2f7390410564f3925259a1243c2ebf60___ @ 0x1800552F8 (CreationThreadDispatcher--RunSync__lambda_2f7390410564f3925259a1243c2ebf60___.c)
 *     CreationThreadDispatcher::RunSync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x180055458 (CreationThreadDispatcher--RunSync__lambda_34d51e83e27445202184f0553d7b5d6e___.c)
 *     CreationThreadDispatcher::RunSync__lambda_620fab845372f925cb1aff4ccf84347f___ @ 0x180237EF4 (CreationThreadDispatcher--RunSync__lambda_620fab845372f925cb1aff4ccf84347f___.c)
 *     CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___ @ 0x1803E91B8 (CreationThreadDispatcher--RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800551F4 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 */

HRESULT __fastcall AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>(
        AgileGitPtr *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> > ptr)
{
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(ptr.ptr_);
  return AgileGitPtr::CopyLocal(this, &GUID_7702e77c_66f6_479b_af2b_e316cff5f814, (void **)&ptr.ptr_->ptr_);
}
