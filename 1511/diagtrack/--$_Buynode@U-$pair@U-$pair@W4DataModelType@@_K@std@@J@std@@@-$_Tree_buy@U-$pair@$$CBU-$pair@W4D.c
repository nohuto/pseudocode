/*
 * XREFs of ??$_Buynode@U?$pair@U?$pair@W4DataModelType@@_K@std@@J@std@@@?$_Tree_buy@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@$$QEAU?$pair@U?$pair@W4DataModelType@@_K@std@@J@1@@Z @ 0x1800D31BC
 * Callers:
 *     ??A?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@QEAAAEAJAEBU?$pair@W4DataModelType@@_K@1@@Z @ 0x180081BF0 (--A-$map@U-$pair@W4DataModelType@@_K@std@@JU-$less@U-$pair@W4DataModelType@@_K@std@@@2@V-$alloca.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@XZ @ 0x180010874 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>::_Buynode<std::pair<std::pair<enum DataModelType,unsigned __int64>,long>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax

  result = std::_Tree_buy<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  try
  {
    if ( result != (_QWORD *)-32LL )
    {
      *((_BYTE *)result + 32) = *(_BYTE *)a2;
      result[5] = *(_QWORD *)(a2 + 8);
      *((_DWORD *)result + 12) = *(_DWORD *)(a2 + 16);
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
