/*
 * XREFs of ??$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18010D988
 * Callers:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x18010DD24 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x18010C790 (--$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x18010F228 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x18010FBF4 (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 */

__int64 __fastcall std::_Pop_heap_0<CbsLanguageFeature *,CbsLanguageFeature>(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  void *v6; // [rsp+28h] [rbp-40h] BYREF

  CbsLanguageFeature::CbsLanguageFeature(&v5, a2 - 48);
  CbsLanguageFeature::operator=(a2 - 48, a1);
  std::_Adjust_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(a1, 0LL, (a2 - a1 - 48) / 48, (__int64)&v5);
  std::wstring::_Tidy(&v6, 1, 0LL);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
}
