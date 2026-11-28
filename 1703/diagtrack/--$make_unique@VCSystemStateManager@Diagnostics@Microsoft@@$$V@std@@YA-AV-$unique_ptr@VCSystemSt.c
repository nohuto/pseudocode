/*
 * XREFs of ??$make_unique@VCSystemStateManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VCSystemStateManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007771C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000C1B8 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CSystemStateManager **__fastcall std::make_unique<Microsoft::Diagnostics::CSystemStateManager,>(
        Microsoft::Diagnostics::CSystemStateManager **a1)
{
  Microsoft::Diagnostics::CSystemStateManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CSystemStateManager *)operator new(0x580uLL);
  *a1 = Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager(v3);
  return a1;
}
