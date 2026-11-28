/*
 * XREFs of ??1COsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x180006E28
 * Callers:
 *     ??_GCOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180006DF0 (--_GCOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x180006DA8 (-CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180006EB8 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 */

void __fastcall Microsoft::Diagnostics::COsEvents::~COsEvents(Microsoft::Diagnostics::COsEvents *this)
{
  _TP_TIMER *v2; // rcx
  _TP_TIMER *v3; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::COsEvents::`vftable';
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
    (Microsoft::Diagnostics::CSettingsManager *)pv,
    this);
  v2 = (_TP_TIMER *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
  v3 = (_TP_TIMER *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v3);
    *((_QWORD *)this + 2) = 0LL;
  }
}
