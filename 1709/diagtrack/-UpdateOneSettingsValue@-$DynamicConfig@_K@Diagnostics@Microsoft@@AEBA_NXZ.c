/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093E64
 * Callers:
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_NV54@3@Z @ 0x180092788 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@W4DynamicConfigInitOrder@Diagnostic.c)
 *     ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEA_K@Z @ 0x180093CF4 (-GetValueByInitType@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180083CD4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateOneSettingsValue(__int64 a1)
{
  char result; // al
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 240);
  result = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_18026EA80, a1 + 200, &v3);
  if ( result )
  {
    *(_QWORD *)(a1 + 240) = v3;
    return 1;
  }
  return result;
}
