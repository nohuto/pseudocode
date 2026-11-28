/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093EFC
 * Callers:
 *     ??0?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@AEBV34@2_N03@Z @ 0x180092304 (--0-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 *     ?GetValueByInitType@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180093C10 (-GetValueByInitType@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180031D34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 */

bool __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateRegistryValue(__int64 a1)
{
  const WCHAR *v1; // r8
  const WCHAR *v2; // rdx

  v1 = (const WCHAR *)(a1 + 168);
  if ( *(_QWORD *)(a1 + 192) >= 8uLL )
    v1 = *(const WCHAR **)v1;
  v2 = (const WCHAR *)(a1 + 136);
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v2 = *(const WCHAR **)v2;
  return (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, v2, v1, (_OWORD *)(a1 + 208)) >= 0;
}
