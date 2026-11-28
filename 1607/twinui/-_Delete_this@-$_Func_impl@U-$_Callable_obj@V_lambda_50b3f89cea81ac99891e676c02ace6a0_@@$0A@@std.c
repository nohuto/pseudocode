/*
 * XREFs of ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@EEAAX_N@Z @ 0x1800BCA80
 * Callers:
 *     ?_Tidy@?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x1800BC794 (-_Tidy@-$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 * Callees:
 *     ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAPEAXI@Z @ 0x1800BCA50 (--_E-$_Func_impl@U-$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V-$alloc.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Func_impl<std::_Callable_obj<_lambda_50b3f89cea81ac99891e676c02ace6a0_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Delete_this(
        _QWORD *a1,
        char a2)
{
  _QWORD *(__fastcall *v4)(_QWORD *, char); // rax

  v4 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*a1 + 40LL);
  if ( v4 == std::_Func_impl<std::_Callable_obj<_lambda_50b3f89cea81ac99891e676c02ace6a0_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor' )
    std::_Func_impl<std::_Callable_obj<_lambda_50b3f89cea81ac99891e676c02ace6a0_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor'(
      a1,
      0);
  else
    v4(a1, 0);
  if ( a2 )
    operator delete(a1);
}
