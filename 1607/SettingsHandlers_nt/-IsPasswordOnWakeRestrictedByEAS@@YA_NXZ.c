/*
 * XREFs of ?IsPasswordOnWakeRestrictedByEAS@@YA_NXZ @ 0x18027F230
 * Callers:
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x180221D40 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetEASPolicyDeviceLockTimeoutValue@@YAKXZ @ 0x18027F018 (-GetEASPolicyDeviceLockTimeoutValue@@YAKXZ.c)
 */

char IsPasswordOnWakeRestrictedByEAS(void)
{
  char v0; // bl
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = -1;
  v0 = 1;
  SHRegGetDWORD(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"InactivityTimeoutSecs",
    &v2);
  if ( ((v2 + 1) & 0xFFFFFFFE) == 0 )
    return (((unsigned int)GetEASPolicyDeviceLockTimeoutValue() + 1) & 0xFFFFFFFE) != 0;
  return v0;
}
