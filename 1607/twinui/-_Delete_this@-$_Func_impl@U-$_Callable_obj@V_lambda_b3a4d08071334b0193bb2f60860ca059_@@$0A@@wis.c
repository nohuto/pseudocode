/*
 * XREFs of ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_b3a4d08071334b0193bb2f60860ca059_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBKU_Nil@2@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x180191E20
 * Callers:
 *     ?_Tidy@?$_Func_class@XAEBKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180191D24 (-_Tidy@-$_Func_class@XAEBKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 * Callees:
 *     ??_G?$_Func_impl@U?$_Callable_obj@V_lambda_b3a4d08071334b0193bb2f60860ca059_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBKU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAPEAXI@Z @ 0x180191D70 (--_G-$_Func_impl@U-$_Callable_obj@V_lambda_b3a4d08071334b0193bb2f60860ca059_@@$0A@@wistd@@V-$fun.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_b3a4d08071334b0193bb2f60860ca059_,0>,wistd::details::function_allocator<wistd::_Func_class<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
        void *a1,
        char a2)
{
  void *(__fastcall *v3)(void *, char); // rax
  void *result; // rax

  v3 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)a1 + 32LL);
  if ( v3 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_b3a4d08071334b0193bb2f60860ca059_,0>,wistd::details::function_allocator<wistd::_Func_class<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`scalar deleting destructor' )
    result = wistd::_Func_impl<wistd::_Callable_obj<_lambda_b3a4d08071334b0193bb2f60860ca059_,0>,wistd::details::function_allocator<wistd::_Func_class<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`scalar deleting destructor'(
               a1,
               0);
  else
    result = v3(a1, 0);
  if ( a2 )
    __fastfail(7u);
  return result;
}
