/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_87fa8e8800457471ef82ad25c8f9fd47__0__wistd::details::function_allocator_wistd::_Func_class_long_IShellItem2_____ptr64_enum_DESTLISTTYPE_bool_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_IShellItem2_____ptr64_enum_DESTLISTTYPE_bool_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1804339C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_87fa8e8800457471ef82ad25c8f9fd47__0__wistd::details::function_allocator_wistd::_Func_class_long_IShellItem2_____ptr64_enum_DESTLISTTYPE_bool_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_IShellItem2_____ptr64_enum_DESTLISTTYPE_bool_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        bool **a4)
{
  bool *v4; // rsi
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a4;
  **a4 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL))(
             *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL),
             &v7);
  if ( (int)result >= 0 )
    *v4 = v7 >= *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
  return result;
}
