/*
 * XREFs of ??0CMbnUnblockPinError@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AFAB4
 * Callers:
 *     ??$Make@VCMbnUnblockPinError@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMbnUnblockPinError@DataModel@SystemSettings@@@12@XZ @ 0x1800AF654 (--$Make@VCMbnUnblockPinError@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCM.c)
 * Callees:
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007C6D8 (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CMbnUnblockPinError *__fastcall SystemSettings::DataModel::CMbnUnblockPinError::CMbnUnblockPinError(
        SystemSettings::DataModel::CMbnUnblockPinError *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = (char *)this + 40;
  *((_QWORD *)this + 5) = (char *)this + 40;
  SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting((SystemSettings::DataModel::CMbnUnblockPinError *)((char *)this + 64));
  *((_WORD *)this + 132) = 0;
  *((_QWORD *)this + 35) = 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::CMbnUnblockPinError::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CMbnUnblockPinError::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CMbnUnblockPinError::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 10) = &SystemSettings::Input::CInputPrecisionTouchPadThreeFingerGestureText::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 11) = &SystemSettings::Input::CInputPrecisionTouchPadText::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 12) = &SystemSettings::DataModel::CBatterySaverUsageInfoSourceText::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 13) = &SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 34) = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  return this;
}
