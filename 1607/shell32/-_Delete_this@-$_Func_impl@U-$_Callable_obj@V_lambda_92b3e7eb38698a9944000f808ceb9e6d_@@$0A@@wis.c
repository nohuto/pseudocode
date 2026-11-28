/*
 * XREFs of ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_92b3e7eb38698a9944000f808ceb9e6d_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@HU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@HU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x18014FB80
 * Callers:
 *     ?_Tidy@?$_Func_class@HU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x18014FAE8 (-_Tidy@-$_Func_class@HU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 * Callees:
 *     ??_G?$_Func_impl@U?$_Callable_obj@V_lambda_51a7ee33907feea3c723f3d64a37bdfc_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@HU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@HU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAPEAXI@Z @ 0x18014FB50 (--_G-$_Func_impl@U-$_Callable_obj@V_lambda_51a7ee33907feea3c723f3d64a37bdfc_@@$0A@@wistd@@V-$fun.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_92b3e7eb38698a9944000f808ceb9e6d_,0>,wistd::details::function_allocator<wistd::_Func_class<int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
        _QWORD *a1,
        char a2)
{
  _QWORD *(__fastcall *v3)(_QWORD *, char); // rax
  _QWORD *result; // rax

  v3 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*a1 + 32LL);
  if ( v3 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_51a7ee33907feea3c723f3d64a37bdfc_,0>,wistd::details::function_allocator<wistd::_Func_class<int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`scalar deleting destructor' )
    result = wistd::_Func_impl<wistd::_Callable_obj<_lambda_51a7ee33907feea3c723f3d64a37bdfc_,0>,wistd::details::function_allocator<wistd::_Func_class<int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`scalar deleting destructor'(
               a1,
               0);
  else
    result = v3(a1, 0);
  if ( a2 )
    __fastfail(7u);
  return result;
}
