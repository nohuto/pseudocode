/*
 * XREFs of ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x18001FA50
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetActionableZeroTriggerScenarios@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18003B0C4 (-GetActionableZeroTriggerScenarios@CScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$make_shared@VCScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801170B4 (--$make_shared@VCScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenari_ea_1801170B4.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x180117390 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenar.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CMatchEngine::FireZeroTriggerScenarios(
        Microsoft::Diagnostics::CMatchEngine *this)
{
  std::_Ref_count_base **v2; // rdi
  __int64 result; // rax
  void (__fastcall *v4)(_QWORD, std::_Ref_count_base **, _FILETIME **); // rax
  std::_Ref_count_base **v5; // rbx
  std::_Ref_count_base **v6; // rsi
  std::_Ref_count_base **v7; // rcx
  std::_Ref_count_base **v8; // rbx
  int v9; // [rsp+20h] [rbp-38h]
  _FILETIME *v10; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-28h]
  void *v12; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base **v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v17; // [rsp+68h] [rbp+10h]

  try
  {
    Microsoft::Diagnostics::CScenarioManager::GetActionableZeroTriggerScenarios(xmmword_18024C4C8, &v12);
    v7 = (std::_Ref_count_base **)v12;
    v5 = (std::_Ref_count_base **)v12;
    v6 = v13;
    v2 = v13;
    while ( v5 != v2 )
    {
      std::make_shared<Microsoft::Diagnostics::CScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &>(
        &v10,
        v5);
      if ( *((_BYTE *)this + 216) )
      {
        v4 = (void (__fastcall *)(_QWORD, std::_Ref_count_base **, _FILETIME **))*((_QWORD *)this + 9);
        if ( v4 )
          v4(0LL, v5, &v10);
      }
      GetSystemTimeAsFileTime(v10 + 3);
      Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates(this);
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      v5 += 2;
      v6 = v13;
      v7 = (std::_Ref_count_base **)v12;
    }
    if ( v7 )
    {
      if ( v7 != v6 )
      {
        v8 = v7 + 1;
        do
        {
          if ( *v8 )
            std::_Ref_count_base::_Decref(*v8);
          v8 += 2;
        }
        while ( v8 - 1 != v6 );
        v7 = (std::_Ref_count_base **)v12;
      }
      std::_Deallocate(v7, (v14 - (__int64)v7) >> 4, 0x10uLL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    v17 = wil::ResultFromCaughtException((wil *)v7);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x37A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
      (const char *)v17,
      v9);
    return v17;
  }
  return result;
}
