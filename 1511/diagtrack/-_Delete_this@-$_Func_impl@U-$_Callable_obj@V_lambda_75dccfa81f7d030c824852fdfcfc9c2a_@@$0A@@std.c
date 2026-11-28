/*
 * XREFs of ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_75dccfa81f7d030c824852fdfcfc9c2a_@@$0A@@std@@V?$allocator@V?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@@2@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@2@U62@U62@U62@U62@@std@@EEAAX_N@Z @ 0x1800408C0
 * Callers:
 *     ?_Tidy@?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x180040854 (-_Tidy@-$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@I.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_fdeb3000b96bbbc0b9c0ef120cda0cd6_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAPEAXI@Z @ 0x18000B7F0 (--_E-$_Func_impl@U-$_Callable_obj@V_lambda_fdeb3000b96bbbc0b9c0ef120cda0cd6_@@$0A@@std@@V-$alloc.c)
 */

void __fastcall std::_Func_impl<std::_Callable_obj<_lambda_75dccfa81f7d030c824852fdfcfc9c2a_,0>,std::allocator<std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Delete_this(
        _QWORD *a1,
        char a2)
{
  _QWORD *(__fastcall *v4)(_QWORD *, char); // rdi

  v4 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*a1 + 40LL);
  if ( v4 == std::_Func_impl<std::_Callable_obj<_lambda_fdeb3000b96bbbc0b9c0ef120cda0cd6_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor' )
    std::_Func_impl<std::_Callable_obj<_lambda_fdeb3000b96bbbc0b9c0ef120cda0cd6_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor'(
      a1,
      0);
  else
    v4(a1, 0);
  if ( a2 )
    operator delete(a1);
}
