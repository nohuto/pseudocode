/*
 * XREFs of ??1?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@QEAA@XZ @ 0x1800E17E4
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::ScenarioStateModelInst_::_1_::dtor$2 @ 0x1800D153A (_Microsoft--Diagnostics--ScenarioStateModelInst--ScenarioStateModelInst_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioStorageXmlFile::ProcessScenarios_::_1_::dtor$2 @ 0x1800E3DC1 (_Microsoft--Diagnostics--ScenarioStorageXmlFile--ProcessScenarios_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded_::_1_::dtor$0 @ 0x18017F09B (_Microsoft--Diagnostics--ConsumerDropRateMonitor--IsThrottlingNeeded_--_1_--dtor$0.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@2@0@Z @ 0x1800E43E0 (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@W4DataModelType@@_K@std@@JU-$less@U-$pair@W4DataModelType.c)
 */

void __fastcall std::map<std::pair<enum DataModelType,unsigned __int64>,long>::~map<std::pair<enum DataModelType,unsigned __int64>,long>(
        char **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1,
    *a1);
  std::_Deallocate(*a1, 1uLL, 0x38uLL);
}
