/*
 * XREFs of ??$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18010D640
 * Callers:
 *     ??$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18010D764 (--$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x18010F228 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x18010FBF4 (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x18010FC98 (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Med3<CbsLanguageFeature *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  void *v8[5]; // [rsp+28h] [rbp-38h] BYREF

  if ( (unsigned __int8)CbsLanguageFeature::operator<(a2, a1) )
  {
    CbsLanguageFeature::CbsLanguageFeature(&v7, a2);
    CbsLanguageFeature::operator=(a2, a1);
    CbsLanguageFeature::operator=(a1, &v7);
    std::wstring::_Tidy(v8, 1, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  result = CbsLanguageFeature::operator<(a3, a2);
  if ( (_BYTE)result )
  {
    CbsLanguageFeature::CbsLanguageFeature(&v7, a3);
    CbsLanguageFeature::operator=(a3, a2);
    CbsLanguageFeature::operator=(a2, &v7);
    std::wstring::_Tidy(v8, 1, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    result = CbsLanguageFeature::operator<(a2, a1);
    if ( (_BYTE)result )
    {
      CbsLanguageFeature::CbsLanguageFeature(&v7, a2);
      CbsLanguageFeature::operator=(a2, a1);
      CbsLanguageFeature::operator=(a1, &v7);
      std::wstring::_Tidy(v8, 1, 0LL);
      return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
  }
  return result;
}
