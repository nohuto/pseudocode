/*
 * XREFs of ??$MakeAndInitialize@VCTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@@Z @ 0x180022EE4
 * Callers:
 *     ?CreateInstance@CTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x1800237B8 (-CreateInstance@CTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@SAJUEXTENDED_I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800150E0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800231E8 (--0CTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CTouchKeyboardOptionIsPredictionEnabled,SystemSettings::DataModel::CTouchKeyboardOptionIsPredictionEnabled,>(
        __int64 *a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  __int64 IsPredictionEnabled; // rax
  __int64 v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x870uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    IsPredictionEnabled = SystemSettings::DataModel::CTouchKeyboardOptionIsPredictionEnabled::CTouchKeyboardOptionIsPredictionEnabled((SystemSettings::DataModel::CTouchKeyboardOptionIsPredictionEnabled *)v3);
    v8 = IsPredictionEnabled;
    v5 = IsPredictionEnabled;
    v7 = 0LL;
    if ( IsPredictionEnabled )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)IsPredictionEnabled + 8LL))(IsPredictionEnabled);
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
