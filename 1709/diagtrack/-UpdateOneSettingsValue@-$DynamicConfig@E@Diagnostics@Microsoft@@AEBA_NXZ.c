/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093DEC
 * Callers:
 *     ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x180092054 (--0-$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV-$array@W4DynamicConfigInitOrder@Diagnostics@.c)
 *     ?GetValueByInitType@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEAE@Z @ 0x180093B54 (-GetValueByInitType@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@A.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180083CD4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@st.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateOneSettingsValue(__int64 a1)
{
  char result; // al
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  result = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_18026EA80, a1 + 184, &v3);
  if ( result )
  {
    *(_BYTE *)(a1 + 219) = v3;
    return 1;
  }
  return result;
}
