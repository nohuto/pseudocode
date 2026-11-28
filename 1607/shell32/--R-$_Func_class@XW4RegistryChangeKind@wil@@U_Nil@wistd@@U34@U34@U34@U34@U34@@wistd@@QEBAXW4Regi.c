/*
 * XREFs of ??R?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@QEBAXW4RegistryChangeKind@wil@@@Z @ 0x1800A4300
 * Callers:
 *     _lambda_a3a8c91ed1fa31d0c79b0c9cca1fa0f7_::_lambda_invoker_cdecl_ @ 0x1800A4080 (_lambda_a3a8c91ed1fa31d0c79b0c9cca1fa0f7_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_637d333d717f0761b8261b37cfb60cc3_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@@details@2@XW4RegistryChangeKind@wil@@U_Nil@2@U72@U72@U72@U72@U72@@wistd@@UEAAX$$QEAW4RegistryChangeKind@wil@@@Z @ 0x18008E2E0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_637d333d717f0761b8261b37cfb60cc3_@@$0A@@wistd@@.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_7a68e145d3d1d0d15b37373414c6228e_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@@details@2@XW4RegistryChangeKind@wil@@U_Nil@2@U72@U72@U72@U72@U72@@wistd@@UEAAX$$QEAW4RegistryChangeKind@wil@@@Z @ 0x1800A4380 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_7a68e145d3d1d0d15b37373414c6228e_@@$0A@@wistd@@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
        __int64 a1,
        int a2)
{
  __int64 v2; // rcx
  void (__fastcall *v3)(__int64); // rax
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v4 = a2;
  if ( !v2 )
    __fastfail(7u);
  v3 = *(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
  if ( (char *)v3 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_7a68e145d3d1d0d15b37373414c6228e_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call )
  {
    wistd::_Func_impl<wistd::_Callable_obj<_lambda_7a68e145d3d1d0d15b37373414c6228e_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
      v2,
      &v4);
  }
  else if ( v3 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_637d333d717f0761b8261b37cfb60cc3_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call )
  {
    wistd::_Func_impl<wistd::_Callable_obj<_lambda_637d333d717f0761b8261b37cfb60cc3_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(v2);
  }
  else
  {
    ((void (__fastcall *)(__int64, int *))v3)(v2, &v4);
  }
}
