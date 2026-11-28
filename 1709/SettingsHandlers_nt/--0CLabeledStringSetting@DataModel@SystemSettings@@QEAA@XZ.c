/*
 * XREFs of ??0CLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800839E0
 * Callers:
 *     ??0RemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x18002E354 (--0RemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??0RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x18002FB2C (--0RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x180083AFC (--0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemPartialPKey@DataModel@SystemSettings@@QEAA@XZ @ 0x180083C9C (--0CPCSystemPartialPKey@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x180083D60 (--0CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemProductId@DataModel@SystemSettings@@QEAA@XZ @ 0x180083EE4 (--0CPCSystemProductId@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x18008406C (--0CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x1800840CC (--0CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x1800841AC (--0CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800987E4 (--0CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNonDBLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A5758 (--0CNonDBLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C3230 (--0CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ @ 0x1801677B4 (--0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0GetPCNameHandler@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801B4E88 (--0GetPCNameHandler@ContinuumSetting@SystemSettings@@QEAA@XZ.c)
 *     ??0CDefenderEngineVersion@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B9984 (--0CDefenderEngineVersion@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDefenderMpClientVersion@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B99DC (--0CDefenderMpClientVersion@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDefenderNisDefinitionVersion@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B9A34 (--0CDefenderNisDefinitionVersion@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDefenderNisEngineVersion@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B9A8C (--0CDefenderNisEngineVersion@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDefenderSpywareDefinitionVersion@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B9AE4 (--0CDefenderSpywareDefinitionVersion@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDefenderVirusDefinitionVersion@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B9B94 (--0CDefenderVirusDefinitionVersion@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180049798 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CLabeledStringSetting *__fastcall SystemSettings::DataModel::CLabeledStringSetting::CLabeledStringSetting(
        SystemSettings::DataModel::CLabeledStringSetting *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CLabeledStringSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CPCSystemPenAndTouchStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::GetPCNameHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CDefenderNisDefinitionVersion::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  return this;
}
