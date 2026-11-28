/*
 * XREFs of ?GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800C41EC
 * Callers:
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180088038 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z @ 0x1800E1094 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSinkTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800C42EC (-GetSinkTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA-BV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?GetSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800C4338 (-GetSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEBA-BV-$shared_ptr@VITrigger@Diagn.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::CInFlightScenario::GetDurationInMillis(
        Microsoft::Diagnostics::CInFlightScenario *this)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v5; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0LL;
  v3 = *((_QWORD *)this + 5);
  if ( *(_DWORD *)(v3 + 152) )
  {
    Microsoft::Diagnostics::CScenarioStateModel::GetSourceTrigger(v3, &v7);
    Microsoft::Diagnostics::CScenarioStateModel::GetSinkTrigger(*((_QWORD *)this + 5), &v5);
    if ( !v7 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        310LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    if ( !v5 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        311LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    v2 = *(_QWORD *)(v5 + 24) - *(_QWORD *)(v7 + 24);
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
  }
  return v2 / 0x2710;
}
