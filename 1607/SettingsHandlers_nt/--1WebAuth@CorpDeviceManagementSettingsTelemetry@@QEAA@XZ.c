/*
 * XREFs of ??1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ @ 0x1801AB0F0
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801AC8E0 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::DoWebAuth_::_1_::dtor$0 @ 0x1801ACD20 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--DoWebAuth_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4D64 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801AAB64 (--1-$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?Destroy@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801AB8AC (-Destroy@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflecto.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801AF67C (-reset@-$shared_object@V-$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_P.c)
 */

void __fastcall CorpDeviceManagementSettingsTelemetry::WebAuth::~WebAuth(
        CorpDeviceManagementSettingsTelemetry::WebAuth *this)
{
  *(_QWORD *)this = &CorpDeviceManagementSettingsTelemetry::WebAuth::`vftable';
  wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CorpDeviceManagementSettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CorpDeviceManagementSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CorpDeviceManagementSettingsLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CorpDeviceManagementSettingsTelemetry::WebAuth *)((char *)this + 8));
}
