/*
 * XREFs of ??$_Buynode@U?$pair@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@1@@Z @ 0x18000EA00
 * Callers:
 *     ??$insert@U?$pair@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@1@@Z @ 0x18000E794 (--$insert@U-$pair@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_tra.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@PEAU32@0@Z @ 0x18000EA48 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 */

_OWORD *__fastcall std::_List_buy<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::_Buynode<std::pair<_GUID,Microsoft::Diagnostics::ScenarioCacheState>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  _OWORD *result; // rax

  result = (_OWORD *)std::_List_alloc<0,std::_List_base_types<std::wstring>>::_Buynode0(a1, a2, a3);
  try
  {
    if ( result != (_OWORD *)-16LL )
    {
      result[1] = *a4;
      result[2] = a4[1];
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
