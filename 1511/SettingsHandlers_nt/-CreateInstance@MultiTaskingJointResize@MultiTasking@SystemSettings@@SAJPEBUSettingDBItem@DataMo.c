/*
 * XREFs of ?CreateInstance@MultiTaskingJointResize@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801F87E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0MultiTaskingJointResize@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1801F82CC (--0MultiTaskingJointResize@MultiTasking@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingJointResize::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::MultiTasking::MultiTaskingJointResize *v5; // rax
  SystemSettings::MultiTasking::MultiTaskingJointResize *v6; // rax
  SystemSettings::MultiTasking::MultiTaskingJointResize *v7; // rdi

  v4 = -2147024882;
  v5 = (SystemSettings::MultiTasking::MultiTaskingJointResize *)operator new(
                                                                  0xD8uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::MultiTasking::MultiTaskingJointResize::MultiTaskingJointResize(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 8) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 9) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::MultiTasking::MultiTaskingJointResize *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::MultiTasking::MultiTaskingJointResize *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
