/*
 * XREFs of ??R?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@QEBAXW4RegistryChangeKind@wil@@@Z @ 0x1800ADF1C
 * Callers:
 *     pfnwa @ 0x1800ADE20 (pfnwa.c)
 * Callees:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_33f76ce4610f9c2e25257e51a9fcff36_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@@details@2@XW4RegistryChangeKind@wil@@U_Nil@2@U72@U72@U72@U72@U72@@wistd@@UEAAX$$QEAW4RegistryChangeKind@wil@@@Z @ 0x1800AE040 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_33f76ce4610f9c2e25257e51a9fcff36_@@$0A@@wistd@@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
        __int64 a1,
        BOOL a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, BOOL *); // rdi
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  SecuritySet = a2;
  if ( !v2 )
    __fastfail(7u);
  v3 = *(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v2 + 16LL);
  if ( (char *)v3 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_33f76ce4610f9c2e25257e51a9fcff36_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call )
    return wistd::_Func_impl<wistd::_Callable_obj<_lambda_33f76ce4610f9c2e25257e51a9fcff36_,0>,wistd::details::function_allocator<wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
             v2,
             &SecuritySet);
  else
    return v3(v2, &SecuritySet);
}
