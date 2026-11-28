/*
 * XREFs of ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAXI@Z @ 0x1800BCA50
 * Callers:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@EEAAX_N@Z @ 0x1800BCA80 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_50b3f89cea81ac99891e676c02ace6a0_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Func_base<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
