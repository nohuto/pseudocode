/*
 * XREFs of ?NotifySettingUpdateInternal@?$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BD380
 * Callers:
 *     ??0?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@AEB_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x1800BC748 (--0-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@AEB_KV-$array@W4DynamicConfigInitOrder@Diagno.c)
 *     ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ @ 0x1800BCF58 (-Get@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ.c)
 * Callees:
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180038C20 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_180038C20.c)
 */

char __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::NotifySettingUpdateInternal(__int64 a1)
{
  char result; // al
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 8);
  result = Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, a1 + 40, &v3);
  if ( result )
  {
    *(_QWORD *)(a1 + 8) = v3;
    return 1;
  }
  return result;
}
