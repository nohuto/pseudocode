/*
 * XREFs of ??$Make@VCRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800D23D0
 * Callers:
 *     ?CreateInstance@CRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D3210 (-CreateInstance@CRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D29FC (--0CRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRegionAdvancedPageLinkSetting>(
        __int64 *a1)
{
  SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *)operator new(
                                                                      0xD0uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CRegionAdvancedPageLinkSetting::CRegionAdvancedPageLinkSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
