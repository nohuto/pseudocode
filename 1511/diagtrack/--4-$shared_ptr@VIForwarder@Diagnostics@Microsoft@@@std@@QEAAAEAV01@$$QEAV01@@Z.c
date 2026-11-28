/*
 * XREFs of ??4?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180028434
 * Callers:
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800267A4 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180036CC4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@@Z @ 0x1800C35D8 (-ThrottleProducerAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077000 (-_Destroy@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::IForwarder>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  std::_Ref_count_base *v7; // rbx
  void (__fastcall *v8)(_QWORD); // rsi
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0LL;
  if ( &v9 == (__int128 *)a2 )
  {
    v3 = *((_QWORD *)&v9 + 1);
    v4 = v9;
  }
  else
  {
    v3 = a2[1];
    a2[1] = 0LL;
    v4 = *a2;
    *a2 = 0LL;
    *(_QWORD *)&v9 = v4;
  }
  v5 = a1[1];
  a1[1] = v3;
  *((_QWORD *)&v9 + 1) = v5;
  *a1 = v4;
  if ( v5 && _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 0xFFFFFFFF) == 1 )
  {
    v7 = (std::_Ref_count_base *)*((_QWORD *)&v9 + 1);
    v8 = (void (__fastcall *)(_QWORD))***((_QWORD ***)&v9 + 1);
    if ( (char *)v8 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy(*((_QWORD *)&v9 + 1));
    else
      v8(*((_QWORD *)&v9 + 1));
    std::_Ref_count_base::_Decwref(v7);
  }
  return a1;
}
