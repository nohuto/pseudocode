/*
 * XREFs of ??1?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x180160548
 * Callers:
 *     _CompactOverlayManager::SubscribeToServices_::_1_::dtor$1 @ 0x180111AF1 (_CompactOverlayManager--SubscribeToServices_--_1_--dtor$1.c)
 *     _wistd::_Func_impl_wistd::_Callable_obj__lambda_8d10060287f76b96fb05ffdf419f149c__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call_::_1_::dtor$0 @ 0x1801121FD (_wistd--_Func_impl_wistd--_Callable_obj__lambda_8d10060287f76b96fb05ffdf419f149c__0__wistd--deta.c)
 *     _CreationThreadDispatcher::RunSync__lambda_34d51e83e27445202184f0553d7b5d6e____::_1_::dtor$1 @ 0x180112215 (_CreationThreadDispatcher--RunSync__lambda_34d51e83e27445202184f0553d7b5d6e____--_1_--dtor$1.c)
 *     _CreationThreadDispatcher::RunSync__lambda_620fab845372f925cb1aff4ccf84347f____::_1_::dtor$1 @ 0x180237FCC (_CreationThreadDispatcher--RunSync__lambda_620fab845372f925cb1aff4ccf84347f____--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IAsyncCallback>::~ComPtr<IAsyncCallback>(
        Microsoft::WRL::ComPtr<IAsyncCallback> *this)
{
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(this);
}
