/*
 * XREFs of ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D91A0
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800DC1FC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800C4F4C (-GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sha.c)
 *     ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800D3AA8 (--0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micro.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800D8854 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios(
        Microsoft::Diagnostics::MatchEngine *this)
{
  int v2; // r15d
  __int64 *v3; // r12
  GUID *v4; // rdi
  void (__fastcall *v5)(_QWORD, __int64 *, std::_Ref_count_base **); // rax
  __int64 *v6; // rbx
  std::_Ref_count_base **v7; // rdi
  char *v8; // rcx
  std::_Ref_count_base **v9; // rbx
  __int64 result; // rax
  std::_Ref_count_base *v11[2]; // [rsp+28h] [rbp-50h] BYREF
  void *v12; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base **v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v17; // [rsp+88h] [rbp+10h]

  v2 = 0;
  try
  {
    Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios(
      (__int64)xmmword_18026EA98,
      (__int64 *)&v12);
    v8 = (char *)v12;
    v6 = (__int64 *)v12;
    v7 = v13;
    v3 = (__int64 *)v13;
    while ( v6 != v3 )
    {
      v4 = (GUID *)operator new(0xC0uLL);
      *(_DWORD *)v4->Data4 = 1;
      *(_DWORD *)&v4->Data4[4] = 1;
      *(_QWORD *)&v4->Data1 = &std::_Ref_count_obj<Microsoft::Diagnostics::ScenarioInst>::`vftable';
      if ( v4 != (GUID *)-16LL )
        Microsoft::Diagnostics::ScenarioInst::ScenarioInst(v4 + 1, v6, &GUID_NULL);
      *(_OWORD *)v11 = 0LL;
      v2 |= 1u;
      std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(v11, &v4[1]);
      if ( *((_BYTE *)this + 296) )
      {
        v5 = (void (__fastcall *)(_QWORD, __int64 *, std::_Ref_count_base **))*((_QWORD *)this + 19);
        if ( v5 )
          v5(0LL, v6, v11);
      }
      GetSystemTimeAsFileTime((LPFILETIME)v11[0] + 3);
      Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates(
        this,
        (const struct Microsoft::Diagnostics::IScenarioDef **)v6,
        v11);
      if ( v11[1] )
        std::_Ref_count_base::_Decref(v11[1]);
      v6 += 2;
      v7 = v13;
      v8 = (char *)v12;
    }
    if ( v8 )
    {
      if ( v8 != (char *)v7 )
      {
        v9 = (std::_Ref_count_base **)(v8 + 8);
        do
        {
          if ( *v9 )
            std::_Ref_count_base::_Decref(*v9);
          v9 += 2;
        }
        while ( v9 - 1 != v7 );
        v8 = (char *)v12;
      }
      std::_Deallocate(v8, (v14 - (__int64)v8) >> 4, 0x10uLL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    v17 = wil::ResultFromCaughtException((wil *)v8);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      925LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
      (const char *)v17);
    return v17;
  }
  return result;
}
