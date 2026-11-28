/*
 * XREFs of ?Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180026984
 * Callers:
 *     ??1?$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180026410 (--1-$ActivityData@VLanguagePackSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?NotifyFailure@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180026620 (-NotifyFailure@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?StartActivity@PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800269A0 (-StartActivity@PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_La.c)
 *     ?StartActivity@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180026AB8 (-StartActivity@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_Lan.c)
 *     ?Stop@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180026BE0 (-Stop@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?StopActivity@PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@MEAAXXZ @ 0x180026CF0 (-StopActivity@PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@MEAAXXZ.c)
 *     ?StopActivity@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@MEAAXXZ @ 0x180026F40 (-StopActivity@RemoveLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800272B0 (-zInternalStart@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?StartActivity@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800285B0 (-StartActivity@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_Langua.c)
 *     ?StopActivity@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@MEAAXXZ @ 0x1800286D0 (-StopActivity@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@MEAAXXZ.c)
 *     ?StartActivity@LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXPEBG@Z @ 0x18002897C (-StartActivity@LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@QEA.c)
 *     ?StopActivity@LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@MEAAXXZ @ 0x180028A80 (-StopActivity@LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@MEAA.c)
 * Callees:
 *     ?get@?$static_lazy@VLanguagePackSettingsLogging@@@details@wil@@QEAAPEAVLanguagePackSettingsLogging@@P6AXXZ@Z @ 0x1800271D0 (-get@-$static_lazy@VLanguagePackSettingsLogging@@@details@wil@@QEAAPEAVLanguagePackSettingsLoggi.c)
 */

const struct _TlgProvider_t *__fastcall LanguagePackSettingsLogging::Provider(__int64 a1)
{
  return *(const struct _TlgProvider_t **)(wil::details::static_lazy<LanguagePackSettingsLogging>::get(
                                             a1,
                                             lambda_8be9d5c072e5fa40eb9fcc28172f985d_::_lambda_invoker_cdecl_)
                                         + 8);
}
