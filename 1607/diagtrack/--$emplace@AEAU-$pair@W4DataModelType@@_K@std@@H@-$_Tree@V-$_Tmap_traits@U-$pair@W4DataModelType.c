/*
 * XREFs of ??$emplace@AEAU?$pair@W4DataModelType@@_K@std@@H@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@W4DataModelType@@_K@1@$$QEAH@Z @ 0x1800BFCF8
 * Callers:
 *     ?ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800C0308 (-ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnosti.c)
 * Callees:
 *     ??$_Buynode@AEAU?$pair@W4DataModelType@@_K@std@@H@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@AEAU?$pair@W4DataModelType@@_K@1@$$QEAH@Z @ 0x1800BEA44 (--$_Buynode@AEAU-$pair@W4DataModelType@@_K@std@@H@-$_Tree_comp_alloc@V-$_Tmap_traits@U-$pair@W4D.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@@Z @ 0x1800BF960 (--$_Insert_nohint@AEAU-$pair@$$CBU-$pair@W4DataModelType@@_K@std@@J@std@@PEAU-$_Tree_node@U-$pai.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::emplace<std::pair<enum DataModelType,unsigned __int64> &,int>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        _DWORD *a4)
{
  char *v6; // rax
  __int64 v7; // r8

  v6 = (char *)std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Buynode<std::pair<enum DataModelType,unsigned __int64> &,int>(
                 (__int64)a1,
                 a3,
                 a4);
  std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_nohint<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
    a1,
    a2,
    v7,
    (__int64)(v6 + 32),
    v6);
  return a2;
}
