/*
 * XREFs of ?CreateInstance@CRegionCountrySetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800F8290
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CRegionCountrySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F7A28 (--0CRegionCountrySetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRegionCountrySetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CRegionCountrySetting *v5; // rax
  SystemSettings::DataModel::CRegionCountrySetting *v6; // rax
  SystemSettings::DataModel::CRegionCountrySetting *v7; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CRegionCountrySetting *)operator new(
                                                             0x128uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::CRegionCountrySetting::CRegionCountrySetting(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 10) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 11) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CRegionCountrySetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::DataModel::CRegionCountrySetting *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
