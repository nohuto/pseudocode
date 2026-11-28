/*
 * XREFs of ??_G?$_Func_impl@U?$_Callable_obj@V_lambda_51a7ee33907feea3c723f3d64a37bdfc_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@HU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@HU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAPEAXI@Z @ 0x18014FB50
 * Callers:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_92b3e7eb38698a9944000f808ceb9e6d_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@HU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@HU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x18014FB80 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_92b3e7eb38698a9944000f808ceb9e6d_@@$0A@@wis.c)
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_51a7ee33907feea3c723f3d64a37bdfc_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@HU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@HU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x18014FBC0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_51a7ee33907feea3c723f3d64a37bdfc_@@$0A@@wis.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_51a7ee33907feea3c723f3d64a37bdfc_,0>,wistd::details::function_allocator<wistd::_Func_class<int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::_Func_base<int,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1);
  return a1;
}
