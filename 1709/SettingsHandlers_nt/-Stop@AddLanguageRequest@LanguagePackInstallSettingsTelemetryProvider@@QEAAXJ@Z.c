/*
 * XREFs of ?Stop@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXJ@Z @ 0x1800286C8
 * Callers:
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180122714 (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest::Stop(
        LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest *this,
        __int64 a2,
        __int64 a3)
{
  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    0,
    a3);
}
