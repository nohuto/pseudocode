/*
 * XREFs of ?GetAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUPenLaunchableAppInfo@12@@Z @ 0x180196014
 * Callers:
 *     ?EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x180195C4C (-EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A0A8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067FB0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x180196BCC (-GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@W.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::PenSettings::GetAppInfo(
        SystemSettings::PenSettings *this,
        struct Windows::Internal::StateRepository::IApplication *a2,
        void **a3,
        struct SystemSettings::PenSettings::PenLaunchableAppInfo *a4)
{
  int LaunchableAppInfo; // eax
  unsigned int v7; // ebx
  char v8; // al
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  WCHAR *StringRawBuffer; // rax
  const char *v15; // r9
  __int64 result; // rax
  HSTRING string; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-90h]
  __int64 v21; // [rsp+40h] [rbp-88h]
  void *v22[4]; // [rsp+50h] [rbp-78h] BYREF
  void *v23[4]; // [rsp+70h] [rbp-58h] BYREF
  char v24; // [rsp+90h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v21 = -2LL;
  v22[3] = (void *)7;
  v22[2] = 0LL;
  LOWORD(v22[0]) = 0;
  v23[3] = (void *)7;
  v23[2] = 0LL;
  LOWORD(v23[0]) = 0;
  v24 = 0;
  LaunchableAppInfo = SystemSettings::PenSettings::GetLaunchableAppInfo(
                        this,
                        a2,
                        (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)v22,
                        a4);
  v7 = LaunchableAppInfo;
  if ( LaunchableAppInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
      (const char *)(unsigned int)LaunchableAppInfo);
    goto LABEL_17;
  }
  v8 = v24;
  if ( v24 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v9 = (*(__int64 (__fastcall **)(SystemSettings::PenSettings *, __int64 *))(*(_QWORD *)this + 96LL))(this, &v18);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
        (const char *)(unsigned int)v9);
LABEL_6:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      goto LABEL_17;
    }
    v19 = 0LL;
    v10 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 128LL))(v10, &v19);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
        (const char *)(unsigned int)v11);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_6;
    }
    v12 = v19;
    WindowsDeleteString(0LL);
    string = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 128LL))(v12, &string);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
        (const char *)(unsigned int)v13);
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_9;
    }
    try
    {
      if ( a3 != v23 )
        std::wstring::assign(a3, v23, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign(a3 + 4, StringRawBuffer);
    }
    catch ( ... )
    {
      v20 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x36,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pensingletons.cpp",
              v15);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v7 = v20;
LABEL_17:
      std::wstring::_Tidy(v23, 1, 0LL);
      std::wstring::_Tidy(v22, 1, 0LL);
      result = v7;
    }
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v8 = v24;
  }
  *((_BYTE *)a3 + 64) = v8;
  v7 = 0;
  goto LABEL_17;
}
