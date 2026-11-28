/*
 * XREFs of ??0CScenarioStorageXmlFile@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180085BA8
 * Callers:
 *     ??$make_unique@VCScenarioStorageXmlFile@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCScenarioStorageXmlFile@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStorageXmlFile@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180085B50 (--$make_unique@VCScenarioStorageXmlFile@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCSc.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@2@XZ @ 0x18000D544 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_18000D544.c)
 *     ??0recursive_mutex@utl@@QEAA@XZ @ 0x1800B71E4 (--0recursive_mutex@utl@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CScenarioStorageXmlFile *__fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::CScenarioStorageXmlFile(
        Microsoft::Diagnostics::CScenarioStorageXmlFile *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::CScenarioStorageXmlFile::`vftable';
  utl::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CScenarioStorageXmlFile *)((char *)this + 8));
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Buyheadnode();
  *((_BYTE *)this + 64) = 0;
  return this;
}
