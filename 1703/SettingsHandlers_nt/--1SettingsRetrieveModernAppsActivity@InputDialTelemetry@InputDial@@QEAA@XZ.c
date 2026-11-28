/*
 * XREFs of ??1SettingsRetrieveModernAppsActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18021FFC8
 * Callers:
 *     _SystemSettings::RadialControllerSettings::ApplicationHelpers::GetDesktopApps_::_1_::dtor$1 @ 0x18022072E (_SystemSettings--RadialControllerSettings--ApplicationHelpers--GetDesktopApps_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180217060 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::SettingsRetrieveModernAppsActivity::~SettingsRetrieveModernAppsActivity(
        InputDial::InputDialTelemetry::SettingsRetrieveModernAppsActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::SettingsRetrieveModernAppsActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
