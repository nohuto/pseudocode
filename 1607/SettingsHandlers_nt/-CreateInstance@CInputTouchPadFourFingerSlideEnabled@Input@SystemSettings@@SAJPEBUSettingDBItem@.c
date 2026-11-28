/*
 * XREFs of ?CreateInstance@CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801B7D60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801B6358 (--0CInputTouchPadFourFingerSlideEnabled@Input@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled *v5; // rax
  SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled *v6; // rax
  SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled *v7; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled *)operator new(
                                                                        0x138uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled::CInputTouchPadFourFingerSlideEnabled(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 10) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 11) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::Input::CInputTouchPadFourFingerSlideEnabled *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
