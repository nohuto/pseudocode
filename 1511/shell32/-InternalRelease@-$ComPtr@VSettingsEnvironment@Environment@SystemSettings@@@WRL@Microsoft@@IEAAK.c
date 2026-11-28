/*
 * XREFs of ?InternalRelease@?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180046F0C
 * Callers:
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x180010A70 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Deta.c)
 *     ??_ECPCSettingsEnum@@UEAAPEAXI@Z @ 0x180020DC0 (--_ECPCSettingsEnum@@UEAAPEAXI@Z.c)
 *     ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x18003A130 (--_ECPCSettingsFolder@@UEAAPEAXI@Z.c)
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x180046F54 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 *     ??1?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18021FFFC (--1-$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x18027F600 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 * Callees:
 *     ?Release@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ @ 0x180047310 (-Release@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::InternalRelease(
        SystemSettings::Environment::SettingsEnvironmentImpl **a1)
{
  SystemSettings::Environment::SettingsEnvironmentImpl *v1; // rbx
  unsigned int result; // eax
  unsigned int (__fastcall *v3)(SystemSettings::Environment::SettingsEnvironmentImpl *__hidden); // rdi

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(unsigned int (__fastcall **)(SystemSettings::Environment::SettingsEnvironmentImpl *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v3 == SystemSettings::Environment::SettingsEnvironmentImpl::Release )
      return SystemSettings::Environment::SettingsEnvironmentImpl::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
