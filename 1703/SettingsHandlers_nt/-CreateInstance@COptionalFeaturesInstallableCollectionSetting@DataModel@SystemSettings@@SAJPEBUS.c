/*
 * XREFs of ?CreateInstance@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801CFC00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CE2CC (--0COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *v5; // rax
  SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *v6; // rax
  char *v7; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *)operator new(
                                                                                     0xF8uLL,
                                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::COptionalFeaturesInstallableCollectionSetting(v5);
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 14) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 15) = a1;
      v7 = (char *)v6 + 32;
      v4 = (**((__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6 + 4))(
             (__int64)v6 + 32,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
