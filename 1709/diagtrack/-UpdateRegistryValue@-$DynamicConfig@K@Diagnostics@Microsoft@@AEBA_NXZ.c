/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002A55C
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002D30 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetValueByInitType@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEAK@Z @ 0x18002A5B0 (-GetValueByInitType@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@A.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateRegistryValue(__int64 a1)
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
  *(_DWORD *)(a1 + 172) = v5;
  return 1;
}
