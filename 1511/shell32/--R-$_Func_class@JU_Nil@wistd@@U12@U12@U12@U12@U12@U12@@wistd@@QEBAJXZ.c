/*
 * XREFs of ??R?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAJXZ @ 0x180122E14
 * Callers:
 *     ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x180122C84 (-CommitTDLItemWithRetry@@YAJV-$function@$$A6AJXZ@wistd@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_4b113ca380de658e4b053f81fda3c9b1_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAJXZ @ 0x180122410 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_4b113ca380de658e4b053f81fda3c9b1_@@$0A@@wistd@@.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_0fff0118b2d60983083a5ea6ec287bf7_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAJXZ @ 0x180122E80 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_0fff0118b2d60983083a5ea6ec287bf7_@@$0A@@wistd@@.c)
 */

__int64 __fastcall wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rdi

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 )
    __fastfail(7u);
  v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
  if ( v2 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_0fff0118b2d60983083a5ea6ec287bf7_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call )
    return wistd::_Func_impl<wistd::_Callable_obj<_lambda_0fff0118b2d60983083a5ea6ec287bf7_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(*(_QWORD *)(a1 + 96));
  if ( v2 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_4b113ca380de658e4b053f81fda3c9b1_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call )
    return wistd::_Func_impl<wistd::_Callable_obj<_lambda_4b113ca380de658e4b053f81fda3c9b1_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(*(_QWORD *)(a1 + 96));
  return v2(*(_QWORD *)(a1 + 96));
}
