/*
 * XREFs of ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@23@@Z @ 0x180066FE4
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180004000 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180032D1C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180032E24 (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180032AF0 (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z @ 0x18005DE14 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180066BA4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800935C4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180094900 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeComponent(_BYTE *a1, int a2)
{
  int v4; // eax
  HKEY v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 result; // rax
  int v11; // eax
  wil *v12; // rcx
  unsigned int v13; // [rsp+28h] [rbp-160h]
  int v14; // [rsp+30h] [rbp-158h] BYREF
  Microsoft::Diagnostics::LifetimeManager *v15; // [rsp+38h] [rbp-150h]
  __int64 v16; // [rsp+40h] [rbp-148h]
  unsigned __int16 v17[16]; // [rsp+48h] [rbp-140h] BYREF
  char v18[40]; // [rsp+68h] [rbp-120h] BYREF
  _BYTE v19[224]; // [rsp+90h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v16 = -2LL;
  v15 = (Microsoft::Diagnostics::LifetimeManager *)a1;
  try
  {
    if ( wil::details::g_pfnLoggingCallback
      && (char *)wil::details::g_pfnLoggingCallback != (char *)Microsoft::Diagnostics::ResultLoggingCallback )
    {
      __fastfail(7u);
    }
    wil::details::g_pfnLoggingCallback = (void (*)(const struct wil::FailureInfo *))Microsoft::Diagnostics::ResultLoggingCallback;
    if ( wil::g_pfnResultFromCaughtException
      && (char *)wil::g_pfnResultFromCaughtException != (char *)Microsoft::Diagnostics::ResultFromCaughtException )
    {
      __fastfail(7u);
    }
    wil::g_pfnResultFromCaughtException = (int (*)(void))Microsoft::Diagnostics::ResultFromCaughtException;
    Microsoft::Diagnostics::BlackBox::Initialize((Microsoft::Diagnostics::BlackBox *)(a1 + 112));
    v4 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
    v5 = (HKEY)retaddr;
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        101LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v4);
    Microsoft::Diagnostics::Utils::Registry::SetBinary(
      v5,
      L"%DiagtrackRegistryRoot%",
      (const WCHAR *)L"Capabilities",
      &byte_18026D668,
      8u,
      v13);
    std::wstring::wstring((char *)v17, L"AllowAllTelClientSyntheticEvents");
    a1[878] = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v17);
    std::wstring::_Tidy_deallocate((__int64)v17);
    if ( a2 == 2 )
    {
      a1[874] = 1;
    }
    else if ( !a2 )
    {
      std::wstring::wstring(v18, L"RunAsAgent");
      std::wstring::wstring((char *)v17, L"%DiagtrackRegistryRoot%");
      v14 = 0;
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
        (unsigned int)v19,
        (unsigned int)&v14,
        (unsigned int)v17,
        (unsigned int)v18,
        0);
      std::wstring::_Tidy_deallocate((__int64)v17);
      std::wstring::_Tidy_deallocate((__int64)v18);
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v19);
      a1[874] = v6 == 1;
      Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
        (struct Microsoft::Diagnostics::ISettingReceiver *)v19,
        v7,
        v8,
        v9);
    }
    if ( a1[874] )
      result = Microsoft::Diagnostics::LifetimeManager::InitializeAgent((Microsoft::Diagnostics::LifetimeManager *)a1);
    else
      result = Microsoft::Diagnostics::LifetimeManager::InitializeHost((Microsoft::Diagnostics::LifetimeManager *)a1);
  }
  catch ( ... )
  {
    v11 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(v15);
    v12 = retaddr;
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        128LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v11);
    return (unsigned int)wil::ResultFromCaughtException(v12);
  }
  return result;
}
