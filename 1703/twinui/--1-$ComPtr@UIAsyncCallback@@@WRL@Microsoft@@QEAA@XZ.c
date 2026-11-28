/*
 * XREFs of ??1?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1801896F0
 * Callers:
 *     _CompactOverlayManager::SubscribeToServices_::_1_::dtor$1 @ 0x18013EF66 (_CompactOverlayManager--SubscribeToServices_--_1_--dtor$1.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___::Run_::_1_::dtor$1 @ 0x18013F2A8 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8_ea_18013F2A8.c)
 *     _wistd::_Func_impl_wistd::_Callable_obj__lambda_3680dc304129d282498140dad1e8929e__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call_::_1_::dtor$0 @ 0x1801409FA (_wistd--_Func_impl_wistd--_Callable_obj__lambda_3680dc304129d282498140dad1e8929e__0__wistd--deta.c)
 *     _CreationThreadDispatcher::RunSync__lambda_620fab845372f925cb1aff4ccf84347f____::_1_::dtor$1 @ 0x180254FAC (_CreationThreadDispatcher--RunSync__lambda_620fab845372f925cb1aff4ccf84347f____--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IAsyncCallback>::~ComPtr<IAsyncCallback>(
        Microsoft::WRL::ComPtr<IAsyncCallback> *this)
{
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(this);
}
