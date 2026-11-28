/*
 * XREFs of ??$_Buynode@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@PEAX@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@1@@Z @ 0x1800A470C
 * Callers:
 *     ??$insert@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@UCaseInsensitiveWStringCompare@56@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@std@@@std@@@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@1@@Z @ 0x1800A5920 (--$insert@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCThrottleableAp.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800520B8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCThrottleableAppInfo@CAppThrottlePolicyManager@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x180240398 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$alloca_ea_180240398.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<std::wstring const,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>::_Buynode<std::pair<std::wstring,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rsi
  __int64 v5; // rdi
  void *v7; // [rsp+50h] [rbp+18h]

  v3 = std::_Tree_buy<std::pair<std::wstring const,SystemSettings::DataModel::CAppThrottlePolicyManager::CThrottleableAppInfo>>::_Buynode0(a1);
  v4 = v3;
  v7 = (void *)v3;
  *(_WORD *)(v3 + 24) = 0;
  try
  {
    v5 = v3 + 32;
    if ( v3 != -32 )
    {
      std::wstring::wstring((_QWORD *)(v3 + 32), (_QWORD *)a2);
      std::wstring::wstring((_QWORD *)(v5 + 32), (_QWORD *)(a2 + 32));
      *(_DWORD *)(v5 + 64) = *(_DWORD *)(a2 + 64);
    }
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  return v4;
}
