/*
 * XREFs of ??$MakeAndInitialize@VCTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@@Z @ 0x180022F70
 * Callers:
 *     ?CreateInstance@CTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x1800238A4 (-CreateInstance@CTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@SAJUEXTENDED.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800150E0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180023240 (--0CTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CTouchKeyboardOptionIsShapeWritingEnabled,SystemSettings::DataModel::CTouchKeyboardOptionIsShapeWritingEnabled,>(
        __int64 *a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  __int64 IsShapeWritingEnabled; // rax
  __int64 v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x870uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    IsShapeWritingEnabled = SystemSettings::DataModel::CTouchKeyboardOptionIsShapeWritingEnabled::CTouchKeyboardOptionIsShapeWritingEnabled((SystemSettings::DataModel::CTouchKeyboardOptionIsShapeWritingEnabled *)v3);
    v8 = IsShapeWritingEnabled;
    v5 = IsShapeWritingEnabled;
    v7 = 0LL;
    if ( IsShapeWritingEnabled )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)IsShapeWritingEnabled + 8LL))(IsShapeWritingEnabled);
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
