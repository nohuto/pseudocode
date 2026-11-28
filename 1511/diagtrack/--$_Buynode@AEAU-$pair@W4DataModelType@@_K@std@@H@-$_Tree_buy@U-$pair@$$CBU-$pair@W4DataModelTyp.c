/*
 * XREFs of ??$_Buynode@AEAU?$pair@W4DataModelType@@_K@std@@H@?$_Tree_buy@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@AEAU?$pair@W4DataModelType@@_K@1@$$QEAH@Z @ 0x180063E0C
 * Callers:
 *     ??$emplace@AEAU?$pair@W4DataModelType@@_K@std@@H@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@W4DataModelType@@_K@1@$$QEAH@Z @ 0x180063C88 (--$emplace@AEAU-$pair@W4DataModelType@@_K@std@@H@-$_Tree@V-$_Tmap_traits@U-$pair@W4DataModelType.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@XZ @ 0x180010874 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>::_Buynode<std::pair<enum DataModelType,unsigned __int64> &,int>(
        _QWORD *a1,
        _OWORD *a2,
        _DWORD *a3)
{
  _QWORD *result; // rax

  result = std::_Tree_buy<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  try
  {
    if ( result != (_QWORD *)-32LL )
    {
      *((_OWORD *)result + 2) = *a2;
      *((_DWORD *)result + 12) = *a3;
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
