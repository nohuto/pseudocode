/*
 * XREFs of ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180067470
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800428AC (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@?$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180043CF4 (-_Decref@-$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ??$make_shared@VCInFlightScenario@Diagnostics@Microsoft@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x18006401C (--$make_shared@VCInFlightScenario@Diagnostics@Microsoft@@AEBV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180064844 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 *     ?GetActionableZeroTriggerScenarios@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18008687C (-GetActionableZeroTriggerScenarios@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$sh.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CMatchEngine::FireZeroTriggerScenarios(
        Microsoft::Diagnostics::CMatchEngine *this)
{
  __int64 *v2; // rdi
  wil *v3; // rcx
  __int64 *v4; // rbx
  char *v5; // r14
  char *v6; // rsi
  __int64 result; // rax
  _QWORD *v8; // r15
  _QWORD *v9; // rsi
  __int64 v10[2]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v11; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+48h] [rbp-40h] BYREF
  __int64 *v13; // [rsp+58h] [rbp-30h] BYREF
  __int64 *v14; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v17; // [rsp+98h] [rbp+10h]

  try
  {
    Microsoft::Diagnostics::CScenarioManager::GetActionableZeroTriggerScenarios(qword_180176C98, &v13);
    v6 = (char *)v13;
    v4 = v13;
    v5 = (char *)v14;
    v2 = v14;
    while ( v4 != v2 )
    {
      std::make_shared<Microsoft::Diagnostics::CInFlightScenario,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &>(
        v10,
        v4);
      if ( *((_BYTE *)this + 41) )
      {
        if ( *((_QWORD *)this + 4) )
        {
          v8 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
                 &v11,
                 v10);
          v9 = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v12, v4);
          (*((void (__fastcall **)(_QWORD, _QWORD *, _QWORD *))this + 4))(0LL, v9, v8);
        }
      }
      GetSystemTimeAsFileTime((LPFILETIME)(v10[0] + 24));
      Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates((__int64)this, v4, v10);
      std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref((__int64)v10);
      v4 += 2;
      v5 = (char *)v14;
      v6 = (char *)v13;
    }
    if ( v6 )
    {
      if ( v6 != v5 )
      {
        do
        {
          std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref((__int64)v6);
          v6 += 16;
        }
        while ( v6 != v5 );
        v6 = (char *)v13;
      }
      operator delete(v6);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    v17 = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x2B1,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\matchengine.cpp",
      (const char *)v17);
    return v17;
  }
  return result;
}
