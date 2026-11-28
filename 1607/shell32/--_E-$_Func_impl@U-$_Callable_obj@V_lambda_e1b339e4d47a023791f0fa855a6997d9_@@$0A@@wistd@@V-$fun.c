/*
 * XREFs of ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_e1b339e4d47a023791f0fa855a6997d9_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAPEAXI@Z @ 0x180124D60
 * Callers:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_3cb62ef21b7cb42cb283c2442e3ae7ae_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x180124D90 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_3cb62ef21b7cb42cb283c2442e3ae7ae_@@$0A@@wis.c)
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_193f52e6a41be387c064e0caeb515c8e_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x180124DD0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_193f52e6a41be387c064e0caeb515c8e_@@$0A@@wis.c)
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_65552b76c8310ac67d2850be74712ad4_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x180124FD0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_65552b76c8310ac67d2850be74712ad4_@@$0A@@wis.c)
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_e1b339e4d47a023791f0fa855a6997d9_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x180125010 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_e1b339e4d47a023791f0fa855a6997d9_@@$0A@@wis.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_e1b339e4d47a023791f0fa855a6997d9_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::_Func_base<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1);
  return a1;
}
