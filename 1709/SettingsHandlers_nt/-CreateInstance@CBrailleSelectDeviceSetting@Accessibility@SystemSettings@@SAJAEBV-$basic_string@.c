/*
 * XREFs of ?CreateInstance@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x180057F1C
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005A0B0 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ??0CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180054AC4 (--0CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800632D4 (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067FB0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::CreateInstance(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *a1,
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting **a2)
{
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting *v4; // rdi
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting *v5; // rax
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting *v6; // rbx
  void *v7; // rcx
  SystemSettings::Accessibility::CBrailleSelectDeviceSetting *v9; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v9 = 0LL;
  v5 = (SystemSettings::Accessibility::CBrailleSelectDeviceSetting *)operator new(
                                                                       0x120uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x120uLL);
    v4 = SystemSettings::Accessibility::CBrailleSelectDeviceSetting::CBrailleSelectDeviceSetting(v6);
    v9 = v4;
  }
  v7 = (char *)v4 + 256;
  if ( (SystemSettings::Accessibility::CBrailleSelectDeviceSetting *)((char *)v4 + 256) != a1 )
    std::wstring::assign(v7);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
    v7,
    v4);
  v9 = 0LL;
  *a2 = v4;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
