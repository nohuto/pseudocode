/*
 * XREFs of ??0RemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x18002E354
 * Callers:
 *     ?CreateInstance@RemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18002E7F0 (-CreateInstance@RemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettin.c)
 * Callees:
 *     ??0CLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800839E0 (--0CLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler::RemoteDesktopPCDomainHandler(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler *this)
{
  SystemSettings::DataModel::CLabeledStringSetting::CLabeledStringSetting(this);
  *(_QWORD *)this = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::RemoteDesktopHandlers::RemoteDesktopPCDomainHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CLangugeInstalledProfileSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  return this;
}
