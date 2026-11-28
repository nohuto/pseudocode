/*
 * XREFs of ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x18011E074
 * Callers:
 *     ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x18011E334 (--$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@-$BaseCbsSession@VCBSWrappersTeleme.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x1801213EC (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x180121494 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180128D48 (-_Reserve@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall BaseCbsSession<CBSWrappersTelemetryProvider>::CapabilityVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        unsigned __int8 (__fastcall *a4)(void ***))
{
  unsigned __int8 (__fastcall *v4)(void ***); // r15
  __int64 *v5; // r12
  _QWORD *v6; // rdi
  int v7; // ebx
  __int64 v8; // rbx
  unsigned __int64 v9; // r8
  __int64 v10; // r14
  void **v11; // rdx
  __int64 v12; // rcx
  void **v14; // rax
  void **v15; // rax
  __int64 v16; // [rsp+30h] [rbp-C8h] BYREF
  int v17; // [rsp+38h] [rbp-C0h]
  int v18; // [rsp+3Ch] [rbp-BCh]
  _BYTE v19[8]; // [rsp+40h] [rbp-B8h] BYREF
  void **v20; // [rsp+48h] [rbp-B0h] BYREF
  void **v21; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD *v22; // [rsp+58h] [rbp-A0h]
  __int64 *v23; // [rsp+60h] [rbp-98h]
  unsigned __int8 (__fastcall *v24)(void ***); // [rsp+68h] [rbp-90h]
  __int64 v25; // [rsp+70h] [rbp-88h]
  void **v26; // [rsp+80h] [rbp-78h] BYREF
  void *v27[3]; // [rsp+88h] [rbp-70h] BYREF
  void *v28[4]; // [rsp+A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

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
  v17 = 1;
  v7 = 0;
  while ( !v7 )
  {
    v16 = 0LL;
    v8 = *v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)v8 + 24LL))(v8, 1LL, &v16, v19);
    v18 = v7;
    if ( v7 )
      goto LABEL_19;
    try
    {
      CbsLanguageFeature::CbsLanguageFeature(&v26, &v16);
      if ( v4(&v26) )
      {
        v9 = v6[1];
        if ( (unsigned __int64)&v26 >= v9 || *v6 > (unsigned __int64)&v26 )
        {
          if ( v9 == v6[2] )
            std::vector<CbsLanguageFeature>::_Reserve(v6);
          v12 = v6[1];
          if ( v12 )
          {
            v11 = (void **)&v26;
            goto LABEL_16;
          }
        }
        else
        {
          v10 = ((__int64)&v27[-1] - *v6) / 48;
          if ( v9 == v6[2] )
            std::vector<CbsLanguageFeature>::_Reserve(v6);
          v11 = (void **)(*v6 + 48 * v10);
          v12 = v6[1];
          if ( v12 )
LABEL_16:
            CbsLanguageFeature::CbsLanguageFeature(v12, v11);
        }
        v6[1] += 48LL;
      }
      std::wstring::_Tidy(v27, 1, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    }
    catch ( std::invalid_argument )
    {
      GetCapabilityNameLanguagePair(&v26, &v16);
      v14 = v28;
      if ( v28[3] >= (void *)8 )
        v14 = (void **)v28[0];
      v20 = v14;
      v15 = (void **)&v26;
      if ( v27[2] >= (void *)8 )
        v15 = v26;
      v21 = v15;
      CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand<unsigned short const *,unsigned short const *>(
        &v21,
        &v20);
      std::wstring::_Tidy(v28, 1, 0LL);
      std::wstring::_Tidy((void **)&v26, 1, 0LL);
      v7 = v18;
      v6 = v22;
      v5 = v23;
      v4 = v24;
    }
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      132LL,
      (__int64)"shell\\inc\\cbswrappers\\cbssession.h",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  return v6;
}
