/*
 * XREFs of ??1DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAA@XZ @ 0x1801926A4
 * Callers:
 *     ??_GDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180192950 (--_GDevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180117BFC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019637C (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::~DevicesPenEnablePenWorkspaceAboveLock(
        SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock *this)
{
  RTL_SRWLOCK *v2; // rbx
  struct SystemSettings::PenSettings::PenButtonCustomizationSingleton *Instance; // rax

  *(_QWORD *)this = &SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  v2 = (RTL_SRWLOCK *)((char *)this + 216);
  *((_QWORD *)this + 27) = &SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::`vftable';
  Instance = SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
    (__int64)Instance,
    v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)this);
}
