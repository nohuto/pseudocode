/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_dec50a128f4222094e70923b5b68133b__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180107A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18001AFAC (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall std::_Func_impl_std::_Callable_obj__lambda_dec50a128f4222094e70923b5b68133b__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        char *a2)
{
  __int64 v2; // rcx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v4 = *a2;
  if ( !v2 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 16LL))(v2, &v4);
  return 0;
}
