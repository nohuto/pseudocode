/*
 * XREFs of ??$MakeAndInitialize@VCKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@@Z @ 0x1800B98D4
 * Callers:
 *     ?CreateInstance@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NQEBG1PEAPEAV123@@Z @ 0x180020E24 (-CreateInstance@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTME.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B9C98 (--0CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardInstalledProfilesSetting,SystemSettings::DataModel::CKeyboardInstalledProfilesSetting,>(
        __int64 *a1)
{
  unsigned int v2; // ebx
  SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *v8; // [rsp+60h] [rbp+18h]

  v2 = 0;
  *a1 = 0LL;
  v3 = (SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *)operator new(
                                                                         0x8B0uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v3;
  if ( v3 )
  {
    v8 = v3;
    v4 = SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::CKeyboardInstalledProfilesSetting(v3);
    v5 = v4;
    v7 = v4;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
