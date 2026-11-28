/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@@Z @ 0x1800CF8EC
 * Callers:
 *     _std::_Tree_std::_Tmap_traits__GUID_std::tuple_unsigned_long_unsigned_long_enum_ScenarioType__LessGuid_std::allocator_std::pair__GUID_const__std::tuple_unsigned_long_unsigned_long_enum_ScenarioType______0___::_Copy_nodes_std::_Tree_std::_Tmap_traits__GUID_std::tuple_unsigned_long_unsigned_long_enum_ScenarioType__LessGuid_std::allocator_std::pair__GUID_const__std::tuple_unsigned_long_unsigned_long_enum_ScenarioType______0___::_Copy_tag__::_1_::catch$0 @ 0x1800CC62D (_std--_Tree_std--_Tmap_traits__GUID_std--tuple_unsigned_long_unsigned_long_enum_ScenarioType__Le.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@@Z @ 0x1800CF8EC (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V-$allocator.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@2@0@Z @ 0x1800CFB74 (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@W4DataModelType@@_K@std@@JU-$less@U-$pair@W4DataModelType.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@@Z @ 0x1800CF8EC (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V-$allocator.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Erase(
        __int64 a1,
        char *a2)
{
  char *v2; // rbx
  char *i; // rdi

  v2 = a2;
  for ( i = a2; !i[25]; v2 = i )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Erase(
      a1,
      *((_QWORD *)i + 2));
    i = *(char **)i;
    std::_Deallocate(v2, 1uLL, 0x38uLL);
  }
}
