/*
 * XREFs of ?EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x180195C4C
 * Callers:
 *     ?DoGetValueAsyncWork@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAXXZ @ 0x180195C20 (-DoGetValueAsyncWork@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180049E14 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x180055F78 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@_ea_180055F78.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067FB0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x1800AB384 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_78304fa1fdd572e2ab51f23c1c705.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180195734 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180195778 (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801957B0 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ?GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUPenLaunchableAppInfo@12@@Z @ 0x180196014 (-GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PE.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateApplications(
        SystemSettings::PenSettings::EnumerateModernAppsSingleton *this,
        const unsigned __int16 *a2)
{
  SystemSettings::PenSettings::EnumerateModernAppsSingleton *v2; // r14
  __int64 *v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  const char *v10; // r9
  __int64 v11; // rbx
  int v12; // eax
  struct SystemSettings::PenSettings::PenLaunchableAppInfo *v13; // r9
  int AppInfo; // eax
  void **v15; // rax
  unsigned int i; // esi
  char v18; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+28h] [rbp-D0h] BYREF
  SystemSettings::PenSettings *v20; // [rsp+30h] [rbp-C8h] BYREF
  struct Windows::Internal::StateRepository::IApplication *v21; // [rsp+38h] [rbp-C0h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B0h] BYREF
  _BYTE *v24[4]; // [rsp+50h] [rbp-A8h] BYREF
  void *v25[4]; // [rsp+70h] [rbp-88h] BYREF
  void *v26[4]; // [rsp+90h] [rbp-68h] BYREF
  char v27; // [rsp+B0h] [rbp-48h]
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v24[1] = (_BYTE *)-2LL;
  v2 = this;
  v24[0] = this;
  v23 = 0LL;
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    (HSTRING *)&hstringHeader,
                    (const unsigned __int16 (*)[45])a2);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
         *v3,
         &v23);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x60,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_24;
  }
  v19 = 0LL;
  v6 = v23;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 320LL))(v6, 0LL, &v19);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 98LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)v7);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    goto LABEL_24;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 56LL))(v19, &v22);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = 100LL;
    goto LABEL_5;
  }
  v21 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.ApplicationResourceResolver",
    0x3Du,
    0x3Cu);
  v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
         v29,
         (__int64 *)&v21);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x6A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    goto LABEL_6;
  }
  try
  {
    for ( i = 0; i < v22; ++i )
    {
      v20 = 0LL;
      v11 = v19;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::PenSettings **))(*(_QWORD *)v11 + 48LL))(
              v11,
              i,
              &v20);
      if ( v12 >= 0 )
      {
        v25[3] = (void *)7;
        v25[2] = 0LL;
        LOWORD(v25[0]) = 0;
        v26[3] = (void *)7;
        v26[2] = 0LL;
        LOWORD(v26[0]) = 0;
        v27 = 0;
        AppInfo = SystemSettings::PenSettings::GetAppInfo(
                    v20,
                    v21,
                    (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)v25,
                    v13);
        if ( AppInfo >= 0 )
        {
          if ( v27 )
          {
            AcquireSRWLockExclusive((PSRWLOCK)v2 + 28);
            v24[2] = (char *)v2 + 224;
            v15 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)v2 + 26, (__int64)v25);
            if ( v15 != v26 )
              std::wstring::assign(v15, v26, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
            if ( v2 != (SystemSettings::PenSettings::EnumerateModernAppsSingleton *)-224LL )
              ReleaseSRWLockExclusive((PSRWLOCK)v2 + 28);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            116LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
            (const char *)(unsigned int)AppInfo);
        }
        std::wstring::_Tidy(v26, 1, 0LL);
        std::wstring::_Tidy(v25, 1, 0LL);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          113LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
          (const char *)(unsigned int)v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x7E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      v10);
    v2 = (SystemSettings::PenSettings::EnumerateModernAppsSingleton *)v24[0];
  }
  v18 = 1;
  v24[0] = &v18;
  SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___(
    (__int64)v2 + 40,
    v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v5 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return v5;
}
