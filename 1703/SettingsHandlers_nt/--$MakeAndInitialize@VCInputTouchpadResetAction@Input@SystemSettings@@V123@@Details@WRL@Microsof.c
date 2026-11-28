/*
 * XREFs of ??$MakeAndInitialize@VCInputTouchpadResetAction@Input@SystemSettings@@V123@@Details@WRL@Microsoft@@YAJPEAPEAVCInputTouchpadResetAction@Input@SystemSettings@@@Z @ 0x1801B2A8C
 * Callers:
 *     ?CreateInstance@CInputTouchpadResetAction@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801B4AD0 (-CreateInstance@CInputTouchpadResetAction@Input@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CInputTouchpadResetAction@Input@SystemSettings@@QEAA@XZ @ 0x1801B35D0 (--0CInputTouchpadResetAction@Input@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::Input::CInputTouchpadResetAction,SystemSettings::Input::CInputTouchpadResetAction>(
        __int64 *a1)
{
  unsigned int v2; // ebx
  SystemSettings::Input::CInputTouchpadResetAction *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  SystemSettings::Input::CInputTouchpadResetAction *v8; // [rsp+58h] [rbp+10h]
  SystemSettings::Input::CInputTouchpadResetAction *v9; // [rsp+60h] [rbp+18h]
  SystemSettings::Input::CInputTouchpadResetAction *v10; // [rsp+68h] [rbp+20h]

  v2 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = (SystemSettings::Input::CInputTouchpadResetAction *)operator new(
                                                             0xF8uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  v8 = v3;
  v9 = v3;
  if ( v3 )
  {
    v10 = v3;
    v4 = SystemSettings::Input::CInputTouchpadResetAction::CInputTouchpadResetAction(v3);
    v5 = v4;
    v7 = v4;
    v8 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return v2;
}
