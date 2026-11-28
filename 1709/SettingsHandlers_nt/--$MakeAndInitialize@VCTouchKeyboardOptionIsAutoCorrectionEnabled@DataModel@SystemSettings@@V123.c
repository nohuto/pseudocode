/*
 * XREFs of ??$MakeAndInitialize@VCTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@@Z @ 0x180022D40
 * Callers:
 *     ?CreateInstance@CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x1800234F4 (-CreateInstance@CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@SAJUEXTEND.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800150E0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800230E0 (--0CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled,SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled,>(
        __int64 *a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  __int64 IsAutoCorrectionEnabled; // rax
  __int64 v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x870uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    IsAutoCorrectionEnabled = SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled::CTouchKeyboardOptionIsAutoCorrectionEnabled((SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled *)v3);
    v8 = IsAutoCorrectionEnabled;
    v5 = IsAutoCorrectionEnabled;
    v7 = 0LL;
    if ( IsAutoCorrectionEnabled )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)IsAutoCorrectionEnabled + 8LL))(IsAutoCorrectionEnabled);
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
