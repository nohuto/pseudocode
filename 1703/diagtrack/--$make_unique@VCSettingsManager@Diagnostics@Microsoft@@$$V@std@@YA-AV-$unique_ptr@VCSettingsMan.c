/*
 * XREFs of ??$make_unique@VCSettingsManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VCSettingsManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180077618
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18002B534 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CSettingsManager **__fastcall std::make_unique<Microsoft::Diagnostics::CSettingsManager,>(
        Microsoft::Diagnostics::CSettingsManager **a1)
{
  Microsoft::Diagnostics::CSettingsManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CSettingsManager *)operator new(0x3C8uLL);
  *a1 = Microsoft::Diagnostics::CSettingsManager::CSettingsManager(v3, 1);
  return a1;
}
