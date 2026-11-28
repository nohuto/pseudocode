/*
 * XREFs of ??1CSlideshowSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x18018A2AC
 * Callers:
 *     ??_GCSlideshowSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18018A5E0 (--_GCSlideshowSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180185D90 (-Unregister@-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataMode.c)
 *     ??_EFEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x18018A4CC (--_EFEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::CSlideshowSourceManager::~CSlideshowSourceManager(
        SystemSettings::Personalization::CSlideshowSourceManager *this)
{
  unsigned int v2; // edx
  SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::CSlideshowSourceManager::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::Personalization::CSlideshowSourceManager::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::Personalization::CSlideshowSourceManager::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Unregister(
    (RTL_SRWLOCK *)this,
    (RTL_SRWLOCK *)this + 25);
  v3 = (SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *)*((_QWORD *)this + 30);
  if ( v3 )
    SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::`vector deleting destructor'(v3, v2);
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  v4 = *((_QWORD *)this + 29);
  if ( v4 )
  {
    *((_QWORD *)this + 29) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
}
