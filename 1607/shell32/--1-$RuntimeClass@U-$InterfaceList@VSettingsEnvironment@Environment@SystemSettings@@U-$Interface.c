/*
 * XREFs of ??1?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180035948
 * Callers:
 *     ??1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ @ 0x180033B74 (--1SettingsEnvironmentImpl@Environment@SystemSettings@@UEAA@XZ.c)
 *     ??1?$RuntimeClass@VSettingsEnvironment@Environment@SystemSettings@@VFtmBase@WRL@Microsoft@@VNil@Details@56@V7856@V7856@V7856@V7856@V7856@V7856@V7856@@WRL@Microsoft@@UEAA@XZ @ 0x1802594C8 (--1-$RuntimeClass@VSettingsEnvironment@Environment@SystemSettings@@VFtmBase@WRL@Microsoft@@VNil@.c)
 *     ??_E?$RuntimeClass@VSettingsEnvironment@Environment@SystemSettings@@VFtmBase@WRL@Microsoft@@VNil@Details@56@V7856@V7856@V7856@V7856@V7856@V7856@V7856@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180533D70 (--_E-$RuntimeClass@VSettingsEnvironment@Environment@SystemSettings@@VFtmBase@WRL@Microsoft@@VNil.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E220 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 */

void **__fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::Environment::SettingsEnvironment,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
        _QWORD *a1,
        volatile int *a2)
{
  __int64 v3; // rcx
  void **result; // rax

  v3 = a1[6];
  if ( v3 < 0 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      2 * v3,
      a2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 4);
  result = &SystemSettings::Environment::SettingsEnvironment::`vftable';
  *a1 = &SystemSettings::Environment::SettingsEnvironment::`vftable';
  return result;
}
