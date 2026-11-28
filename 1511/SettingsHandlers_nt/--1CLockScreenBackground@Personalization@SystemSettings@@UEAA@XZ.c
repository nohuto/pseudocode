/*
 * XREFs of ??1CLockScreenBackground@Personalization@SystemSettings@@UEAA@XZ @ 0x18015F094
 * Callers:
 *     ??_GCLockScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015F1A0 (--_GCLockScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002E6C0 (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Unregister@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18015C9C0 (-Unregister@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Sy.c)
 *     ?Unregister@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18015E8A0 (-Unregister@-$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataMod.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::CLockScreenBackground::~CLockScreenBackground(
        SystemSettings::Personalization::CLockScreenBackground *this)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 *v3; // rbx
  RTL_SRWLOCK *v4; // rcx

  *(_QWORD *)this = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v2 = (RTL_SRWLOCK *)((char *)this + 200);
  *((_QWORD *)this + 25) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  *((_QWORD *)this + 29) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::CCallback'};
  v3 = (__int64 *)((char *)this + 264);
  *((_QWORD *)this + 33) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::Unregister(
    (RTL_SRWLOCK *)this,
    (__int64 *)this + 29);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    (__int64)&g_ExtendedChangeNotificationSingleton,
    v2);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Unregister(
    v4,
    v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
  CImageWithHistorySetting::~CImageWithHistorySetting(this);
}
