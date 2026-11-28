/*
 * XREFs of ??$Make@VDisplayDPIOverride@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayDPIOverride@DataModel@SystemSettings@@@12@XZ @ 0x1800BA284
 * Callers:
 *     ?CreateInstance@DisplayDPIOverride@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BF770 (-CreateInstance@DisplayDPIOverride@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISet.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISettingItem@DataModel@SystemSettings@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001A370 (-Release@-$RuntimeClass@U-$InterfaceList@UISettingItem@DataModel@SystemSettings@@U-_ea_18001A370.c)
 *     ??0DisplayDPIOverride@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BC05C (--0DisplayDPIOverride@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
volatile signed __int64 **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::DisplayDPIOverride>(
        volatile signed __int64 **a1)
{
  SystemSettings::DataModel::DisplayDPIOverride *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::DisplayDPIOverride *)operator new(
                                                          0x118uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::DisplayDPIOverride::DisplayDPIOverride(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(*a1);
    *a1 = (volatile signed __int64 *)v3;
  }
  return a1;
}
