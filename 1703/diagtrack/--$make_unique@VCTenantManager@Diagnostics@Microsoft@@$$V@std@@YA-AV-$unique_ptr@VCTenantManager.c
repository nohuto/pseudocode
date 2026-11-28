/*
 * XREFs of ??$make_unique@VCTenantManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTenantManager@Diagnostics@Microsoft@@U?$default_delete@VCTenantManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800777DC
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CTenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005DA04 (--0CTenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CTenantManager **__fastcall std::make_unique<Microsoft::Diagnostics::CTenantManager,>(
        Microsoft::Diagnostics::CTenantManager **a1)
{
  __int64 v2; // rdx
  bool v3; // r8
  Microsoft::Diagnostics::CTenantManager *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::CTenantManager *)operator new(0x10uLL);
  *a1 = Microsoft::Diagnostics::CTenantManager::CTenantManager(v5, v2, v3);
  return a1;
}
