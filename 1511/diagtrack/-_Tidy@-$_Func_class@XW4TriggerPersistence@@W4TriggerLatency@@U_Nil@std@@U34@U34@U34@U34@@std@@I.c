/*
 * XREFs of ?_Tidy@?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x180040854
 * Callers:
 *     ?DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence@@W4TriggerLatency@@V?$function@$$A6AXW4TriggerPersistence@@W4TriggerLatency@@@Z@std@@@Z @ 0x1800406F4 (-DoForApplicableRingBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@CAXW4TriggerPersistence.c)
 *     ??1?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@QEAA@XZ @ 0x1800D0980 (--1-$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@QEAA@.c)
 *     ??1?$function@$$A6AXW4TriggerPersistence@@W4TriggerLatency@@@Z@std@@QEAA@XZ @ 0x1800D098C (--1-$function@$$A6AXW4TriggerPersistence@@W4TriggerLatency@@@Z@std@@QEAA@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_75dccfa81f7d030c824852fdfcfc9c2a_@@$0A@@std@@V?$allocator@V?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@@2@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@2@U62@U62@U62@U62@@std@@EEAAX_N@Z @ 0x1800408C0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_75dccfa81f7d030c824852fdfcfc9c2a_@@$0A@@std.c)
 */

__int64 __fastcall std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v4)(_QWORD, __int64); // rsi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 32LL);
    LOBYTE(a2) = v2 != a1;
    if ( v4 == std::_Func_impl<std::_Callable_obj<_lambda_75dccfa81f7d030c824852fdfcfc9c2a_,0>,std::allocator<std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Delete_this )
      result = std::_Func_impl<std::_Callable_obj<_lambda_75dccfa81f7d030c824852fdfcfc9c2a_,0>,std::allocator<std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Delete_this(
                 *(_QWORD *)(a1 + 24),
                 a2);
    else
      result = v4(*(_QWORD *)(a1 + 24), a2);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
