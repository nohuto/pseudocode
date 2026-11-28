/*
 * XREFs of ??R?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@QEBAXW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800407A8
 * Callers:
 *     ?DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence@@W4TriggerLatency@@V?$function@$$A6AXW4TriggerPersistence@@W4TriggerLatency@@@Z@std@@@Z @ 0x1800406F4 (-DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_75dccfa81f7d030c824852fdfcfc9c2a_@@$0A@@std@@V?$allocator@V?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@@2@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@2@U62@U62@U62@U62@@std@@UEAAX$$QEAW4TriggerPersistence@@$$QEAW4TriggerLatency@@@Z @ 0x180040810 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_75dccfa81f7d030c824852fdfcfc9c2a_@@$0A@@std@@V-.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180089C34 (-_Xbad_function_call@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1,
        char a2,
        char a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(_QWORD, char *, char *); // rdi
  char v6; // [rsp+38h] [rbp+10h] BYREF
  char v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  v3 = *(_QWORD *)(a1 + 24);
  if ( !v3 )
    std::_Xbad_function_call();
  v4 = *(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)v3 + 16LL);
  if ( (char *)v4 == (char *)std::_Func_impl<std::_Callable_obj<_lambda_75dccfa81f7d030c824852fdfcfc9c2a_,0>,std::allocator<std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call )
    return std::_Func_impl<std::_Callable_obj<_lambda_75dccfa81f7d030c824852fdfcfc9c2a_,0>,std::allocator<std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
             *(_QWORD *)(a1 + 24),
             &v6,
             &v7);
  else
    return v4(*(_QWORD *)(a1 + 24), &v6, &v7);
}
