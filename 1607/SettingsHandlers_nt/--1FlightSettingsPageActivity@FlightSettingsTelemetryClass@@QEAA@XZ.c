/*
 * XREFs of ??1FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAA@XZ @ 0x1801DFDD0
 * Callers:
 *     ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DF3E4 (--0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ @ 0x1801DFB18 (--1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4D64 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801DF9FC (--1-$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ?Destroy@?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801E0970 (-Destroy@-$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801E43A4 (-reset@-$shared_object@V-$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param.c)
 */

void __fastcall FlightSettingsTelemetryClass::FlightSettingsPageActivity::~FlightSettingsPageActivity(
        FlightSettingsTelemetryClass::FlightSettingsPageActivity *this)
{
  *(_QWORD *)this = &FlightSettingsTelemetryClass::FlightSettingsPageActivity::`vftable';
  wil::ActivityBase<FlightSettingsTelemetryProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<FlightSettingsTelemetryProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FlightSettingsTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<FlightSettingsTelemetryProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FlightSettingsTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FlightSettingsTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FlightSettingsTelemetryClass::FlightSettingsPageActivity *)((char *)this + 8));
}
