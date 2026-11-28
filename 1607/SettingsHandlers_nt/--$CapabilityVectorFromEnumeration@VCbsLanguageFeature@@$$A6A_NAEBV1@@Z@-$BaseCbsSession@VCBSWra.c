/*
 * XREFs of ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x180123AD8
 * Callers:
 *     ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x180123D84 (--$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@-$BaseCbsSession@VCBSWrappersTeleme.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x180127038 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1801270F0 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x180127A48 (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x1801306F0 (-_Reserve@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall BaseCbsSession<CBSWrappersTelemetryProvider>::CapabilityVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        unsigned __int8 (__fastcall *a4)(_BYTE *))
{
  unsigned __int8 (__fastcall *v4)(_BYTE *); // r15
  __int64 *v5; // r12
  _QWORD *v6; // rdi
  int v7; // ebx
  __int64 v8; // rbx
  unsigned __int64 v9; // r8
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rcx
  const unsigned __int16 *v14; // rbx
  const unsigned __int16 *v15; // rdi
  wil::TraceLoggingProvider *v16; // rax
  CBSWrappersTelemetryProvider *v17; // rcx
  __int64 v18; // [rsp+30h] [rbp-E8h] BYREF
  int v19; // [rsp+38h] [rbp-E0h]
  int v20; // [rsp+3Ch] [rbp-DCh]
  _BYTE v21[8]; // [rsp+40h] [rbp-D8h] BYREF
  _QWORD *v22; // [rsp+48h] [rbp-D0h]
  __int64 *v23; // [rsp+50h] [rbp-C8h]
  unsigned __int8 (__fastcall *v24)(_BYTE *); // [rsp+58h] [rbp-C0h]
  __int64 v25; // [rsp+60h] [rbp-B8h]
  _BYTE v26[56]; // [rsp+68h] [rbp-B0h] BYREF
  _QWORD v27[4]; // [rsp+A0h] [rbp-78h] BYREF
  _QWORD v28[4]; // [rsp+C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v25 = -2LL;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  v22 = a2;
  v23 = a3;
  v24 = a4;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v19 = 1;
  v7 = 0;
  while ( !v7 )
  {
    v18 = 0LL;
    v8 = *v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, 1LL, &v18, v21);
    v20 = v7;
    if ( !v7 )
    {
      try
      {
        CbsLanguageFeature::CbsLanguageFeature(v26, &v18);
        if ( v4(v26) )
        {
          v9 = v6[1];
          if ( (unsigned __int64)v26 >= v9 || *v6 > (unsigned __int64)v26 )
          {
            if ( v9 == v6[2] )
              std::vector<CbsLanguageFeature>::_Reserve(v6);
            v12 = v6[1];
            if ( v12 )
              CbsLanguageFeature::CbsLanguageFeature(v12, v26);
          }
          else
          {
            v10 = (__int64)&v26[-*v6] / 48;
            if ( v9 == v6[2] )
              std::vector<CbsLanguageFeature>::_Reserve(v6);
            v11 = v6[1];
            if ( v11 )
              CbsLanguageFeature::CbsLanguageFeature(v11, *v6 + 48 * v10);
          }
          v6[1] += 48LL;
        }
        CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v26);
      }
      catch ( std::invalid_argument )
      {
        GetCapabilityNameLanguagePair(v27, &v18);
        v14 = (const unsigned __int16 *)v28;
        if ( v28[3] >= 8uLL )
          v14 = (const unsigned __int16 *)v28[0];
        v15 = (const unsigned __int16 *)v27;
        if ( v27[3] >= 8uLL )
          v15 = (const unsigned __int16 *)v27[0];
        v16 = CBSWrappersTelemetryProvider::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v16) )
        {
          CBSWrappersTelemetryProvider::Instance();
          CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand_(v17, v15, v14);
        }
        std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v27);
        v7 = v20;
        v6 = v22;
        v5 = v23;
        v4 = v24;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x84,
      (__int64)"shell\\inc\\cbswrappers\\cbssession.h",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  return v6;
}
