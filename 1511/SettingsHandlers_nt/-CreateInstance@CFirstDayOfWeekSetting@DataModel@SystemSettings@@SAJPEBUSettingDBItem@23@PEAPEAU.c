/*
 * XREFs of ?CreateInstance@CFirstDayOfWeekSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800F0DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFirstDayOfWeekSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F06EC (--0CFirstDayOfWeekSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFirstDayOfWeekSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CFirstDayOfWeekSetting *v5; // rax
  SystemSettings::DataModel::CFirstDayOfWeekSetting *v6; // rax
  SystemSettings::DataModel::CFirstDayOfWeekSetting *v7; // rdi

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CFirstDayOfWeekSetting *)operator new(
                                                              0x118uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::CFirstDayOfWeekSetting::CFirstDayOfWeekSetting(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 8) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 9) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CFirstDayOfWeekSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::DataModel::CFirstDayOfWeekSetting *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
