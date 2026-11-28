/*
 * XREFs of ??$_Buynode@AEAU?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@?$_Tree_buy@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@1@AEAU?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@1@@Z @ 0x18009D2B8
 * Callers:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x18009D434 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@PEAGUAPP_Info@DataModel.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x180240398 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$alloca_ea_180240398.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>::_Buynode<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info> &>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = std::_Tree_buy<std::pair<std::wstring const,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  try
  {
    if ( result != -32 )
    {
      *(_OWORD *)(result + 32) = *(_OWORD *)a2;
      *(_OWORD *)(result + 48) = *(_OWORD *)(a2 + 16);
      *(_OWORD *)(result + 64) = *(_OWORD *)(a2 + 32);
      *(_OWORD *)(result + 80) = *(_OWORD *)(a2 + 48);
      *(_QWORD *)(result + 96) = *(_QWORD *)(a2 + 64);
    }
  }
  catch ( ... )
  {
    operator delete((void *)result);
    throw;
  }
  return result;
}
