/*
 * XREFs of ??$MakeAndInitialize@VCKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@@Z @ 0x18001FF70
 * Callers:
 *     ?CreateInstance@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@SAJPEBG_NPEAPEAV123@@Z @ 0x180020D54 (-CreateInstance@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@SAJPEBG_NPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800150E0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800203B0 (--0CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting,SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting,>(
        __int64 *a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdi
  void *v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  void *v9; // [rsp+60h] [rbp+18h]

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x120uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  v8 = (__int64)v3;
  if ( v3 )
  {
    v9 = v3;
    v4 = SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::CKeyboardAvailableProfileCollectionSetting((SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting *)v3);
    v5 = v4;
    v8 = v4;
    v7 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a1 = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  return v2;
}
