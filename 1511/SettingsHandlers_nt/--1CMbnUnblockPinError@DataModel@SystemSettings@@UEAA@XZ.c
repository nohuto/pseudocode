/*
 * XREFs of ??1CMbnUnblockPinError@DataModel@SystemSettings@@UEAA@XZ @ 0x18007B588
 * Callers:
 *     ??_ECMbnUnblockPinError@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007BA88 (--_ECMbnUnblockPinError@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180049FC0 (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 *     ?Unregister@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800808B8 (-Unregister@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMbnUnblockPinError::~CMbnUnblockPinError(
        SystemSettings::DataModel::CMbnUnblockPinError *this)
{
  char *v1; // rdi
  SystemSettings::DataModel::CDataSetting *v2; // rbx
  __int64 v3; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CMbnUnblockPinError::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback'};
  v1 = (char *)this + 32;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CMbnUnblockPinError::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback'};
  v2 = (SystemSettings::DataModel::CMbnUnblockPinError *)((char *)this + 64);
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CMbnUnblockPinError::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 10) = &SystemSettings::DataModel::CInternetSharingStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 11) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  if ( *((_BYTE *)this + 249) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(
      *((_QWORD *)this + 32),
      this);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Unregister(v3, v1);
  }
  SystemSettings::DataModel::CDataSetting::~CDataSetting(v2);
}
