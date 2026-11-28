/*
 * XREFs of ??$_Buynode@U?$pair@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@1@@Z @ 0x1800C4390
 * Callers:
 *     ?GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBU_GUID@@@Z @ 0x180048040 (-GetProviderGroupName@CSettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@V-$basic_strin.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@XZ @ 0x180008538 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<_GUID const,std::shared_ptr<std::wstring>>>::_Buynode<std::pair<_GUID,std::shared_ptr<std::wstring>>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // r8
  __int64 *v4; // r9
  __int64 *v5; // rdx
  __int64 v6; // rcx

  v3 = std::_Tree_buy<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>::_Buynode0(a1);
  *((_WORD *)v3 + 12) = 0;
  try
  {
    if ( v3 != (_QWORD *)-32LL )
    {
      *((_OWORD *)v3 + 2) = *(_OWORD *)a2;
      v4 = (__int64 *)(a2 + 16);
      v5 = v3 + 6;
      v3[6] = 0LL;
      v3[7] = 0LL;
      if ( v3 + 6 != (_QWORD *)(a2 + 16) )
      {
        v3[7] = *(_QWORD *)(a2 + 24);
        *(_QWORD *)(a2 + 24) = 0LL;
        v6 = *v5;
        *v5 = *v4;
        *v4 = v6;
      }
    }
  }
  catch ( ... )
  {
    operator delete(v3);
    throw;
  }
  return v3;
}
