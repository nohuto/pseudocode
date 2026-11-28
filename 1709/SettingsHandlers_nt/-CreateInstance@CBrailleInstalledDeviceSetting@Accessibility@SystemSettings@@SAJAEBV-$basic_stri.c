/*
 * XREFs of ?CreateInstance@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x180057A74
 * Callers:
 *     ?AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180057308 (-AddDeviceToUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJ.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ??0CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180054754 (--0CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800632D4 (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067FB0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::CreateInstance(
        SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *a1,
        SystemSettings::Accessibility::CBrailleInstalledDeviceSetting **a2)
{
  SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *v4; // rdi
  SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *v5; // rax
  SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *v6; // rbx
  void *v7; // rcx
  const char *v8; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *v11; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    *a2 = 0LL;
    v4 = 0LL;
    v11 = 0LL;
    v5 = (SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *)operator new(
                                                                            0x120uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      memset_0(v5, 0, 0x120uLL);
      v4 = SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::CBrailleInstalledDeviceSetting(v6);
      v11 = v4;
    }
    v7 = (char *)v4 + 256;
    if ( (SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *)((char *)v4 + 256) != a1 )
      std::wstring::assign(v7);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
      v7,
      v4);
    v11 = 0LL;
    *a2 = v4;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v11);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5C7,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v8);
  }
  return result;
}
