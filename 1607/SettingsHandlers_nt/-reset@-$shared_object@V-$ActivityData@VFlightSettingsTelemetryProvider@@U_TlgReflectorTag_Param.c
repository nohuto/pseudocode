/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801E43A4
 * Callers:
 *     ??1FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAA@XZ @ 0x1801DFDD0 (--1FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801DFE18 (--4-$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?Destroy@?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801E0970 (-Destroy@-$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 * Callees:
 *     ??1?$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801DF9FC (--1-$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<FlightSettingsTelemetryProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FlightSettingsTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi

  v2 = *a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        wil::ActivityBase<FlightSettingsTelemetryProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FlightSettingsTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FlightSettingsTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>((__int64)(v3 + 2));
        operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
