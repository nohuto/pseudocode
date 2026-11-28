/*
 * XREFs of ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_f4f27065d48d5953731acc5735ad821f_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBU_GUID@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBU_GUID@@U_Nil@2@U52@U52@U52@U52@U52@@std@@EEAAX_N@Z @ 0x18000B7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall std::_Func_impl<std::_Callable_obj<_lambda_f4f27065d48d5953731acc5735ad821f_,0>,std::allocator<std::_Func_class<bool,_GUID const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,_GUID const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Delete_this(
        void *a1,
        char a2)
{
  (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, 0LL);
  if ( a2 )
    operator delete(a1);
}
