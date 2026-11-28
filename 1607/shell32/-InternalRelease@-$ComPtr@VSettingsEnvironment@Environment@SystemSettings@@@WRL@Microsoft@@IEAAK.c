/*
 * XREFs of ?InternalRelease@?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180032C6C
 * Callers:
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x180009624 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Deta.c)
 *     ??_ECPCSettingsEnum@@UEAAPEAXI@Z @ 0x18000A340 (--_ECPCSettingsEnum@@UEAAPEAXI@Z.c)
 *     ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x180020790 (--_ECPCSettingsFolder@@UEAAPEAXI@Z.c)
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x180032E78 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 *     ??1?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18025C4E4 (--1-$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x1802DF498 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::InternalRelease(
        SystemSettings::Environment::SettingsEnvironmentImpl **a1)
{
  unsigned int result; // eax
  SystemSettings::Environment::SettingsEnvironmentImpl *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)SystemSettings::Environment::SettingsEnvironmentImpl::Release )
      return SystemSettings::Environment::SettingsEnvironmentImpl::Release(v3);
    else
      return v4();
  }
  return result;
}
