/*
 * XREFs of ?GetActualPayloadState@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AW4PayloadState@@AEBVCbsLanguageFeature@@@Z @ 0x180119BF8
 * Callers:
 *     ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x180119F2C (-GetMetadata@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA-.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?Language@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801118EC (-Language@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?State@CbsFeature@@QEBA?AW4PayloadState@@XZ @ 0x1801128E4 (-State@CbsFeature@@QEBA-AW4PayloadState@@XZ.c)
 *     ?CreateFromId@CbsLanguageSessionFactory@@QEBA?AV?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@PEBG@Z @ 0x180119AD4 (-CreateFromId@CbsLanguageSessionFactory@@QEBA-AV-$BaseCbsLanguageSession@VCBSWrappersTelemetryPr.c)
 *     ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x18011A9E4 (-RetrieveSessionId@SessionIdStore@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?Status@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA?AUCbsSessionStatus@@XZ @ 0x18011ABFC (-Status@-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA-AUCbsSessionStatus@@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetActualPayloadState(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  int v4; // edi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  _BYTE v9[4]; // [rsp+20h] [rbp-60h] BYREF
  int v10; // [rsp+24h] [rbp-5Ch]
  __int64 v11[2]; // [rsp+28h] [rbp-58h] BYREF
  void *v12[3]; // [rsp+38h] [rbp-48h] BYREF
  void *v13[4]; // [rsp+58h] [rbp-28h] BYREF

  v11[1] = -2LL;
  result = CbsFeature::State((_QWORD *)a2);
  v4 = 2;
  if ( (unsigned int)(result - 3) > 2 )
  {
    v5 = CbsLanguageFeature::Language(a2, v13);
    SessionIdStore::RetrieveSessionId(v6, v12, *(unsigned int *)(a2 + 40), v5);
    std::wstring::_Tidy(v13, 1, 0LL);
    v8 = 0;
    if ( v12[2] )
    {
      CbsLanguageSessionFactory::CreateFromId(v7, v11);
      BaseCbsSession<CBSWrappersTelemetryProvider>::Status(v11, v9);
      if ( v9[0] )
      {
        if ( v10 >= 0 )
          v4 = 0;
        v8 = v4;
      }
      else
      {
        v8 = 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    }
    std::wstring::_Tidy(v12, 1, 0LL);
    return v8;
  }
  return result;
}
