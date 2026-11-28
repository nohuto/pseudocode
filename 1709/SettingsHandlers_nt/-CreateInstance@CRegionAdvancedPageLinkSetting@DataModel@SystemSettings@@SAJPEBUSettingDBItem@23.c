/*
 * XREFs of ?CreateInstance@CRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800C3AF0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C3334 (--0CRegionAdvancedPageLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRegionAdvancedPageLinkSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *v5; // rbx
  SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *v6; // rax
  SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *v7; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *)operator new(
                                                                      0xE0uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0xE0uLL);
    v5 = SystemSettings::DataModel::CRegionAdvancedPageLinkSetting::CRegionAdvancedPageLinkSetting(v7);
    if ( v5 )
    {
      if ( a1 )
        *((_QWORD *)v5 + 12) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v5 + 13) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
             v5,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CRegionAdvancedPageLinkSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
