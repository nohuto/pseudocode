/*
 * XREFs of ?NotifySettingUpdateInternal@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BD364
 * Callers:
 *     ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@00_N$$QEAV34@2@Z @ 0x1800BC358 (--0-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800BCED4 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::NotifySettingUpdateInternal(__int64 a1)
{
  return Microsoft::Diagnostics::CSettingsManager::GetSetting((_RTL_CRITICAL_SECTION *)pv, a1 + 112, a1 + 8);
}
