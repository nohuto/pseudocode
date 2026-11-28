/*
 * XREFs of ??$MakeAndInitialize@VCTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@@Z @ 0x180022E58
 * Callers:
 *     ?CreateInstance@CTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x1800236CC (-CreateInstance@CTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@SAJUEXTENDED_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800150E0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180023190 (--0CTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CTouchKeyboardOptionIsInsertSpaceEnabled,SystemSettings::DataModel::CTouchKeyboardOptionIsInsertSpaceEnabled,>(
        __int64 *a1)
{
  unsigned int v2; // ebx
  void *v3; // rax
  __int64 IsInsertSpaceEnabled; // rax
  __int64 v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0x870uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v3;
  if ( v3 )
  {
    IsInsertSpaceEnabled = SystemSettings::DataModel::CTouchKeyboardOptionIsInsertSpaceEnabled::CTouchKeyboardOptionIsInsertSpaceEnabled((SystemSettings::DataModel::CTouchKeyboardOptionIsInsertSpaceEnabled *)v3);
    v8 = IsInsertSpaceEnabled;
    v5 = IsInsertSpaceEnabled;
    v7 = 0LL;
    if ( IsInsertSpaceEnabled )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)IsInsertSpaceEnabled + 8LL))(IsInsertSpaceEnabled);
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
