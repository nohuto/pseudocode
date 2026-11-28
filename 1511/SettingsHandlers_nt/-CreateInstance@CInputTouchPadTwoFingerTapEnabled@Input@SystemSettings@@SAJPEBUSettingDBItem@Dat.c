/*
 * XREFs of ?CreateInstance@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18018C500
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x18018AD08 (--0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *v5; // rax
  SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *v6; // rax
  SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *v7; // rdi

  v4 = -2147024882;
  v5 = (SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *)operator new(
                                                                     0xD8uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::CInputTouchPadTwoFingerTapEnabled(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 8) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 9) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
