/*
 * XREFs of ??$MakeAndInitialize@VCTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@@Z @ 0x180022CB4
 * Callers:
 *     ?CreateInstance@CTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x180023408 (-CreateInstance@CTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800150E0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180023088 (--0CTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCapEnabled,SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCapEnabled,>(
        __int64 *a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  __int64 IsAutoCapEnabled; // rax
  __int64 v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x870uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    IsAutoCapEnabled = SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCapEnabled::CTouchKeyboardOptionIsAutoCapEnabled((SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCapEnabled *)v3);
    v8 = IsAutoCapEnabled;
    v5 = IsAutoCapEnabled;
    v7 = 0LL;
    if ( IsAutoCapEnabled )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)IsAutoCapEnabled + 8LL))(IsAutoCapEnabled);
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
