/*
 * XREFs of ??$Make@VCPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@@12@XZ @ 0x1800E24C0
 * Callers:
 *     ?CreateInstance@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800E3C40 (-CreateInstance@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@SAJPEBUSettingDB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E2EEC (--0CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse>(
        __int64 *a1)
{
  SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *)operator new(
                                                                             0xD0uLL,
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
