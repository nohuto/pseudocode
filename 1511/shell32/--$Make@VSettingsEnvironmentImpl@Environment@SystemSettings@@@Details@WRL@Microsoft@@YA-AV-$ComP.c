/*
 * XREFs of ??$Make@VSettingsEnvironmentImpl@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSettingsEnvironmentImpl@Environment@SystemSettings@@@12@XZ @ 0x180046314
 * Callers:
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x180046F54 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 * Callees:
 *     ??0SettingsEnvironmentImpl@Environment@SystemSettings@@QEAA@XZ @ 0x180047E64 (--0SettingsEnvironmentImpl@Environment@SystemSettings@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Environment::SettingsEnvironmentImpl>(__int64 *a1)
{
  SystemSettings::Environment::SettingsEnvironmentImpl *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::Environment::SettingsEnvironmentImpl *)operator new(
                                                                 0xD18uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
