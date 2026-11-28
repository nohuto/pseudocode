/*
 * XREFs of ??1COsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009B7C8
 * Callers:
 *     ??_GCOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18009B840 (--_GCOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x18009B87C (-CleanupThreadpoolTimer@COsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ?UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x1800A7408 (-UnregisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::COsEvents::~COsEvents(_TP_TIMER **this)
{
  _TP_TIMER *v2; // rcx
  _TP_TIMER *v3; // rcx

  *this = (_TP_TIMER *)&Microsoft::Diagnostics::COsEvents::`vftable';
  Microsoft::Diagnostics::CSettingsManager::UnregisterSettingsReceiver(
    xmmword_1801CEF90,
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
