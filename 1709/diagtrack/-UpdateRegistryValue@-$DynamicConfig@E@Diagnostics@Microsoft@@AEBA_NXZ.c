/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093EA8
 * Callers:
 *     ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x180092054 (--0-$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV-$array@W4DynamicConfigInitOrder@Diagnostics@.c)
 *     ?GetValueByInitType@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEAE@Z @ 0x180093B54 (-GetValueByInitType@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@A.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateRegistryValue(__int64 a1)
{
  const WCHAR *v1; // r8
  const WCHAR *v3; // rdx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (const WCHAR *)(a1 + 136);
  if ( *(_QWORD *)(a1 + 160) >= 8uLL )
    v1 = *(const WCHAR **)v1;
  v3 = (const WCHAR *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v3 = *(const WCHAR **)v3;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v3, v1, &v5) < 0 )
    return 0;
  *(_BYTE *)(a1 + 170) = v5;
  return 1;
}
