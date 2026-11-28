/*
 * XREFs of ??_ECAddExclusion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801FC230
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18002925C (--1CActionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ @ 0x180085CD4 (-_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E4028 (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CAddExclusion *__fastcall SystemSettings::DataModel::CAddExclusion::`vector deleting destructor'(
        SystemSettings::DataModel::CAddExclusion *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAddExclusion::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
    (__int64)&qword_1803A5D10,
    (_QWORD *)this + 24);
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring((SystemSettings::DataModel::CAddExclusion *)((char *)this + 232));
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
