/*
 * XREFs of ??4?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801DFE18
 * Callers:
 *     ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DF3E4 (--0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4184 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4D64 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??4?$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801DFEE8 (--4-$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFlightSettingsTelemetryProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801E43A4 (-reset@-$shared_object@V-$ActivityData@VFlightSettingsTelemetryProvider@@U_TlgReflectorTag_Param.c)
 */

__int64 __fastcall wil::ActivityBase<FlightSettingsTelemetryProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdi
  wil::details::ThreadFailureCallbackHolder *v6; // rcx
  bool v7; // zf

  v2 = a2 + 56;
  v4 = a1 + 56;
  wil::ActivityBase<FlightSettingsTelemetryProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FlightSettingsTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>::operator=(
    a1 + 56,
    a2 + 56);
  wil::details::shared_object<wil::ActivityBase<FlightSettingsTelemetryProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FlightSettingsTelemetryProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  *(_QWORD *)(a1 + 304) = *(_QWORD *)(a2 + 304);
  *(_QWORD *)(a2 + 304) = 0LL;
  if ( *(_QWORD *)(a1 + 304) )
    v4 = *(_QWORD *)(a1 + 304) + 8LL;
  *(_QWORD *)(a1 + 48) = v4;
  *(_QWORD *)(a1 + 40) = v4 + 40;
  v6 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 8);
  if ( *(_DWORD *)(a2 + 32) )
  {
    if ( !*(_DWORD *)(a1 + 32) )
      wil::details::ThreadFailureCallbackHolder::StartWatching(v6);
  }
  else if ( *(_DWORD *)(a1 + 32) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(v6);
  }
  v7 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = v2;
  if ( !v7 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 8));
  return a1;
}
