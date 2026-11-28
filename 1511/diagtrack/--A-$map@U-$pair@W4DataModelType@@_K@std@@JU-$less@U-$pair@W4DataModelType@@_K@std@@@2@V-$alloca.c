/*
 * XREFs of ??A?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@QEAAAEAJAEBU?$pair@W4DataModelType@@_K@1@@Z @ 0x180081BF0
 * Callers:
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x180038F90 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 *     ?ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180062430 (-ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnosti.c)
 * Callees:
 *     ??$_Buynode@U?$pair@U?$pair@W4DataModelType@@_K@std@@J@std@@@?$_Tree_buy@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@$$QEAU?$pair@U?$pair@W4DataModelType@@_K@std@@J@1@@Z @ 0x1800D31BC (--$_Buynode@U-$pair@U-$pair@W4DataModelType@@_K@std@@J@std@@@-$_Tree_buy@U-$pair@$$CBU-$pair@W4D.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@1@AEAU?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@PEAX@1@@Z @ 0x1800D3230 (--$_Insert_hint@AEAU-$pair@$$CBU-$pair@W4DataModelType@@_K@std@@J@std@@PEAU-$_Tree_node@U-$pair@.c)
 */

__int64 *__fastcall std::map<std::pair<enum DataModelType,unsigned __int64>,long>::operator[](
        __int64 **a1,
        unsigned __int8 *a2)
{
  int v2; // edi
  __int64 *v3; // rbx
  __int64 *v4; // r8
  unsigned __int8 v5; // r10
  unsigned __int8 v6; // al
  __int128 v7; // xmm0
  __int64 v8; // rax
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+40h] [rbp-18h]
  __int64 *v12; // [rsp+60h] [rbp+8h] BYREF

  v2 = (int)a1;
  v3 = *a1;
  v4 = (__int64 *)(*a1)[1];
  if ( !*((_BYTE *)v4 + 25) )
  {
    v5 = *a2;
    do
    {
      if ( *((_BYTE *)v4 + 32) >= v5 && (v5 < *((_BYTE *)v4 + 32) || (unsigned __int64)v4[5] >= *((_QWORD *)a2 + 1)) )
      {
        v3 = v4;
        v4 = (__int64 *)*v4;
      }
      else
      {
        v4 = (__int64 *)v4[2];
      }
    }
    while ( !*((_BYTE *)v4 + 25) );
  }
  if ( v3 == *a1 || (v6 = *((_BYTE *)v3 + 32), *a2 < v6) || v6 >= *a2 && *((_QWORD *)a2 + 1) < (unsigned __int64)v3[5] )
  {
    v7 = *(_OWORD *)a2;
    v11 = 0;
    v10 = v7;
    v8 = std::_Tree_buy<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>::_Buynode<std::pair<std::pair<enum DataModelType,unsigned __int64>,long>>(
           a1,
           &v10);
    std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::_Insert_hint<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long> &,std::_Tree_node<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>,void *> *>(
      v2,
      (unsigned int)&v12,
      (_DWORD)v3,
      v8 + 32,
      v8);
    v3 = v12;
  }
  return v3 + 6;
}
