/*
 * XREFs of ??4?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007B750
 * Callers:
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x180038F90 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Destroy@?$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180076ED0 (-_Destroy@-$_Ref_count_obj@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::CScenarioStateModel>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  std::_Ref_count_base *v7; // rbx
  void (__fastcall *v8)(__int64); // rsi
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
    v8 = (void (__fastcall *)(__int64))***((_QWORD ***)&v9 + 1);
    if ( v8 == std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioStateModel>::_Destroy )
      std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioStateModel>::_Destroy(*((__int64 *)&v9 + 1));
    else
      v8(*((_QWORD *)&v9 + 1));
    std::_Ref_count_base::_Decwref(v7);
  }
  return a1;
}
