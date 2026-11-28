/*
 * XREFs of ??$make_unique@VCPiiHashSeedManager@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCPiiHashSeedManager@Diagnostics@Microsoft@@U?$default_delete@VCPiiHashSeedManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180008E50
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180008ED4 (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?NotifySettingUpdate@CPiiHashSeedManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000B380 (-NotifySettingUpdate@CPiiHashSeedManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
volatile __int32 **__fastcall nstd::make_unique<Microsoft::Diagnostics::CPiiHashSeedManager,>(volatile __int32 **a1)
{
  volatile __int32 *v2; // rbx

  v2 = (volatile __int32 *)operator new(0x10uLL);
  if ( v2 )
  {
    *(_QWORD *)v2 = &Microsoft::Diagnostics::CPiiHashSeedManager::`vftable';
    _InterlockedExchange(v2 + 2, 0);
    Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver(
      (Microsoft::Diagnostics::CSettingsManager *)pv,
      (struct Microsoft::Diagnostics::ISettingReceiver *)v2);
    Microsoft::Diagnostics::CPiiHashSeedManager::NotifySettingUpdate((Microsoft::Diagnostics::CPiiHashSeedManager *)v2);
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  return a1;
}
