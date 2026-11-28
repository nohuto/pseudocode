/*
 * XREFs of ??$make_unique@VCSystemStateManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VCSystemStateManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180008BB0
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180008C08 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CSystemStateManager,>(__int64 *a1)
{
  __int64 v2; // rbx
  Microsoft::Diagnostics::CSystemStateManager *v3; // rax

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CSystemStateManager *)operator new(0x378uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager(v3);
  *a1 = v2;
  return a1;
}
