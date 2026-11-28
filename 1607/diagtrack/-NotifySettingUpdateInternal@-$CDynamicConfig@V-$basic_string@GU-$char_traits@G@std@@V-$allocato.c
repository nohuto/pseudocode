/*
 * XREFs of ?NotifySettingUpdateInternal@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18000F8C8
 * Callers:
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000F4C8 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 *     ??0?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@00_N$$QEAV34@2@Z @ 0x18000F540 (--0-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<std::wstring>::NotifySettingUpdateInternal(__int64 a1)
{
  return Microsoft::Diagnostics::CSettingsManager::GetSetting(xmmword_1801CEF90, a1 + 112, a1 + 8);
}
