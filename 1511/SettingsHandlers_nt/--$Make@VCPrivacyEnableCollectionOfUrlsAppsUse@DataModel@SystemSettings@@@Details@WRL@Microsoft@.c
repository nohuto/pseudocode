/*
 * XREFs of ??$Make@VCPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@@12@XZ @ 0x1800DCC0C
 * Callers:
 *     ?CreateInstance@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800DE3A0 (-CreateInstance@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DD580 (--0CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse>(
        __int64 *a1)
{
  SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *)operator new(
                                                                             0xC0uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::CPrivacyEnableCollectionOfUrlsAppsUse(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
