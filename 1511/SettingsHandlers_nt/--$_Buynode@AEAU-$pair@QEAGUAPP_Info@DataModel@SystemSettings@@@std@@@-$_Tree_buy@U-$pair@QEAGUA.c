/*
 * XREFs of ??$_Buynode@AEAU?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@?$_Tree_buy@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@1@AEAU?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@1@@Z @ 0x18004C860
 * Callers:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x18004CA70 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@PEAGUAPP_Info@DataModel.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x18005F538 (-_Buynode0@-$_Tree_buy@U-$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@V-$allocator@U-$pai.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>::_Buynode<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info> &>(
        __int64 a1,
        _OWORD *a2)
{
  __int64 result; // rax

  result = std::_Tree_buy<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  try
  {
    if ( result != -32 )
    {
      *(_OWORD *)(result + 32) = *a2;
      *(_OWORD *)(result + 48) = a2[1];
      *(_OWORD *)(result + 64) = a2[2];
      *(_OWORD *)(result + 80) = a2[3];
      *(_OWORD *)(result + 96) = a2[4];
      *(_OWORD *)(result + 112) = a2[5];
    }
  }
  catch ( ... )
  {
    operator delete((void *)result);
    throw;
  }
  return result;
}
