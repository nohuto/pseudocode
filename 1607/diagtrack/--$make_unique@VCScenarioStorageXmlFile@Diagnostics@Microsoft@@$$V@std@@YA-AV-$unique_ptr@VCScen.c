/*
 * XREFs of ??$make_unique@VCScenarioStorageXmlFile@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCScenarioStorageXmlFile@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStorageXmlFile@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18003EDB4
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@XZ @ 0x1800045B0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CScenarioStorageXmlFile,>(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  bool v4; // r8
  _QWORD *v6; // [rsp+40h] [rbp+8h]

  v6 = operator new(0x70uLL);
  *v6 = &Microsoft::Diagnostics::CScenarioStorageXmlFile::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(v6 + 1));
  v6[11] = 0LL;
  v6[12] = 0LL;
  v6[11] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Buyheadnode(
             v3,
             v2,
             v4);
  *((_BYTE *)v6 + 104) = 0;
  *a1 = v6;
  return a1;
}
