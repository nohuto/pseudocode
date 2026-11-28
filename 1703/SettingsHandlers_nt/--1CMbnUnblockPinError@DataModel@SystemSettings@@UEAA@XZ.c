/*
 * XREFs of ??1CMbnUnblockPinError@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B04B0
 * Callers:
 *     ??_ECMbnUnblockPinError@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B0A3C (--_ECMbnUnblockPinError@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unregister@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B3B08 (-Unregister@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     ?Unregister@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801ED918 (-Unregister@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@S.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMbnUnblockPinError::~CMbnUnblockPinError(
        SystemSettings::DataModel::CMbnUnblockPinError *this)
{
  char *v1; // rdi
  __int64 *v2; // rbx
  __int64 v3; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CMbnUnblockPinError::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback'};
  v1 = (char *)this + 32;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CMbnUnblockPinError::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback'};
  v2 = (__int64 *)((char *)this + 64);
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CMbnUnblockPinError::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 10) = &SystemSettings::Input::CInputPrecisionTouchPadThreeFingerGestureText::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 11) = &SystemSettings::Input::CInputPrecisionTouchPadText::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 12) = &SystemSettings::DataModel::CBatterySaverUsageInfoSourceText::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 13) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  if ( *((_BYTE *)this + 265) )
  {
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Unregister(*((_QWORD *)this + 34));
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Unregister(v3, v1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2 + 23);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>((__int64)v2);
}
