/*
 * XREFs of ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x180187324
 * Callers:
 *     ??0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801848A4 (--0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@YA?AV?$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@0@XZ @ 0x180008E30 (--$make_shared@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@YA-AV-$shared_ptr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18008944C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@G@Z @ 0x18017E270 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18017E270.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G$$QEAV10@@Z @ 0x18017E2AC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18017E2AC.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18018004C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ??4?$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180186708 (--4-$shared_ptr@VCAccountEnthusiastData@WorkplaceHandlers@SystemSettings@@@std@@QEAAAEAV01@$$QEA.c)
 *     ?SetEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z @ 0x1801875A0 (-SetEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z.c)
 *     ?SetEnrollmentIDWithBraces@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z @ 0x1801875D8 (-SetEnrollmentIDWithBraces@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAXQEBG@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID(void)
{
  _QWORD *v0; // rax
  __int64 v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  OLECHAR **v7; // rdi
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rax
  const unsigned __int16 *v12; // rcx
  _QWORD *v14; // [rsp+28h] [rbp-39h] BYREF
  __int64 v15; // [rsp+30h] [rbp-31h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-29h] BYREF
  std::_Ref_count_base *v17; // [rsp+40h] [rbp-21h]
  __int64 v18; // [rsp+48h] [rbp-19h]
  unsigned __int16 *v19[4]; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v20[4]; // [rsp+70h] [rbp+Fh] BYREF
  _QWORD v21[4]; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v18 = -2LL;
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    v0 = std::make_shared<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>(&bstrString);
    std::shared_ptr<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>::operator=(v1, (__int64)v0);
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
  }
  v15 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v2 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(EEDBManagerSingleton + 144))(
         &EEDBManagerSingleton,
         8289LL,
         &v15);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      53LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_16;
  }
  v4 = v15;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v4 + 24LL))(v4, &v14);
  if ( v3 )
    goto LABEL_16;
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
LABEL_15:
    v3 = 0;
    goto LABEL_16;
  }
  bstrString = 0LL;
  v5 = v14;
  v6 = *v14;
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&bstrString);
  v8 = (*(__int64 (__fastcall **)(_QWORD *, OLECHAR **))(v6 + 32))(v5, v7);
  v3 = v8;
  if ( v8 >= 0 )
  {
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::SetEnrollmentID((const unsigned __int16 *const)bstrString);
    v9 = std::wstring::wstring((__int64)v21);
    v11 = std::operator+<unsigned short>(v20, v10, v9);
    std::operator+<unsigned short>(v19, v11);
    std::wstring::_Tidy(v20, 1, 0LL);
    std::wstring::_Tidy(v21, 1, 0LL);
    v12 = (const unsigned __int16 *)v19;
    if ( v19[3] >= (unsigned __int16 *)8 )
      v12 = v19[0];
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::SetEnrollmentIDWithBraces(v12);
    std::wstring::_Tidy(v19, 1, 0LL);
    if ( bstrString )
      SysFreeString(bstrString);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    63LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
    (const char *)(unsigned int)v8);
  if ( bstrString )
    SysFreeString(bstrString);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v3;
}
