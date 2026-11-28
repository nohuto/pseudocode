/*
 * XREFs of ?CreateInstance@CInputPrecisionTouchPadText@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800C0A10
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CInputPrecisionTouchPadThreeFingerGestureText@Input@SystemSettings@@QEAA@XZ @ 0x1801898D0 (--0CInputPrecisionTouchPadThreeFingerGestureText@Input@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputPrecisionTouchPadText::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  _QWORD *v5; // rbx
  SystemSettings::Input::CInputPrecisionTouchPadThreeFingerGestureText *v6; // rax
  SystemSettings::Input::CInputPrecisionTouchPadThreeFingerGestureText *v7; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::Input::CInputPrecisionTouchPadThreeFingerGestureText *)operator new(
                                                                                 0xD8uLL,
                                                                                 (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0xD8uLL);
    v5 = (_QWORD *)SystemSettings::Input::CInputPrecisionTouchPadThreeFingerGestureText::CInputPrecisionTouchPadThreeFingerGestureText(v7);
    if ( v5 )
    {
      if ( a1 )
        v5[12] = *((_QWORD *)a1 + 5);
      v5[13] = a1;
      v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v5)(
             v5,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v4;
}
