/*
 * XREFs of ??$Start@AEB_N@StartShowSuggestedAppsSetValueActivity@StartSettingsTelemetry@@SA?AV01@AEB_N@Z @ 0x180235C5C
 * Callers:
 *     ?DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ @ 0x180237140 (-DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180235D9C (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@StartShowSuggestedAppsSetValueActivity@StartSettingsTelemetry@@QEAAX_N@Z @ 0x180239B20 (-StartActivity@StartShowSuggestedAppsSetValueActivity@StartSettingsTelemetry@@QEAAX_N@Z.c)
 */

StartSettingsTelemetry::StartShowSuggestedAppsSetValueActivity *__fastcall StartSettingsTelemetry::StartShowSuggestedAppsSetValueActivity::Start<bool const &>(
        StartSettingsTelemetry::StartShowSuggestedAppsSetValueActivity *this,
        bool *a2)
{
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &StartSettingsTelemetry::StartShowSuggestedAppsSetValueActivity::`vftable';
  StartSettingsTelemetry::StartShowSuggestedAppsSetValueActivity::StartActivity(this, *a2);
  return this;
}
