/*
 * XREFs of ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@23@@Z @ 0x180009A9C
 * Callers:
 *     ?SvcInit@@YAJKPEAPEAG@Z @ 0x18007581C (-SvcInit@@YAJKPEAPEAG@Z.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1800CF424 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1800CF53C (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800CF9D0 (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x180017ED4 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001E638 (-Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180073160 (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5234 (-InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CLifetimeManager::InitializeComponent(_BYTE *a1, int a2)
{
  int v4; // eax
  __int64 result; // rax
  int v6; // eax
  wil *v7; // rcx
  int v8; // [rsp+20h] [rbp-168h]
  int v9; // [rsp+20h] [rbp-168h]
  int v10; // [rsp+30h] [rbp-158h] BYREF
  Microsoft::Diagnostics::CLifetimeManager *v11; // [rsp+38h] [rbp-150h]
  __int64 v12; // [rsp+40h] [rbp-148h]
  unsigned __int16 Src[16]; // [rsp+48h] [rbp-140h] BYREF
  _BYTE v14[40]; // [rsp+68h] [rbp-120h] BYREF
  _BYTE v15[224]; // [rsp+90h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v12 = -2LL;
  v11 = (Microsoft::Diagnostics::CLifetimeManager *)a1;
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
    Microsoft::Diagnostics::CBlackBox::Initialize((Microsoft::Diagnostics::CBlackBox *)(a1 + 112));
    v4 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x74,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v4,
        v9);
    }
    else
    {
      std::wstring::wstring(Src, L"AllowAllTelClientSyntheticEvents");
      a1[830] = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(Src);
      std::wstring::_Tidy_deallocate_only(Src);
      if ( a2 != 2 )
      {
        if ( !a2 )
        {
          std::wstring::wstring(v14, L"RunAsAgent");
          std::wstring::wstring(Src, (void *)L"%DiagtrackRegistryRoot%");
          v10 = 0;
          Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v15, &v10, Src, v14);
          std::wstring::_Tidy_deallocate_only(Src);
          std::wstring::_Tidy_deallocate_only(v14);
          a1[826] = (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v15) == 1;
          Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v15);
        }
        goto LABEL_8;
      }
    }
    a1[826] = 1;
LABEL_8:
    if ( a1[826] )
      result = Microsoft::Diagnostics::CLifetimeManager::InitializeAgent((Microsoft::Diagnostics::CLifetimeManager *)a1);
    else
      result = Microsoft::Diagnostics::CLifetimeManager::InitializeHost((Microsoft::Diagnostics::CLifetimeManager *)a1);
  }
  catch ( ... )
  {
    v6 = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent(v11);
    v7 = retaddr;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v6,
        v8);
    return (unsigned int)wil::ResultFromCaughtException(v7);
  }
  return result;
}
