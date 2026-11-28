/*
 * XREFs of ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x1801AD778
 * Callers:
 *     ?CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x1801A6898 (-CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentE.c)
 *     ??0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801AAD58 (--0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@YA?AV?$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@0@XZ @ 0x180016F28 (--$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@YA-AV-$shared_ptr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@G@Z @ 0x1801ACA18 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1801ACA18.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G$$QEAV10@@Z @ 0x1801ACA50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1801ACA50.c)
 *     ??4?$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801ACB3C (--4-$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@QEAAAEAV01@$$QEA.c)
 */

// Hidden C++ exception states: #wind=9
__int64 SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID(void)
{
  _QWORD *v0; // rax
  __int64 v1; // rcx
  __int64 DatabaseManagerInstance; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rdx
  void **v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rax
  const WCHAR *v12; // rcx
  BSTR bstrString; // [rsp+28h] [rbp-39h] BYREF
  std::_Ref_count_base *v15; // [rsp+30h] [rbp-31h]
  __int64 v16; // [rsp+38h] [rbp-29h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-21h] BYREF
  PCNZWCH sourceString[4]; // [rsp+50h] [rbp-11h] BYREF
  void *v19[4]; // [rsp+70h] [rbp+Fh] BYREF
  void *v20[4]; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v17[1] = -2LL;
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    v0 = std::make_shared<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>(&bstrString);
    std::shared_ptr<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>::operator=(v1, (__int64)v0);
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
  }
  v17[0] = 0LL;
  v16 = 0LL;
  DatabaseManagerInstance = GetDatabaseManagerInstance();
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)DatabaseManagerInstance + 32LL))(
         DatabaseManagerInstance,
         8289LL,
         v17);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_23;
  }
  v5 = v17[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v16);
  if ( v4 )
    goto LABEL_23;
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
LABEL_22:
    v4 = 0;
    goto LABEL_23;
  }
  bstrString = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v16 + 32LL))(v16, &bstrString);
  v4 = v6;
  if ( v6 >= 0 )
  {
    v7 = -1LL;
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( bstrString[v8] );
      WindowsCreateString(
        bstrString,
        v8,
        (HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8));
    }
    v9 = std::wstring::wstring(v20, (void **)bstrString);
    v11 = std::operator+<unsigned short>(v19, v10, v9);
    std::operator+<unsigned short>(sourceString, v11);
    std::wstring::_Tidy(v19, 1, 0LL);
    std::wstring::_Tidy(v20, 1, 0LL);
    v12 = (const WCHAR *)sourceString;
    if ( sourceString[3] >= (PCNZWCH)8 )
      v12 = sourceString[0];
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
    {
      do
        ++v7;
      while ( v12[v7] );
      WindowsCreateString(
        v12,
        v7,
        (HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 16));
    }
    std::wstring::_Tidy((void **)sourceString, 1, 0LL);
    if ( bstrString )
      SysFreeString(bstrString);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x3F,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
    (const char *)(unsigned int)v6);
  if ( bstrString )
    SysFreeString(bstrString);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  return v4;
}
