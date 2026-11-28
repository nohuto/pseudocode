/*
 * XREFs of ?_Swap@?$_Func_class@XJ@std@@IEAAXAEAV12@@Z @ 0x1800CE35C
 * Callers:
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@23@_N@Z @ 0x1800C6560 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@W4Scenario.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x18011F80C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x180120B68 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z @ 0x18012C778 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@PEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C12E4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_Reset_move@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAUScenarioParsingState@Diagnostics@Microsoft@@@std@@IEAAX$$QEAV12@@Z @ 0x1800CE30C (-_Reset_move@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU.c)
 */

__int64 __fastcall std::_Func_class<void,long>::_Swap(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rdx
  _BYTE v7[56]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+68h] [rbp-20h]

  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 == a1 || (result = *(_QWORD *)(a2 + 56), result == a2) )
  {
    v8 = 0LL;
    std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,Microsoft::Diagnostics::ScenarioParsingState &>::_Reset_move(
      (__int64)v7,
      a1);
    std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,Microsoft::Diagnostics::ScenarioParsingState &>::_Reset_move(
      a1,
      a2);
    std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,Microsoft::Diagnostics::ScenarioParsingState &>::_Reset_move(
      a2,
      (__int64)v7);
    return std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v7, v6);
  }
  else
  {
    *(_QWORD *)(a1 + 56) = result;
    *(_QWORD *)(a2 + 56) = v4;
  }
  return result;
}
