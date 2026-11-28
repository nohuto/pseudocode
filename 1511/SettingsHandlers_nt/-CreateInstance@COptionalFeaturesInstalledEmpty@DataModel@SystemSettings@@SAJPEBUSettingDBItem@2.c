/*
 * XREFs of ?CreateInstance@COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801C1120
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BE218 (--0COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstalledEmpty::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *v5; // rax
  SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *v6; // rax
  SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *v7; // rdi

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *)operator new(
                                                                       0xD8uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::COptionalFeaturesInstalledEmpty::COptionalFeaturesInstalledEmpty(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 8) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 9) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::DataModel::COptionalFeaturesInstalledEmpty *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
