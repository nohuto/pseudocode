/*
 * XREFs of ??1CBatterySaverUsageInfoText@DataModel@SystemSettings@@UEAA@XZ @ 0x18004E73C
 * Callers:
 *     ??_GCNarratorOffWithTouchHintText@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004EE50 (--_GCNarratorOffWithTouchHintText@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CBatterySaverUsageInfoText::~CBatterySaverUsageInfoText(
        SystemSettings::DataModel::CBatterySaverUsageInfoText *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CBatterySaverUsageInfoText::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CInternetSharingStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
}
