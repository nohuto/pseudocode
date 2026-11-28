/*
 * XREFs of ?CreateInstance@CHighContrast@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18002A440
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CHighContrast@DataModel@SystemSettings@@QEAA@XZ @ 0x180028F68 (--0CHighContrast@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrast::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CHighContrast *v5; // rax
  SystemSettings::DataModel::CHighContrast *v6; // rax
  SystemSettings::DataModel::CHighContrast *v7; // rdi

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CHighContrast *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::CHighContrast::CHighContrast(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 8) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 9) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CHighContrast *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::DataModel::CHighContrast *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
