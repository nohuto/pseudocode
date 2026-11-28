/*
 * XREFs of ??1COsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800EB894
 * Callers:
 *     ??_GCOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800EB910 (--_GCOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x180031E50 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 *     ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x1800EB944 (-CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::COsEvents::~COsEvents(_TP_TIMER **this)
{
  _TP_TIMER *v2; // rcx
  _TP_TIMER *v3; // rcx

  *this = (_TP_TIMER *)&Microsoft::Diagnostics::COsEvents::`vftable';
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
    xmmword_18024C4B0,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  v2 = this[1];
  if ( v2 )
  {
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v2);
    this[1] = 0LL;
  }
  v3 = this[2];
  if ( v3 )
  {
    Microsoft::Diagnostics::COsEvents::CleanupThreadpoolTimer(v3);
    this[2] = 0LL;
  }
  *this = (_TP_TIMER *)&Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
