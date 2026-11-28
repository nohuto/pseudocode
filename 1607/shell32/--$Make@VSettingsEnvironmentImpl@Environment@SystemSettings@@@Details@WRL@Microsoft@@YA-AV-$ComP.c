/*
 * XREFs of ??$Make@VSettingsEnvironmentImpl@Environment@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VSettingsEnvironmentImpl@Environment@SystemSettings@@@12@XZ @ 0x18008BCE0
 * Callers:
 *     ?GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z @ 0x180032E78 (-GetSettingsEnvironment@Environment@SystemSettings@@YAJPEAPEAVSettingsEnvironment@12@@Z.c)
 * Callees:
 *     ??0SettingsEnvironmentImpl@Environment@SystemSettings@@QEAA@XZ @ 0x180033EE8 (--0SettingsEnvironmentImpl@Environment@SystemSettings@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::Environment::SettingsEnvironmentImpl **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Environment::SettingsEnvironmentImpl>(
        SystemSettings::Environment::SettingsEnvironmentImpl **a1)
{
  SystemSettings::Environment::SettingsEnvironmentImpl *v2; // rax
  SystemSettings::Environment::SettingsEnvironmentImpl *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Environment::SettingsEnvironmentImpl *)operator new(
                                                                 0xF70uLL,
                                                                 (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::Environment::SettingsEnvironmentImpl *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
