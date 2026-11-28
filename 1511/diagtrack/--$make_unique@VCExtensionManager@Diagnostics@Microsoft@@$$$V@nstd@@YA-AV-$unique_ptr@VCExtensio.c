/*
 * XREFs of ??$make_unique@VCExtensionManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCExtensionManager@Diagnostics@Microsoft@@U?$default_delete@VCExtensionManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180087608
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CExtensionManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180015AB8 (--0CExtensionManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CExtensionManager **__fastcall nstd::make_unique<Microsoft::Diagnostics::CExtensionManager,>(
        Microsoft::Diagnostics::CExtensionManager **a1)
{
  Microsoft::Diagnostics::CExtensionManager *v2; // rbx
  Microsoft::Diagnostics::CExtensionManager *v3; // rax

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CExtensionManager *)operator new(0x38uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CExtensionManager::CExtensionManager(v3);
  *a1 = v2;
  return a1;
}
