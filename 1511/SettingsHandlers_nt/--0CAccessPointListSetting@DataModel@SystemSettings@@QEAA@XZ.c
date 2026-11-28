/*
 * XREFs of ??0CAccessPointListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007A804
 * Callers:
 *     ??$Make@VCAccessPointListSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAccessPointListSetting@DataModel@SystemSettings@@@12@XZ @ 0x18007A434 (--$Make@VCAccessPointListSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 * Callees:
 *     WwanProfileInit @ 0x180016BA4 (WwanProfileInit.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180028F04 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CAccessPointListSetting *__fastcall SystemSettings::DataModel::CAccessPointListSetting::CAccessPointListSetting(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CAccessPointListSetting *)((char *)this + 32));
  *((_DWORD *)this + 56) = 1;
  *(_QWORD *)this = &SystemSettings::DataModel::CAccessPointListSetting::`vftable';
  *((_BYTE *)this + 228) = 0;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CAccessPointListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 104) = 0LL;
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 106) = 0LL;
  *((_DWORD *)this + 214) = 0;
  *((_QWORD *)this + 775) = 0LL;
  *((_QWORD *)this + 776) = 0LL;
  *((_QWORD *)this + 777) = 0LL;
  *((_QWORD *)this + 778) = 0LL;
  *((_QWORD *)this + 779) = 0LL;
  *((_QWORD *)this + 780) = 0LL;
  *((_QWORD *)this + 781) = 0LL;
  *((_QWORD *)this + 782) = 0LL;
  *((_QWORD *)this + 783) = 0LL;
  *((_QWORD *)this + 784) = 0LL;
  *((_QWORD *)this + 785) = 0LL;
  *((_QWORD *)this + 786) = 0LL;
  WwanProfileInit((__int64)this + 864);
  return this;
}
