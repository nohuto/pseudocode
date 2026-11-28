/*
 * XREFs of ??$Start@$$V@WebAuth@CorpDeviceManagementSettingsTelemetry@@SA?AV01@XZ @ 0x1801AA348
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801AC8E0 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801AA488 (--0-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ @ 0x1801AEE38 (-StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ.c)
 */

CorpDeviceManagementSettingsTelemetry::WebAuth *__fastcall CorpDeviceManagementSettingsTelemetry::WebAuth::Start<>(
        CorpDeviceManagementSettingsTelemetry::WebAuth *this)
{
  wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &CorpDeviceManagementSettingsTelemetry::WebAuth::`vftable';
  CorpDeviceManagementSettingsTelemetry::WebAuth::StartActivity(this);
  return this;
}
