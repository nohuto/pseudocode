/*
 * XREFs of ??0CDefenderMpClientVersion@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B99DC
 * Callers:
 *     ?CreateInstance@CDefenderMpClientVersion@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801B9D50 (-CreateInstance@CDefenderMpClientVersion@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPE.c)
 * Callees:
 *     ??0CLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800839E0 (--0CLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CDefenderMpClientVersion *__fastcall SystemSettings::DataModel::CDefenderMpClientVersion::CDefenderMpClientVersion(
        SystemSettings::DataModel::CDefenderMpClientVersion *this)
{
  SystemSettings::DataModel::CLabeledStringSetting::CLabeledStringSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CDefenderMpClientVersion::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CPCSystemPenAndTouchStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::GetPCNameHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CDefenderNisDefinitionVersion::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  return this;
}
