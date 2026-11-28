/*
 * XREFs of ??1?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800263E4
 * Callers:
 *     ??1PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ @ 0x180026460 (--1PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ??1RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ @ 0x180026488 (--1RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ??1AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ @ 0x180028588 (--1AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ.c)
 *     ??1LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ @ 0x180028954 (--1LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAA@XZ.c)
 * Callees:
 *     ??1?$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180026410 (--1-$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180027264 (-reset@-$shared_object@V-$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguagePackSettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LanguagePackSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<LanguagePackSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
