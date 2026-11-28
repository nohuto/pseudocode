/*
 * XREFs of ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ @ 0x1800BCF58
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAV?$CDynamicConfig@_K@23@@Z @ 0x1800474D0 (-RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECOR.c)
 * Callees:
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x180078BD8 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     ?GetUpdatedRegistry@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA?B_NAEB_KAEA_K@Z @ 0x1800BD22C (-GetUpdatedRegistry@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA-B_NAEB_KAEA_K@Z.c)
 *     ?NotifySettingUpdateInternal@?$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BD380 (-NotifySettingUpdateInternal@-$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::Get(__int64 a1)
{
  signed __int32 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 1;
  if ( !(unsigned int)std::_Atomic_compare_exchange_strong_4((volatile signed __int32 *)(a1 + 72), &v3, 0, 5u, 5u)
    || !_InterlockedCompareExchange64((volatile signed __int64 *)&pv, 0LL, 0LL) )
  {
    goto LABEL_5;
  }
  if ( !(unsigned __int8)Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::NotifySettingUpdateInternal(a1) )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(a1 + 24);
LABEL_5:
    Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::GetUpdatedRegistry(a1, a1 + 16, a1 + 8);
  }
  return a1 + 8;
}
