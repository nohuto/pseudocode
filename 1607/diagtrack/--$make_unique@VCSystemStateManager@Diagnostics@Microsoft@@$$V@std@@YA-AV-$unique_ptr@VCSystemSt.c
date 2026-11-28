/*
 * XREFs of ??$make_unique@VCSystemStateManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VCSystemStateManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FD8C
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180017110 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CSystemStateManager **__fastcall std::make_unique<Microsoft::Diagnostics::CSystemStateManager,>(
        Microsoft::Diagnostics::CSystemStateManager **a1)
{
  Microsoft::Diagnostics::CSystemStateManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CSystemStateManager *)operator new(0x380uLL);
  *a1 = Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager(v3);
  return a1;
}
