/*
 * XREFs of ??$Start@$$V@SettingsRetrieveModernAppsActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18021FF98
 * Callers:
 *     ?GetDesktopApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@QEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x180220544 (-GetDesktopApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@QEAAJPEAV-$map@V-$ba.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802130D4 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?StartActivity@SettingsRetrieveModernAppsActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802214A8 (-StartActivity@SettingsRetrieveModernAppsActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 */

InputDial::InputDialTelemetry::SettingsRetrieveModernAppsActivity *__fastcall InputDial::InputDialTelemetry::SettingsRetrieveModernAppsActivity::Start<>(
        InputDial::InputDialTelemetry::SettingsRetrieveModernAppsActivity *this)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"SettingsRetrieveModernAppsActivity");
  *(_QWORD *)this = &InputDial::InputDialTelemetry::SettingsRetrieveModernAppsActivity::`vftable';
  InputDial::InputDialTelemetry::SettingsRetrieveModernAppsActivity::StartActivity(this);
  return this;
}
