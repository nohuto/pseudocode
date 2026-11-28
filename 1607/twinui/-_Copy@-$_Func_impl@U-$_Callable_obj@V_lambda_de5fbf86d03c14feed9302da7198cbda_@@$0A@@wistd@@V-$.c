/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_de5fbf86d03c14feed9302da7198cbda_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@JKU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAPEAV?$_Func_base@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1802BD280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_de5fbf86d03c14feed9302da7198cbda_,0>,wistd::details::function_allocator<wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_de5fbf86d03c14feed9302da7198cbda_,0>,wistd::details::function_allocator<wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  a2[1] = *(_QWORD *)(a1 + 8);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(a2 + 1);
  a2[2] = *(_QWORD *)(a1 + 16);
  return a2;
}
