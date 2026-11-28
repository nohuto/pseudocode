/*
 * XREFs of ??_GCInFlightScenario@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007D194
 * Callers:
 *     ?_Destroy@?$_Ref_count@VCInFlightScenario@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180043CE0 (-_Destroy@-$_Ref_count@VCInFlightScenario@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCInFlightScenario@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18007D180 (-_Destroy@-$_Ref_count_obj@VCInFlightScenario@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180076ED0 (-_Destroy@-$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::CInFlightScenario *__fastcall Microsoft::Diagnostics::CInFlightScenario::`scalar deleting destructor'(
        Microsoft::Diagnostics::CInFlightScenario *this,
        char a2)
{
  volatile signed __int32 *v4; // rbx
  void (__fastcall *v6)(__int64); // rsi

  std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)this + 48);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 5);
  if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
  {
    v6 = **(void (__fastcall ***)(__int64))v4;
    if ( v6 == std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioStateModel>::_Destroy )
      std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioStateModel>::_Destroy((__int64)v4);
    else
      v6((__int64)v4);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v4);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
