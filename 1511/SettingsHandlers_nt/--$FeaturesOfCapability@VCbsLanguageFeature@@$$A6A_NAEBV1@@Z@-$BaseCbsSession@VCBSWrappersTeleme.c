/*
 * XREFs of ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x180116B44
 * Callers:
 *     ?InstalledLanguageFeatures@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x18011D964 (-InstalledLanguageFeatures@-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA-AV-$ve.c)
 *     ?AllLanguageFeatures@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x1801277F4 (-AllLanguageFeatures@-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA-AV-$vector@V.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1801168F0 (--$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@-$BaseCbsSession@VCBSWra.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall BaseCbsSession<CBSWrappersTelemetryProvider>::FeaturesOfCapability<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int a4,
        unsigned __int8 (__fastcall *a5)(_BYTE *))
{
  __int64 v9; // r12
  _QWORD *v10; // r14
  int v11; // eax
  unsigned int v12; // esi
  __int64 v13; // r14
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v16; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v17; // [rsp+88h] [rbp+10h]

  v17 = a2;
  v16 = 0LL;
  v9 = *a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( a3[3] < 8uLL )
    v10 = a3;
  else
    v10 = (_QWORD *)*a3;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, _QWORD, _QWORD, _DWORD, _DWORD, __int64 *, _DWORD, __int64))(*(_QWORD *)v9 + 144LL))(
          v9,
          a4,
          v10,
          0LL,
          0LL,
          0,
          0,
          &v16,
          0,
          -2LL);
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
    wil::details::in1diag3::Throw_Hr(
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
