/*
 * XREFs of ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18009F308
 * Callers:
 *     _wil::ActivityBase_LanguageFeaturesOnDemandSettings_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_LanguageFeaturesOnDemandSettings_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x180119485 (_wil--ActivityBase_LanguageFeaturesOnDemandSettings_1_35184372088832_5__TlgReflectorTag_Param0Is.c)
 *     _wil::ActivityBase_PersonalizeSettingsLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_PersonalizeSettingsLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x18016A0D5 (_wil--ActivityBase_PersonalizeSettingsLogging_1_35184372088832_5__TlgReflectorTag_Param0IsProvid.c)
 *     _wil::ActivityBase_PersonalizeSettingsLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_PersonalizeSettingsLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x18016A129 (_wil--ActivityBase_PersonalizeSettingsLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProvid.c)
 *     _wil::ActivityBase_ThemeSettingsLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_ThemeSettingsLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x18016A17D (_wil--ActivityBase_ThemeSettingsLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType.c)
 *     _wil::ActivityBase_HandlersBaseTraceLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_HandlersBaseTraceLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x180178791 (_wil--ActivityBase_HandlersBaseTraceLogging_1_70368744177664_5__TlgReflectorTag_Param0IsProvider.c)
 *     _wil::ActivityBase_PersonalizeSettingsLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_PersonalizeSettingsLogging_0_0_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x180183809 (_wil--ActivityBase_PersonalizeSettingsLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_--_Act.c)
 *     _wil::ActivityBase_InputDial::InputDialTelemetry_1_0_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_InputDial::InputDialTelemetry_1_0_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x180214015 (_wil--ActivityBase_InputDial--InputDialTelemetry_1_0_5__TlgReflectorTag_Param0IsProviderType_--_.c)
 *     _wil::ActivityBase_LanguageComponentsInstallerTelemetryProvider_0_0_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_LanguageComponentsInstallerTelemetryProvider_0_0_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1802451E5 (_wil--ActivityBase_LanguageComponentsInstallerTelemetryProvider_0_0_5__TlgReflectorTag_Param0IsP.c)
 *     _wil::ActivityBase_CreativeFramework::Logging::ShellPlacementLogging_0_0_5__TlgReflectorTag_Param0IsProviderType_::_ActivityBase_CreativeFramework::Logging::ShellPlacementLogging_0_0_5__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1802899A5 (_wil--ActivityBase_CreativeFramework--Logging--ShellPlacementLogging_0_0_5__TlgReflectorTag_Para.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A22B0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder(
        wil::details::ThreadFailureCallbackHolder *this)
{
  if ( *((_DWORD *)this + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(this);
}
