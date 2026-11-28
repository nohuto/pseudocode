/*
 * XREFs of ??1CImagePicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C82C4
 * Callers:
 *     _SystemSettings::DataModel::CBackgroundPicker::CBackgroundPicker_::_1_::dtor$0 @ 0x1801C7AD1 (_SystemSettings--DataModel--CBackgroundPicker--CBackgroundPicker_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLockScreenBackgroundPicker::CLockScreenBackgroundPicker_::_1_::dtor$0 @ 0x1801C7C15 (_SystemSettings--DataModel--CLockScreenBackgroundPicker--CLockScreenBackgroundPicker_--_1_--dtor.c)
 *     ??1CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801C82FC (--1CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CLockScreenBackgroundPicker::_CLockScreenBackgroundPicker_::_1_::dtor$0 @ 0x1801C83BA (_SystemSettings--DataModel--CLockScreenBackgroundPicker--_CLockScreenBackgroundPicker_--_1_--dto.c)
 *     ??_GCBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C8BD0 (--_GCBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CBackgroundPicker::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801C8C53 (_SystemSettings--DataModel--CBackgroundPicker--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     ??_GCImagePicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801C8C70 (--_GCImagePicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CImagePicker::~CImagePicker(SystemSettings::DataModel::CImagePicker *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CImagePicker::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
}
