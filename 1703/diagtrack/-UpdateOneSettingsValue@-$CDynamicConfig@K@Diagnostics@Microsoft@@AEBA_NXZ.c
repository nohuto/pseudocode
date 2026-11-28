/*
 * XREFs of ?UpdateOneSettingsValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18001B788
 * Callers:
 *     ?GetValueByInitType@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEAK@Z @ 0x18001B7BC (-GetValueByInitType@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180031ED8 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch_ea_180031ED8.c)
 */

char __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::UpdateOneSettingsValue(__int64 a1)
{
  char result; // al
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  result = Microsoft::Diagnostics::CSettingsManager::GetSetting(xmmword_18024C4B0, a1 + 184, &v3);
  if ( result )
  {
    *(_DWORD *)(a1 + 220) = v3;
    return 1;
  }
  return result;
}
