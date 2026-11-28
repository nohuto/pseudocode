/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAV?$_Func_base@X_NU_Nil@std@@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1803CFE00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$?0U?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@@?$_Func_impl@U?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@QEAA@$$QEAU?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@1@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@@1@@Z @ 0x1803A9A08 (--$-0U-$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@@-$_Func_impl@U-$_Ca.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_7ea9a03264b81b304e80aaeb64eff6fc_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x50uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
    std::_Func_impl<std::_Callable_obj<_lambda_7ea9a03264b81b304e80aaeb64eff6fc_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Func_impl<std::_Callable_obj<_lambda_7ea9a03264b81b304e80aaeb64eff6fc_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(
      v2,
      (__int64 *)(a1 + 8));
  return v2;
}
