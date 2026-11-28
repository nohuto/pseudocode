/*
 * XREFs of ??1?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801D0D18
 * Callers:
 *     ??1AirplaneModeEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ @ 0x1801D0EFC (--1AirplaneModeEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ.c)
 *     ??1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ @ 0x1801D1338 (--1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4D64 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801D0D70 (--1-$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801D6688 (-reset@-$shared_object@V-$ActivityData@VSettingsHandlersLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<SettingsHandlersLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
