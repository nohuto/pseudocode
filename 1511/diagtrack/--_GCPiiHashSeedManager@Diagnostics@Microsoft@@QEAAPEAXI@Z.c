/*
 * XREFs of ??_GCPiiHashSeedManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180006E7C
 * Callers:
 *     ?DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003BA0 (-DestroySubsystems@CLifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180006EB8 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 */

Microsoft::Diagnostics::CPiiHashSeedManager *__fastcall Microsoft::Diagnostics::CPiiHashSeedManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CPiiHashSeedManager *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::CPiiHashSeedManager::`vftable';
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
    (Microsoft::Diagnostics::CSettingsManager *)pv,
    this);
  operator delete(this);
  return this;
}
