/*
 * XREFs of ??$ScopeExit@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@details@0@$$QEAV_lambda_8abc7bb26e9f53598a72634fd9c0dd86_@@@Z @ 0x1800162D0
 * Callers:
 *     ?PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentityType@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAJ@Z @ 0x180009404 (-PopulateIdentityEntryImpl@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJW4MsaUserIdentit.c)
 *     ?SetRegistryKeyBinary@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEK@Z @ 0x180015B9C (-SetRegistryKeyBinary@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEK@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ?GetRegistryKeyBinary@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x18003CD1C (-GetRegistryKeyBinary@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_8abc7bb26e9f53598a72634fd9c0dd86_>(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0

  v2 = *a2;
  *(_BYTE *)(a1 + 48) = 1;
  result = a1;
  v4 = a2[1];
  *(_OWORD *)a1 = v2;
  v5 = a2[2];
  *(_OWORD *)(a1 + 16) = v4;
  *(_OWORD *)(a1 + 32) = v5;
  return result;
}
