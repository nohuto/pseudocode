/*
 * XREFs of ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_43d426ac9b1c364cda44c3debb5116c6_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAPEAXI@Z @ 0x180137570
 * Callers:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_1440ad00aecfc62cef9a027d69052829_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x1801375C0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_1440ad00aecfc62cef9a027d69052829_@@$0A@@wis.c)
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_db406db51f0be264478b0e4d2ce264fc_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x180137630 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_db406db51f0be264478b0e4d2ce264fc_@@$0A@@wis.c)
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_7b59b12aa8f7cd658e23260ca234e3b0_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x1801376A0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_7b59b12aa8f7cd658e23260ca234e3b0_@@$0A@@wis.c)
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_43d426ac9b1c364cda44c3debb5116c6_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x1801376E0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_43d426ac9b1c364cda44c3debb5116c6_@@$0A@@wis.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_43d426ac9b1c364cda44c3debb5116c6_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::_Func_base<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
