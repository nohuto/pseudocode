/*
 * XREFs of ?NotifySettingUpdateInternal@?$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800485A0
 * Callers:
 *     ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ @ 0x1800485DC (-Get@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBAAEB_KXZ.c)
 *     ??0?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@AEB_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_N$$QEAV54@3@Z @ 0x1800486D4 (--0-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@AEB_KV-$array@W4DynamicConfigInitOrder@Diagno.c)
 * Callees:
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800329CC (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 */

char __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::NotifySettingUpdateInternal(__int64 a1)
{
  char result; // al
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 8);
  result = Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)xmmword_1801CEF90, a1 + 40, &v3);
  if ( result )
  {
    *(_QWORD *)(a1 + 8) = v3;
    return 1;
  }
  return result;
}
