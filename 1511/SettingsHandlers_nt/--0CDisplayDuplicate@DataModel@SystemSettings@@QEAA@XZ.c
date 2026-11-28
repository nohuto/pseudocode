/*
 * XREFs of ??0CDisplayDuplicate@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BB62C
 * Callers:
 *     ??$Make@VCDisplayDuplicate@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayDuplicate@DataModel@SystemSettings@@@12@XZ @ 0x1800B9804 (--$Make@VCDisplayDuplicate@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDis.c)
 * Callees:
 *     ??0?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18006EC3C (--0-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801FD678 (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CDisplayDuplicate *__fastcall SystemSettings::DataModel::CDisplayDuplicate::CDisplayDuplicate(
        SystemSettings::DataModel::CDisplayDuplicate *this)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>((__int64)this);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = (char *)this + 200;
  *((_QWORD *)this + 25) = (char *)this + 200;
  *(_QWORD *)this = &SystemSettings::DataModel::CDisplayDuplicate::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CDisplayDuplicate::`vftable';
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 58) = 20;
  *((_BYTE *)this + 236) = 0;
  *((_QWORD *)this + 30) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(&g_DisplayDataSingleton);
  return this;
}
