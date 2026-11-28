/*
 * XREFs of ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18004EC80
 * Callers:
 *     ?OnShellHookMessage@XamlLauncher@@UEAAJ_K_J@Z @ 0x1800FCB90 (-OnShellHookMessage@XamlLauncher@@UEAAJ_K_J@Z.c)
 *     ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ @ 0x1800FCC20 (-HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ.c)
 *     ?OnIdleStateChanged@XamlLauncher@@UEAAJH@Z @ 0x1803FC120 (-OnIdleStateChanged@XamlLauncher@@UEAAJH@Z.c)
 *     ?OnStartButtonPressed@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x1803FC1A0 (-OnStartButtonPressed@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERDISMI.c)
 * Callees:
 *     ?AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ @ 0x1800344E4 (-AdjustMonitorConnectedIfNeeded@ImmersiveMonitorHelper@@QEAAJXZ.c)
 *     ?DismissPopupMenu@@YA_NI@Z @ 0x180043B4C (-DismissPopupMenu@@YA_NI@Z.c)
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18004EE80 (-ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Instance@CommonStartTelemetry@@KAPEAV1@XZ @ 0x1803FBA30 (-Instance@CommonStartTelemetry@@KAPEAV1@XZ.c)
 *     ?LauncherOpened_@CommonStartTelemetry@@QEAAXIIW4Mode@LauncherTelemetry@@@Z @ 0x1803FBCF4 (-LauncherOpened_@CommonStartTelemetry@@QEAAXIIW4Mode@LauncherTelemetry@@@Z.c)
 */

__int64 __fastcall XamlLauncher::ShowStartView(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD); // rax
  int started; // eax
  unsigned int v11; // ebx
  wil::TraceLoggingProvider *v13; // rax
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 248) )
    return 2147943568LL;
  DismissPopupMenu();
  if ( *(_BYTE *)(a1 + 228) )
  {
    v13 = CommonStartTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v13) )
    {
      CommonStartTelemetry::Instance();
      CommonStartTelemetry::LauncherOpened_(v14, a2, a3, 3LL);
    }
    return 0LL;
  }
  if ( IsPPIEdition() )
    return 0LL;
  if ( a2 == 11
    || (v6 = ImmersiveMonitorHelper::AdjustMonitorConnectedIfNeeded(*(ImmersiveMonitorHelper **)(a1 + 96)),
        v7 = v6,
        v6 >= 0) )
  {
    v8 = *(_QWORD *)(a1 + 248);
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 48LL);
    if ( v9 == XamlLauncherState::ShowStartView )
      started = XamlLauncherState::ShowStartView(v8, a2, a3);
    else
      started = v9(v8, a2, a3);
    v11 = started;
    if ( started >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)started,
      v15);
    return v11;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v6,
      v15);
    return v7;
  }
}
