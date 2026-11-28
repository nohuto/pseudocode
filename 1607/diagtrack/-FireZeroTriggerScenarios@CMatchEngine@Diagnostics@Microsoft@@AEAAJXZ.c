/*
 * XREFs of ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000A3AC
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000A4E0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@2@0@Z @ 0x1800030B4 (-_Destroy@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetActionableZeroTriggerScenarios@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180030A4C (-GetActionableZeroTriggerScenarios@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$sh.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ??$make_shared@VCInFlightScenario@Diagnostics@Microsoft@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800AA800 (--$make_shared@VCInFlightScenario@Diagnostics@Microsoft@@AEAV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800C7264 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CMatchEngine::FireZeroTriggerScenarios(
        Microsoft::Diagnostics::CMatchEngine *this)
{
  std::_Ref_count_base **v2; // rdi
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rax
  std::_Ref_count_base **v6; // rbx
  std::_Ref_count_base **v7; // r8
  std::_Ref_count_base **v8; // rdx
  std::_Ref_count_base *v9; // rcx
  int v10; // [rsp+20h] [rbp-58h]
  _FILETIME *v11; // [rsp+28h] [rbp-50h] BYREF
  std::_Ref_count_base *v12; // [rsp+30h] [rbp-48h]
  char v13[16]; // [rsp+38h] [rbp-40h] BYREF
  char v14[16]; // [rsp+48h] [rbp-30h] BYREF
  void *v15; // [rsp+58h] [rbp-20h] BYREF
  std::_Ref_count_base **v16; // [rsp+60h] [rbp-18h]
  __int64 v17; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v20; // [rsp+88h] [rbp+10h]

  try
  {
    Microsoft::Diagnostics::CScenarioManager::GetActionableZeroTriggerScenarios(qword_1801CEFA8, &v15);
    v8 = (std::_Ref_count_base **)v15;
    v6 = (std::_Ref_count_base **)v15;
    v7 = v16;
    v2 = v16;
    while ( v6 != v2 )
    {
      std::make_shared<Microsoft::Diagnostics::CInFlightScenario,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &>(
        &v11,
        v6);
      if ( *((_BYTE *)this + 100) && *((_QWORD *)this + 9) )
      {
        v4 = std::shared_ptr<long>::shared_ptr<long>(v13, &v11);
        v5 = std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(v14, v6);
        (*((void (__fastcall **)(_QWORD, __int64, __int64))this + 9))(0LL, v5, v4);
      }
      GetSystemTimeAsFileTime(v11 + 3);
      Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates(this);
      v9 = v12;
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      v6 += 2;
      v7 = v16;
      v8 = (std::_Ref_count_base **)v15;
    }
    if ( v8 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Destroy((__int64)v9, v8, v7);
      std::_Deallocate(v15, (v17 - (__int64)v15) >> 4, 0x10uLL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    v20 = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x313,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
      (const char *)v20,
      v10);
    return v20;
  }
  return result;
}
