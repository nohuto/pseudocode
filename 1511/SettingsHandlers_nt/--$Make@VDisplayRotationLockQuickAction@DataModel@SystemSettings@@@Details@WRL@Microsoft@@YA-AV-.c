/*
 * XREFs of ??$Make@VDisplayRotationLockQuickAction@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayRotationLockQuickAction@DataModel@SystemSettings@@@12@XZ @ 0x1800CE804
 * Callers:
 *     ?CreateInstance@DisplayRotationLockQuickAction@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800CEE40 (-CreateInstance@DisplayRotationLockQuickAction@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISettingItem@DataModel@SystemSettings@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001A370 (-Release@-$RuntimeClass@U-$InterfaceList@UISettingItem@DataModel@SystemSettings@@U-_ea_18001A370.c)
 *     ??0DisplayRotationLockQuickAction@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CEA9C (--0DisplayRotationLockQuickAction@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
volatile signed __int64 **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::DisplayRotationLockQuickAction>(
        volatile signed __int64 **a1)
{
  SystemSettings::DataModel::DisplayRotationLockQuickAction *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::DisplayRotationLockQuickAction *)operator new(
                                                                      0xE0uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::DisplayRotationLockQuickAction::DisplayRotationLockQuickAction(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(*a1);
    *a1 = (volatile signed __int64 *)v3;
  }
  return a1;
}
