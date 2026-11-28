/*
 * XREFs of ??0CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x180075B7C
 * Callers:
 *     ??$make_unique@VCScenarioCounterStorage@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VCScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180075B3C (--$make_unique@VCScenarioCounterStorage@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCScen.c)
 * Callees:
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180034AEC (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x180068C28 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
PHKEY __fastcall Microsoft::Diagnostics::CScenarioCounterStorage::CScenarioCounterStorage(PHKEY phkResult)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  bool v4; // r8
  int Key; // eax
  int v7; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *phkResult = 0LL;
  _Mtx_init_in_situ((_Mtx_t)(phkResult + 1), 258);
  phkResult[11] = 0LL;
  phkResult[12] = 0LL;
  phkResult[11] = (HKEY)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Buyheadnode(
                          v3,
                          v2,
                          v4);
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(
          HKEY_LOCAL_MACHINE,
          (WCHAR *)L"%DiagtrackRegistryRoot%\\Scenarios",
          phkResult,
          0LL,
          v7,
          0);
  if ( Key < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      26LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\database.cpp",
      (const char *)(unsigned int)Key);
    JUMPOUT(0x1800C7C7ELL);
  }
  return phkResult;
}
