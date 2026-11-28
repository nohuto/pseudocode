/*
 * XREFs of ??$make_unique@VCSettingsManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VCSettingsManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180007CE8
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18000A6C4 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CSettingsManager,>(__int64 *a1)
{
  __int64 v2; // rbx
  Microsoft::Diagnostics::CSettingsManager *v3; // rax
  bool v4; // dl

  v2 = 0LL;
  v3 = (Microsoft::Diagnostics::CSettingsManager *)operator new(0x258uLL);
  if ( v3 )
    v2 = Microsoft::Diagnostics::CSettingsManager::CSettingsManager(v3, v4);
  *a1 = v2;
  return a1;
}
