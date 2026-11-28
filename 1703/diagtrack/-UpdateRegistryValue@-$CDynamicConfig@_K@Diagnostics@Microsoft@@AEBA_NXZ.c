/*
 * XREFs of ?UpdateRegistryValue@?$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18006F8B8
 * Callers:
 *     ?Get@?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18006F45C (-Get@-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ??0?$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@2_NV54@3@Z @ 0x18006F5A8 (--0-$CDynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@W4DynamicConfigInitOrder@Diagnosti.c)
 * Callees:
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180007528 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::UpdateRegistryValue(_QWORD *a1)
{
  const WCHAR *v1; // r8
  const unsigned __int16 *v2; // rdx

  v1 = (const WCHAR *)(a1 + 18);
  if ( a1[21] >= 8uLL )
    v1 = *(const WCHAR **)v1;
  v2 = (const unsigned __int16 *)(a1 + 14);
  if ( a1[17] >= 8uLL )
    v2 = *(const unsigned __int16 **)v2;
  return (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v2, v1, a1 + 23) >= 0;
}
