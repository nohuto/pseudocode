/*
 * XREFs of ??$make_unique@VCSettingsManager@Diagnostics@Microsoft@@_N@std@@YA?AV?$unique_ptr@VCSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VCSettingsManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x1800E2BEC
 * Callers:
 *     ?InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5234 (-InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18002B534 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CSettingsManager **__fastcall std::make_unique<Microsoft::Diagnostics::CSettingsManager,bool>(
        Microsoft::Diagnostics::CSettingsManager **a1,
        char *a2)
{
  Microsoft::Diagnostics::CSettingsManager *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::CSettingsManager *)operator new(0x3C8uLL);
  *a1 = Microsoft::Diagnostics::CSettingsManager::CSettingsManager(v5, *a2);
  return a1;
}
