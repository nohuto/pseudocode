/*
 * XREFs of ??1?$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801DF9FC
 * Callers:
 *     ??1FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAA@XZ @ 0x1801DFDD0 (--1FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801E43A4 (-reset@-$shared_object@V-$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param.c)
 * Callees:
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x18007ABF0 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B8D70 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ @ 0x1801DD638 (-Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ.c)
 */

void __fastcall wil::ActivityBase<FlightSettingsTelemetryProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FlightSettingsTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FlightSettingsTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  struct FlightSettingsTelemetryProvider *v2; // rax

  wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)(a1 + 80));
  if ( *(_BYTE *)(a1 + 64) )
  {
    free(*(void **)(a1 + 56));
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v2 = FlightSettingsTelemetryProvider::Instance();
    _TlgWriteActivityAutoStop<70368744177664,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *(_DWORD *)a1 = 3;
}
