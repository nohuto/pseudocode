/*
 * XREFs of ??_ECConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180079D78
 * Callers:
 *     ??_ECConnectionPageMediaItemHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180014A40 (--_ECConnectionPageMediaItemHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180049FC0 (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 *     ??1?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FAD4 (--1-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CConnectionPageMediaItemHandler *__fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::`vector deleting destructor'(
        SystemSettings::DataModel::CConnectionPageMediaItemHandler *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CConnectionPageMediaItemHandler::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CConnectionPageMediaItemHandler::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_BYTE *)this + 224) = 0;
  if ( *((_BYTE *)this + 225) )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(
      *((_QWORD *)this + 29),
      this);
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>((SystemSettings::DataModel::CConnectionPageMediaItemHandler *)((char *)this + 32));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
