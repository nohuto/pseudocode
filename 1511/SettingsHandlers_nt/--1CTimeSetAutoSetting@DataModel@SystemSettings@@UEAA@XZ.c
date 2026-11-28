/*
 * XREFs of ??1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F5C08
 * Callers:
 *     ??_ECTimeSetAutoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F5DE0 (--_ECTimeSetAutoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180049FC0 (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800F6298 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::~CTimeSetAutoSetting(
        SystemSettings::DataModel::CTimeSetAutoSetting *this)
{
  bool v1; // zf
  _QWORD *v2; // rdi
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax

  v1 = *((_BYTE *)this + 216) == 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CTimeSetAutoSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v2 = (_QWORD *)((char *)this + 184);
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  if ( !v1 )
  {
    Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(
      (__int64)Current + 40,
      v2);
  }
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
