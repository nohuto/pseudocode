/*
 * XREFs of ??0LanguageFeaturesUninstaller@@QEAA@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18010F578
 * Callers:
 *     wil::ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389___ @ 0x18010C434 (wil--ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ??0?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x18010EC58 (--0-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z.c)
 *     ?InstalledLanguageFeatures@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x18011170C (-InstalledLanguageFeatures@-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA-AV-$ve.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall LanguageFeaturesUninstaller::LanguageFeaturesUninstaller(__int64 a1, __int64 a2)
{
  __int128 v5; // [rsp+30h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-10h]
  __int64 v7; // [rsp+80h] [rbp+30h] BYREF
  __int128 *v8; // [rsp+88h] [rbp+38h]

  v8 = &v5;
  v5 = *(_OWORD *)a2;
  v6 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  BaseCbsSession<CBSWrappersTelemetryProvider>::BaseCbsSession<CBSWrappersTelemetryProvider>(&v7);
  *(_OWORD *)a1 = v5;
  *(_QWORD *)(a1 + 16) = v6;
  v5 = 0LL;
  v6 = 0LL;
  BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::InstalledLanguageFeatures(&v7, a1 + 24);
  std::vector<std::wstring const>::_Tidy((__int64)&v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  std::vector<std::wstring const>::_Tidy(a2);
  return a1;
}
