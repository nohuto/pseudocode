/*
 * XREFs of ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z @ 0x1801DDD88
 * Callers:
 *     ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x1801DDAAC (-GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV-$m.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18001CF28 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067FB0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x180196BCC (-GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@W.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::GetModernAppInfo(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Internal::StateRepository::IApplication *a2,
        void **a3,
        struct SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *a4)
{
  int LaunchableAppInfo; // eax
  unsigned int v6; // ebx
  char v7; // al
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  const char *v10; // r9
  __int64 result; // rax
  void *v12[4]; // [rsp+40h] [rbp-78h] BYREF
  void *v13[4]; // [rsp+60h] [rbp-58h] BYREF
  char v14; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v12[3] = (void *)7;
  v12[2] = 0LL;
  LOWORD(v12[0]) = 0;
  v13[3] = (void *)7;
  v13[2] = 0LL;
  LOWORD(v13[0]) = 0;
  v14 = 0;
  LaunchableAppInfo = SystemSettings::PenSettings::GetLaunchableAppInfo(
                        this,
                        a2,
                        (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)v12,
                        a4);
  v6 = LaunchableAppInfo;
  if ( LaunchableAppInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xDB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)LaunchableAppInfo);
    goto LABEL_11;
  }
  v7 = v14;
  if ( v14 )
  {
    try
    {
      *((_DWORD *)a3 + 24) = 0;
      if ( a3 != v12 )
        std::wstring::assign(a3, v12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( a3 + 8 != v13 )
        std::wstring::assign(a3 + 8, v13, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v8 = std::wstring::c_str(v13);
      v9 = std::wstring::c_str(v12);
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        "na",
        0xE4u,
        "GetInstalledModernApps: AppId=%ws, FriendlyName=%ws",
        v9,
        v8);
      v7 = v14;
    }
    catch ( ... )
    {
      v6 = wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0xE6,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
             v10);
LABEL_11:
      std::wstring::_Tidy(v13, 1, 0LL);
      std::wstring::_Tidy(v12, 1, 0LL);
      result = v6;
    }
  }
  *((_BYTE *)a3 + 100) = v7;
  v6 = 0;
  goto LABEL_11;
}
