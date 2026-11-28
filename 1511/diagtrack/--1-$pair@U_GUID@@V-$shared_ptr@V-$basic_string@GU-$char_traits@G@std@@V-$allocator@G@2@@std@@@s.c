/*
 * XREFs of ??1?$pair@U_GUID@@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@QEAA@XZ @ 0x1800C4DD4
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::GetProviderGroupName_::_1_::dtor$3 @ 0x1800937D8 (_Microsoft--Diagnostics--CSettingsManager--GetProviderGroupName_--_1_--dtor$3.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<_GUID,std::shared_ptr<std::wstring>>::~pair<_GUID,std::shared_ptr<std::wstring>>(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2, a2);
}
