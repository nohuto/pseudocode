/*
 * XREFs of ?Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800D7A40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x1800CAC10 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ?GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ11111@Z @ 0x1800CBDF4 (-GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScenarioCounter@23@@Z @ 0x1800CBF9C (-IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::Setup(Microsoft::Diagnostics::CScenarioDef *this)
{
  _QWORD *v2; // rdi
  const char *v3; // r9
  __int64 result; // rax
  HKEY *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned int v8; // r14d
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // edi
  HKEY *v12; // rdi
  __int64 v13; // rax
  char v14; // [rsp+40h] [rbp-88h]
  __int128 v15; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v16[56]; // [rsp+68h] [rbp-60h] BYREF
  __int64 v17; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  _BYTE *v19; // [rsp+D0h] [rbp+8h] BYREF
  __int128 *v20; // [rsp+D8h] [rbp+10h]

  try
  {
    v2 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::CScenarioDef *))(*(_QWORD *)this + 248LL))(this);
    if ( *v2 == v2[1] )
    {
      result = 0LL;
    }
    else
    {
      LODWORD(v19) = 0;
      v5 = (HKEY *)*(&xmmword_1801CEFF0 + 1);
      v6 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CScenarioDef *))(*(_QWORD *)this + 56LL))(this);
      Microsoft::Diagnostics::CDatabase::GetScenarioCounters(v5, v6, (LSTATUS *)&v19, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( (int)v19 <= 0 )
      {
        v19 = v16;
        v20 = &v15;
        v17 = 0LL;
        v15 = 0LL;
        v7 = *((_QWORD *)&xmmword_1801CEFE0 + 1);
        v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CScenarioDef *))(*(_QWORD *)this + 296LL))(this);
        v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CScenarioDef *))(*(_QWORD *)this + 32LL))(this);
        v14 = 0;
        v10 = Microsoft::Diagnostics::CEscalationEngine::Execute(
                v7,
                v9,
                0,
                (__int64 *)&v15,
                v8,
                v2,
                (__int64)v16,
                (__int64)&pwsz,
                v14);
        v11 = v10;
        if ( v10 >= 0 )
        {
          v12 = (HKEY *)*(&xmmword_1801CEFF0 + 1);
          v13 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::CScenarioDef *))(*(_QWORD *)this + 56LL))(this);
          Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(v12, v13, 0);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2AD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v10);
          result = v11;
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
    LODWORD(v19) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x2B3,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                     v3);
    return (unsigned int)v19;
  }
  return result;
}
