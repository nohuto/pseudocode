/*
 * XREFs of ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000F4C8
 * Callers:
 *     ??0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180012130 (--0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180012490 (-CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180040750 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B1390 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ?NotifySettingUpdateInternal@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18000F8C8 (-NotifySettingUpdateInternal@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?GetUpdatedRegistry@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?B_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18000F8E4 (-GetUpdatedRegistry@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?compare_exchange_strong@_Atomic_bool@std@@QEAA_NAEA_N_NW4memory_order@2@@Z @ 0x18000FA38 (-compare_exchange_strong@_Atomic_bool@std@@QEAA_NAEA_N_NW4memory_order@2@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get(__int64 a1)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 1;
  if ( (unsigned __int8)std::_Atomic_bool::compare_exchange_strong(a1 + 144, &v3)
    && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEF90, 0LL, 0LL) )
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::CDynamicConfig<std::wstring>::NotifySettingUpdateInternal(a1) )
      return a1 + 8;
    std::wstring::operator=(a1 + 8, a1 + 72);
  }
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::GetUpdatedRegistry(a1, a1 + 40, a1 + 8);
  return a1 + 8;
}
