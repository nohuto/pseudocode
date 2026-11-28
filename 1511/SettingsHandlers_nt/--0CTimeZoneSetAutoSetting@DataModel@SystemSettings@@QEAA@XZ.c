/*
 * XREFs of ??0CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F5A64
 * Callers:
 *     ?CreateInstance@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800F5FC0 (-CreateInstance@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F8EC (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CTimeZoneSetAutoSetting *__fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::CTimeZoneSetAutoSetting(
        SystemSettings::DataModel::CTimeZoneSetAutoSetting *this)
{
  SystemSettings::DataModel::CTimeZoneSetAutoSetting *result; // rax

  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  result = this;
  *((_BYTE *)this + 248) = 0;
  *((_DWORD *)this + 40) = 2;
  return result;
}
