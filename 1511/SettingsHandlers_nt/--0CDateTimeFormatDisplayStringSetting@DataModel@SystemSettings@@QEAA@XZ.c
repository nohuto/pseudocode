/*
 * XREFs of ??0CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F066C
 * Callers:
 *     ?CreateInstance@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800F0D10 (-CreateInstance@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@SAJPEBUSettingDBIt.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180006180 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0CLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004E09C (--0CLabeledStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting *__fastcall SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::CDateTimeFormatDisplayStringSetting(
        SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting *this)
{
  SystemSettings::DataModel::CLabeledStringSetting::CLabeledStringSetting(this);
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *(_QWORD *)this = &SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CPCSystemPenAndTouchStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CPCSystemProcessorStatus::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&SystemSettings::DataModel::g_RegionFormatNotificationSingleton,
    (__int64)this + 184);
  return this;
}
