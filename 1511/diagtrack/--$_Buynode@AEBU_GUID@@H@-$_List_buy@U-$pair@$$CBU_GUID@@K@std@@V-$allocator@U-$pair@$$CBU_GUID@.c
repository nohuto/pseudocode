/*
 * XREFs of ??$_Buynode@AEBU_GUID@@H@?$_List_buy@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@PEAU21@0AEBU_GUID@@$$QEAH@Z @ 0x18004727C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@std@@@Z @ 0x18007BC4C (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@PEAU32@0@Z @ 0x1800472C4 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair.c)
 */

__int64 __fastcall std::_List_buy<std::pair<_GUID const,unsigned long>>::_Buynode<_GUID const &,int>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        _DWORD *a5)
{
  __int64 result; // rax

  result = std::_List_alloc<0,std::_List_base_types<std::pair<_GUID const,unsigned long>>>::_Buynode0(a1);
  try
  {
    if ( result != -16 )
    {
      *(_OWORD *)(result + 16) = *a4;
      *(_DWORD *)(result + 32) = *a5;
    }
  }
  catch ( ... )
  {
    operator delete((void *)result);
    throw;
  }
  return result;
}
