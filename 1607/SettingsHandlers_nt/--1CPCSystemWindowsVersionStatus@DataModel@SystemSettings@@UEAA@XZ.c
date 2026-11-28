/*
 * XREFs of ??1CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x180071820
 * Callers:
 *     ??_GCPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800720D0 (--_GCPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180074450 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Unregister@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18023F48C (-Unregister@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@S.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CPCSystemWindowsVersionStatus::~CPCSystemWindowsVersionStatus(
        SystemSettings::DataModel::CPCSystemWindowsVersionStatus *this)
{
  char *v2; // rdi
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CPCSystemWindowsVersionStatus::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CPCSystemOSBuildString::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CPCSystemPenAndTouchStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::ContinuumSetting::GetPCNameHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CPCSystemVersionString::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CPCSystemProductId::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v2 = (char *)this + 200;
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CPCSystemWindowsVersionStatus::`vftable';
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Unregister(
      (char *)Current + 40,
      v2);
  }
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
}
