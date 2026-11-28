/*
 * XREFs of ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x18011E334
 * Callers:
 *     ??0LanguageFeaturesUninstaller@@QEAA@AEBV?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18012173C (--0LanguageFeaturesUninstaller@@QEAA@AEBV-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@.c)
 *     ??$?0V?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@$06@LanguageFeaturesRegistrar@@QEAA@AEBV?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@AEAY06$$CBW4PayloadType@@@Z @ 0x180136B98 (--$-0V-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@$06@LanguageFeaturesRegistrar@@Q.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x18011E074 (--$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@-$BaseCbsSession@VCBSWra.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall BaseCbsSession<CBSWrappersTelemetryProvider>::FeaturesOfCapability<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int a4,
        unsigned __int8 (__fastcall *a5)(void ***))
{
  __int64 v9; // r15
  _QWORD *v10; // r8
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // r14
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v16; // [rsp+80h] [rbp+8h] BYREF

  v16 = 0LL;
  v9 = *a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( a3[3] < 8uLL )
    v10 = a3;
  else
    v10 = (_QWORD *)*a3;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, _QWORD, _QWORD, _DWORD, _DWORD, __int64 *))(*(_QWORD *)v9 + 144LL))(
          v9,
          a4,
          v10,
          0LL,
          0LL,
          0,
          0,
          &v16);
  if ( v11 == -2146498298 && (a4 & 4) != 0 )
  {
    v12 = a4 & 0xFFFFFFFB;
    v13 = *a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, _QWORD, _QWORD, _DWORD, _DWORD, __int64 *))(*(_QWORD *)v13 + 144LL))(
            v13,
            v12,
            a3,
            0LL,
            0LL,
            0,
            0,
            &v16);
  }
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      67LL,
      (__int64)"shell\\inc\\cbswrappers\\cbssession.h",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  BaseCbsSession<CBSWrappersTelemetryProvider>::CapabilityVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
    (__int64)retaddr,
    a2,
    &v16,
    a5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return a2;
}
