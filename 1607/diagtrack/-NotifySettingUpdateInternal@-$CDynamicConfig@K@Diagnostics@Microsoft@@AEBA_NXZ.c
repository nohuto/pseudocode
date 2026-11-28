/*
 * XREFs of ?NotifySettingUpdateInternal@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180031508
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 * Callees:
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800329CC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 */

char __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::NotifySettingUpdateInternal(__int64 a1)
{
  char result; // al
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 8);
  result = Microsoft::Diagnostics::CSettingsManager::GetSetting(xmmword_1801CEF90, a1 + 24, &v3);
  if ( result )
  {
    *(_DWORD *)(a1 + 8) = v3;
    return 1;
  }
  return result;
}
