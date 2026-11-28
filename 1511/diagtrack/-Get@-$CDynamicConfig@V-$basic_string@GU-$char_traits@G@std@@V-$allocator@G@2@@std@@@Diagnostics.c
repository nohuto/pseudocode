/*
 * XREFs of ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BCED4
 * Callers:
 *     ?PopulateScriptingPermissions@CAuthorizationInfo@Diagnostics@Microsoft@@CAXKAEAV123@@Z @ 0x18007F574 (-PopulateScriptingPermissions@CAuthorizationInfo@Diagnostics@Microsoft@@CAXKAEAV123@@Z.c)
 *     ??0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D0F48 (--0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D1564 (-CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x180078BD8 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     ?GetUpdatedRegistry@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?B_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800BD0EC (-GetUpdatedRegistry@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?NotifySettingUpdateInternal@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BD364 (-NotifySettingUpdateInternal@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get(__int64 a1)
{
  signed __int32 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 1;
  if ( !(unsigned int)std::_Atomic_compare_exchange_strong_4((volatile signed __int32 *)(a1 + 144), &v3, 0, 5u, 5u)
    || !_InterlockedCompareExchange64((volatile signed __int64 *)&pv, 0LL, 0LL) )
  {
    goto LABEL_5;
  }
  if ( !(unsigned __int8)Microsoft::Diagnostics::CDynamicConfig<std::wstring>::NotifySettingUpdateInternal(a1) )
  {
    std::wstring::operator=(a1 + 8, a1 + 72);
LABEL_5:
    Microsoft::Diagnostics::CDynamicConfig<std::wstring>::GetUpdatedRegistry(a1, a1 + 40, a1 + 8);
  }
  return a1 + 8;
}
