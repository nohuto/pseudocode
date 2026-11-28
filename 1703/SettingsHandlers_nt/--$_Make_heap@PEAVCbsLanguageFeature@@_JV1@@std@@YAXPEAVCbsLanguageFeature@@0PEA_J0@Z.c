/*
 * XREFs of ??$_Make_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@0PEA_J0@Z @ 0x18010D39C
 * Callers:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x18010DD24 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x18010C790 (--$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x18010F228 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 */

__int64 __fastcall std::_Make_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // [rsp+20h] [rbp-58h] BYREF
  void *v9; // [rsp+28h] [rbp-50h] BYREF

  v2 = (unsigned __int128)((a2 - a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v4 = ((unsigned __int64)v2 >> 63) + (v2 >> 3);
  result = v4 / 2;
  v6 = v4 / 2;
  if ( v4 / 2 > 0 )
  {
    v7 = a1 + 48 * result;
    do
    {
      v7 -= 48LL;
      --v6;
      CbsLanguageFeature::CbsLanguageFeature(&v8, v7);
      std::_Adjust_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(a1, v6, v4, (__int64)&v8);
      std::wstring::_Tidy(&v9, 1, 0LL);
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    while ( v6 > 0 );
  }
  return result;
}
