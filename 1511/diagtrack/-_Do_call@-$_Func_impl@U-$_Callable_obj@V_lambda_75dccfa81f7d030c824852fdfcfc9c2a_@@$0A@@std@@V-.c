/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_75dccfa81f7d030c824852fdfcfc9c2a_@@$0A@@std@@V?$allocator@V?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@@2@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@2@U62@U62@U62@U62@@std@@UEAAX$$QEAW4TriggerPersistence@@$$QEAW4TriggerLatency@@@Z @ 0x180040810
 * Callers:
 *     ??R?$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@QEBAXW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800407A8 (--R-$_Func_class@XW4TriggerPersistence@@W4TriggerLatency@@U_Nil@std@@U34@U34@U34@U34@@std@@QEBAX.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl<std::_Callable_obj<_lambda_75dccfa81f7d030c824852fdfcfc9c2a_,0>,std::allocator<std::_Func_class<void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,enum TriggerPersistence,enum TriggerLatency,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        char *a2,
        char *a3)
{
  __int64 v4; // rax
  _DWORD *v5; // r8
  __int64 v6; // rcx
  __int64 result; // rax

  v4 = *a3;
  v5 = *(_DWORD **)(a1 + 8);
  v6 = v4 + 2LL * *a2;
  *v5 += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v6) + 48LL) + 24LL);
  result = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v6) + 48LL);
  **(_DWORD **)(a1 + 24) += *(_DWORD *)(result + 28);
  return result;
}
