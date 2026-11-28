/*
 * XREFs of ??0?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@QEAA@XZ @ 0x180235E40
 * Callers:
 *     ??0StartPlacesDocuments@Start@SystemSettings@@QEAA@XZ @ 0x180235F14 (--0StartPlacesDocuments@Start@SystemSettings@@QEAA@XZ.c)
 *     ??0StartPlacesDownloads@Start@SystemSettings@@QEAA@XZ @ 0x180235F74 (--0StartPlacesDownloads@Start@SystemSettings@@QEAA@XZ.c)
 *     ??0StartPlacesFileExplorer@Start@SystemSettings@@QEAA@XZ @ 0x180235FD4 (--0StartPlacesFileExplorer@Start@SystemSettings@@QEAA@XZ.c)
 *     ??0StartPlacesHomeGroup@Start@SystemSettings@@QEAA@XZ @ 0x180236034 (--0StartPlacesHomeGroup@Start@SystemSettings@@QEAA@XZ.c)
 *     ??0StartPlacesMusic@Start@SystemSettings@@QEAA@XZ @ 0x180236094 (--0StartPlacesMusic@Start@SystemSettings@@QEAA@XZ.c)
 *     ??0StartPlacesNetwork@Start@SystemSettings@@QEAA@XZ @ 0x1802360F4 (--0StartPlacesNetwork@Start@SystemSettings@@QEAA@XZ.c)
 *     ??0StartPlacesPictures@Start@SystemSettings@@QEAA@XZ @ 0x180236154 (--0StartPlacesPictures@Start@SystemSettings@@QEAA@XZ.c)
 *     ??0StartPlacesUserProfile@Start@SystemSettings@@QEAA@XZ @ 0x180236214 (--0StartPlacesUserProfile@Start@SystemSettings@@QEAA@XZ.c)
 *     ??0StartPlacesVideos@Start@SystemSettings@@QEAA@XZ @ 0x180236274 (--0StartPlacesVideos@Start@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180010760 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CBoolSetting_False *__fastcall SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>(
        SystemSettings::DataModel::CBoolSetting_False *a1)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(a1);
  *(_QWORD *)a1 = &SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)a1 + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)a1 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)a1 + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)a1 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)a1 + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return a1;
}
