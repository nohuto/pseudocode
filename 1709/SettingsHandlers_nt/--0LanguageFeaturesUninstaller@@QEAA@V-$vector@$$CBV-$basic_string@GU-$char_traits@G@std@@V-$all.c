/*
 * XREFs of ??0LanguageFeaturesUninstaller@@QEAA@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180121844
 * Callers:
 *     wil::ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389___ @ 0x18011E7B4 (wil--ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180067E40 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ??0?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x180120E1C (--0-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z.c)
 *     ??0LanguageFeaturesUninstaller@@QEAA@AEBV?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18012173C (--0LanguageFeaturesUninstaller@@QEAA@AEBV-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall LanguageFeaturesUninstaller::LanguageFeaturesUninstaller(_QWORD *a1, _QWORD *a2)
{
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF
  _QWORD *v6; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v7; // [rsp+58h] [rbp+10h]
  _QWORD *v8; // [rsp+60h] [rbp+18h]

  v7 = a2;
  v6 = a1;
  v8 = v5;
  v5[0] = *a2;
  v5[1] = a2[1];
  v5[2] = a2[2];
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  BaseCbsSession<CBSWrappersTelemetryProvider>::BaseCbsSession<CBSWrappersTelemetryProvider>((__int64 *)&v6);
  LanguageFeaturesUninstaller::LanguageFeaturesUninstaller(a1, (__int64 *)&v6, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  std::vector<std::wstring const>::_Tidy((__int64)a2);
  return a1;
}
