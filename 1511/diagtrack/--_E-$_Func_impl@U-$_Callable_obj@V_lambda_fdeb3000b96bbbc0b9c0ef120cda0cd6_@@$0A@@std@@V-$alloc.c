/*
 * XREFs of ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_fdeb3000b96bbbc0b9c0ef120cda0cd6_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAPEAXI@Z @ 0x18000B7F0
 * Callers:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_75dccfa81f7d030c824852fdfcfc9c2a_@@$0A@@std@@V?$allocator@V?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@@2@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@2@U62@U62@U62@U62@@std@@EEAAX_N@Z @ 0x1800408C0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_75dccfa81f7d030c824852fdfcfc9c2a_@@$0A@@std.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_fdeb3000b96bbbc0b9c0ef120cda0cd6_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Func_base<bool,_GUID const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
