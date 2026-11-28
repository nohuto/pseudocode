/*
 * XREFs of ??$_Buynode@AEAU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@PEAX@1@AEAU_GUID@@$$QEAV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1800084BC
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031C04 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@XZ @ 0x180008538 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<_GUID const,std::shared_ptr<std::wstring>>>::_Buynode<_GUID &,std::shared_ptr<std::wstring>>(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3)
{
  __int64 v5; // r9
  __int64 *v6; // rdx
  __int64 v7; // rcx

  v5 = std::_Tree_buy<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>::_Buynode0(a1);
  *(_WORD *)(v5 + 24) = 0;
  try
  {
    if ( v5 != -32 )
    {
      *(_OWORD *)(v5 + 32) = *a2;
      v6 = (__int64 *)(v5 + 48);
      *(_QWORD *)(v5 + 48) = 0LL;
      *(_QWORD *)(v5 + 56) = 0LL;
      if ( (__int64 *)(v5 + 48) != a3 )
      {
        *(_QWORD *)(v5 + 56) = a3[1];
        a3[1] = 0LL;
        v7 = *v6;
        *v6 = *a3;
        *a3 = v7;
      }
    }
  }
  catch ( ... )
  {
    operator delete((void *)v5);
    throw;
  }
  return v5;
}
