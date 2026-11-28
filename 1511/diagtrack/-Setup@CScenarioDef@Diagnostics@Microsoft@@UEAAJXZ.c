/*
 * XREFs of ?Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ @ 0x18007C390
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@5@AEAUScenarioStorageState@@@Z @ 0x18005F9C0 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ11111@Z @ 0x18002A07C (-GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ??0?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800872D4 (--0-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 *     ?GetSetupActions@CScenarioDef@Diagnostics@Microsoft@@UEBAAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180088550 (-GetSetupActions@CScenarioDef@Diagnostics@Microsoft@@UEBAAEBV-$vector@V-$shared_ptr@VIAction@Dia.c)
 *     ?IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScenarioCounter@23@@Z @ 0x1800C9088 (-IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::Setup(Microsoft::Diagnostics::CScenarioDef *this)
{
  __int64 (*v2)(void); // rbx
  wil *v3; // rcx
  _QWORD *SetupActions; // rsi
  __int64 result; // rax
  __int64 v6; // r14
  const WCHAR *v7; // rax
  __int64 *v8; // r14
  __int64 v9; // r15
  int v10; // r12d
  const struct _GUID *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rsi
  __int64 v15; // rax
  int v16; // [rsp+20h] [rbp-58h]
  _BYTE v17[24]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  _BYTE *v19; // [rsp+80h] [rbp+8h] BYREF

  try
  {
    v2 = *(__int64 (**)(void))(*(_QWORD *)this + 248LL);
    if ( v2 == Microsoft::Diagnostics::CScenarioDef::GetSetupActions )
      SetupActions = (_QWORD *)Microsoft::Diagnostics::CScenarioDef::GetSetupActions();
    else
      SetupActions = (_QWORD *)((__int64 (__fastcall *)(Microsoft::Diagnostics::CScenarioDef *))v2)(this);
    if ( *SetupActions == SetupActions[1] )
    {
      result = 0LL;
    }
    else
    {
      LODWORD(v19) = 0;
      v6 = xmmword_180176D00;
      v7 = (const WCHAR *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CScenarioDef *))(*(_QWORD *)this + 56LL))(this);
      Microsoft::Diagnostics::CDatabase::GetScenarioCounters(v6, v7, (LSTATUS *)&v19, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( (int)v19 <= 0 )
      {
        v19 = v17;
        v8 = (__int64 *)std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>(v17);
        v9 = xmmword_180176CF0;
        v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CScenarioDef *))(*(_QWORD *)this + 312LL))(this);
        v11 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CScenarioDef *))(*(_QWORD *)this + 32LL))(this);
        v12 = Microsoft::Diagnostics::CEscalationEngine::Execute(v9, v11, 0, v8, v10, SetupActions);
        v13 = v12;
        if ( v12 >= 0 )
        {
          v14 = xmmword_180176D00;
          v15 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CScenarioDef *))(*(_QWORD *)this + 56LL))(this);
          Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(v14, v15, 0LL);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x2AC,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
            (const char *)(unsigned int)v12);
          result = v13;
        }
      }
      else
      {
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v19) = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B2,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
      (const char *)(unsigned int)v19,
      v16);
    return (unsigned int)v19;
  }
  return result;
}
