/*
 * XREFs of ?SetupFileExtensions@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x1801177C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180071000 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::SetupFileExtensions(
        SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases *this,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  int v3; // eax
  __int64 i; // rsi
  __int64 v5; // rbx
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 *v7[2]; // [rsp+28h] [rbp-40h]
  _QWORD v8[4]; // [rsp+38h] [rbp-30h] BYREF

  v7[1] = (unsigned __int16 *)-2LL;
  v7[0] = L".dat";
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v3 = (*(__int64 (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, __int64 *))(*(_QWORD *)a2 + 112LL))(
         a2,
         &v6);
  for ( i = 0LL; v3 >= 0 && !(_DWORD)i; i = 1LL )
  {
    v5 = v6;
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v8,
      (const WCHAR *)v7[i]);
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 104LL))(v5, v8[0]);
  }
  (*(void (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, _QWORD))(*(_QWORD *)a2 + 88LL))(a2, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
}
