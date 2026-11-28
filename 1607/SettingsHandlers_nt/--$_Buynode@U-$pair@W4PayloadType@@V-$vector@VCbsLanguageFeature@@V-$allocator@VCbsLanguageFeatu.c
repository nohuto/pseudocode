/*
 * XREFs of ??$_Buynode@U?$pair@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@1@$$QEAU?$pair@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@1@@Z @ 0x1801332C4
 * Callers:
 *     ??$insert@U?$pair@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@@1@$$QEAU?$pair@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@1@@Z @ 0x1800CD850 (--$insert@U-$pair@HV-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@.c)
 *     ??A?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@QEAAAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@1@AEBW4PayloadType@@@Z @ 0x180134280 (--A-$map@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@PEAX@2@XZ @ 0x180135D24 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBHV-$vector@UColorProfileInfo@DisplayColorProfileBase@DataMode.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>::_Buynode<std::pair<enum PayloadType,std::vector<CbsLanguageFeature>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = std::_Tree_buy<std::pair<int const,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  try
  {
    if ( result != -32 )
    {
      *(_DWORD *)(result + 32) = *(_DWORD *)a2;
      *(_QWORD *)(result + 40) = 0LL;
      *(_QWORD *)(result + 48) = 0LL;
      *(_QWORD *)(result + 56) = 0LL;
      *(_QWORD *)(result + 40) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(result + 48) = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(result + 56) = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 0LL;
    }
  }
  catch ( ... )
  {
    operator delete((void *)result);
    throw;
  }
  return result;
}
