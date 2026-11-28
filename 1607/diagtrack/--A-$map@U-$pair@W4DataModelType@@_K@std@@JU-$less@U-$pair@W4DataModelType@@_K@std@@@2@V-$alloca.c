/*
 * XREFs of ??A?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@QEAAAEAJAEBU?$pair@W4DataModelType@@_K@1@@Z @ 0x1800C0220
 * Callers:
 *     ?ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800C0308 (-ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnosti.c)
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C35A8 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 * Callees:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU?$pair@W4DataModelType@@_K@std@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU?$pair@W4DataModelType@@_K@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800BEBB4 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU-$pair@W4DataModelType@@_K@std@@@2@V-$tu.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@1@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@@Z @ 0x1800BF2E0 (--$_Insert_hint@AEAU-$pair@$$CBU-$pair@W4DataModelType@@_K@std@@J@std@@PEAU-$_Tree_node@U-$pair@.c)
 *     ??$_Lbound@U?$pair@W4DataModelType@@_K@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@AEBU?$pair@W4DataModelType@@_K@1@@Z @ 0x1800BFC04 (--$_Lbound@U-$pair@W4DataModelType@@_K@std@@@-$_Tree@V-$_Tmap_traits@U-$pair@W4DataModelType@@_K.c)
 */

__int64 *__fastcall std::map<std::pair<enum DataModelType,unsigned __int64>,long>::operator[](
        __int64 *a1,
        unsigned __int8 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 *v5; // rbx
  unsigned __int8 v6; // al
  char *v7; // rax
  __int64 *v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Lbound<std::pair<enum DataModelType,unsigned __int64>>(
         a1,
         a2);
  v5 = v3;
  if ( v3 == (__int64 *)*a1
    || (v6 = *((_BYTE *)v3 + 32), *(_BYTE *)v4 < v6)
    || v6 >= *(_BYTE *)v4 && *(_QWORD *)(v4 + 8) < (unsigned __int64)v5[5] )
  {
    v9 = (__int64 *)v4;
    v7 = (char *)std::_Tree_comp_alloc<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<std::pair<enum DataModelType,unsigned __int64> const &>,std::tuple<>>(
                   (__int64)a1,
                   v4,
                   (_OWORD **)&v9);
    std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_hint<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
      a1,
      (char **)&v9,
      v5,
      (__int64)(v7 + 32),
      v7);
    v5 = v9;
  }
  return v5 + 6;
}
