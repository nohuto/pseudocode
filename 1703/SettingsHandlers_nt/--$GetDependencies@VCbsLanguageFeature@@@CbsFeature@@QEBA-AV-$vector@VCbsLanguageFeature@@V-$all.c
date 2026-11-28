/*
 * XREFs of ??$GetDependencies@VCbsLanguageFeature@@@CbsFeature@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x18011806C
 * Callers:
 *     ?GetDependencies@CbsLanguageFeature@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x180119D34 (-GetDependencies@CbsLanguageFeature@@QEBA-AV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLangu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18010F2D0 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180116458 (-_Reserve@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall CbsFeature::GetDependencies<CbsLanguageFeature>(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rbx
  int v4; // eax
  __int64 v5; // rbx
  int v6; // ebx
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v10; // [rsp+70h] [rbp+20h] BYREF
  __int64 *v11; // [rsp+78h] [rbp+28h]
  __int64 v12; // [rsp+80h] [rbp+30h] BYREF
  __int64 v13; // [rsp+88h] [rbp+38h] BYREF

  v11 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v13 = 0LL;
  v3 = *a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 120LL))(v3, &v13);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      75LL,
      (__int64)"shell\\inc\\cbswrappers\\cbsfeature.h",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  do
  {
    v12 = 0LL;
    v10 = 1;
    v5 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, unsigned int *))(*(_QWORD *)v5 + 24LL))(
           v5,
           v10,
           &v12,
           &v10);
    if ( !v6 )
    {
      if ( a2[1] == a2[2] )
        std::vector<CbsLanguageFeature>::_Reserve(a2);
      v7 = a2[1];
      if ( v7 )
        CbsLanguageFeature::CbsLanguageFeature(v7, &v12);
      a2[1] += 48LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  while ( !v6 );
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      88LL,
      (__int64)"shell\\inc\\cbswrappers\\cbsfeature.h",
      (const char *)(unsigned int)v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return a2;
}
