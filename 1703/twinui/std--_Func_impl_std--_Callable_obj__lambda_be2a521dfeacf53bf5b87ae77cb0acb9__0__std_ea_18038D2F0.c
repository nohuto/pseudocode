/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_be2a521dfeacf53bf5b87ae77cb0acb9__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18038D2F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___ @ 0x180389CB4 (wil--ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___.c)
 */

BOOL __fastcall std::_Func_impl_std::_Callable_obj__lambda_be2a521dfeacf53bf5b87ae77cb0acb9__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1)
{
  ComponentUIHostedActivationManager::LoadImageW::__l12::<lambda_be2a521dfeacf53bf5b87ae77cb0acb9>::()::__l2::<lambda_12e9b491b59e6e325b5ead5d3650d8d8> functor; // [rsp+30h] [rbp+8h] BYREF

  functor.__this = *(ComponentUIHostedActivationManager *const *)(a1 + 8);
  wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8___(&functor);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 224LL) + 24LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8)
                                                                                                 + 224LL));
  return SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 248LL));
}
