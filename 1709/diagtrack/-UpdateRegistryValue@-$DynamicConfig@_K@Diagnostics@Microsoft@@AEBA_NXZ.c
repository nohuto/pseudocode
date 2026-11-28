/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093F40
 * Callers:
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_NV54@3@Z @ 0x180092788 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@W4DynamicConfigInitOrder@Diagnostic.c)
 *     ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEA_K@Z @ 0x180093CF4 (-GetValueByInitType@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@.c)
 * Callees:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180047DC4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateRegistryValue(_QWORD *a1)
{
  const WCHAR *v1; // r8
  const WCHAR *v2; // rdx

  v1 = (const WCHAR *)(a1 + 18);
  if ( a1[21] >= 8uLL )
    v1 = *(const WCHAR **)v1;
  v2 = (const WCHAR *)(a1 + 14);
  if ( a1[17] >= 8uLL )
    v2 = *(const WCHAR **)v2;
  return (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v2, v1, a1 + 23) >= 0;
}
