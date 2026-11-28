/*
 * XREFs of ?CreateInstance@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x180057E64
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005A0B0 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ??0CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180054A14 (--0CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067FB0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::CreateInstance(
        SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *a1,
        SystemSettings::Accessibility::CBrailleRemoveDeviceSetting **a2)
{
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *v4; // rdi
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *v5; // rax
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *v6; // rbx
  SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *v8; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v8 = 0LL;
  v5 = (SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *)operator new(
                                                                       0x120uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x120uLL);
    v4 = SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::CBrailleRemoveDeviceSetting(v6);
    v8 = v4;
  }
  if ( (SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *)((char *)v4 + 256) != a1 )
    std::wstring::assign((char *)v4 + 256);
  v8 = 0LL;
  *a2 = v4;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v8);
  return 0LL;
}
