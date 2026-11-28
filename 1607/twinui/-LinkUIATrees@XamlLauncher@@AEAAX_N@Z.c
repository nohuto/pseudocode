/*
 * XREFs of ?LinkUIATrees@XamlLauncher@@AEAAX_N@Z @ 0x18004E69C
 * Callers:
 *     ?OnCortanaWithoutStartShowing@XamlLauncher@@UEAAXXZ @ 0x18004E900 (-OnCortanaWithoutStartShowing@XamlLauncher@@UEAAXXZ.c)
 *     ?OnDeviceUnlockedWithLauncherAndCortanaShowing@XamlLauncher@@UEAAXXZ @ 0x18004E920 (-OnDeviceUnlockedWithLauncherAndCortanaShowing@XamlLauncher@@UEAAXXZ.c)
 *     ?OnLauncherHide@XamlLauncher@@UEAAXXZ @ 0x18004E940 (-OnLauncherHide@XamlLauncher@@UEAAXXZ.c)
 * Callees:
 *     ??$UnlinkingUIATrees@II@StartWindowTelemetry@@SAX$$QEAI0@Z @ 0x18003EE08 (--$UnlinkingUIATrees@II@StartWindowTelemetry@@SAX$$QEAI0@Z.c)
 *     ??$LinkingUIATrees@II@StartWindowTelemetry@@SAX$$QEAI0@Z @ 0x180043AA0 (--$LinkingUIATrees@II@StartWindowTelemetry@@SAX$$QEAI0@Z.c)
 *     ?GetWindowHandle@CCortanaExperienceManager@@UEAAJPEA_K@Z @ 0x18004C960 (-GetWindowHandle@CCortanaExperienceManager@@UEAAJPEA_K@Z.c)
 *     ?GetWindowHandle@CStartExperienceManager@@UEAAJPEA_K@Z @ 0x1800516A0 (-GetWindowHandle@CStartExperienceManager@@UEAAJPEA_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall XamlLauncher::LinkUIATrees(XamlLauncher *this, char a2)
{
  CCortanaExperienceManager *v3; // rcx
  __int64 (__fastcall *v4)(CCortanaExperienceManager *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *); // r8
  int v5; // eax
  const char *v6; // r9
  CStartExperienceManager *v7; // rcx
  int v8; // eax
  int WindowHandle; // eax
  CStartExperienceManager *v10; // rcx
  int v11; // eax
  const char *v12; // r9
  const char *v13; // r9
  HWND v14[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  int v16; // [rsp+40h] [rbp+10h] BYREF
  int v17; // [rsp+50h] [rbp+20h] BYREF
  HWND hWnd; // [rsp+58h] [rbp+28h] BYREF

  v14[0] = 0LL;
  v3 = (CCortanaExperienceManager *)*((_QWORD *)this + 12);
  hWnd = 0LL;
  if ( v3 && *((_QWORD *)this + 11) )
  {
    v4 = *(__int64 (__fastcall **)(CCortanaExperienceManager *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v3 + 392LL);
    if ( a2 )
    {
      if ( v4 == CCortanaExperienceManager::GetWindowHandle )
        WindowHandle = CCortanaExperienceManager::GetWindowHandle(
                         v3,
                         (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)&hWnd);
      else
        WindowHandle = (*(__int64 (__fastcall **)(CCortanaExperienceManager *, HWND *))(*(_QWORD *)v3 + 392LL))(
                         v3,
                         &hWnd);
      if ( WindowHandle >= 0 && IsWindow(hWnd) )
      {
        v10 = (CStartExperienceManager *)*((_QWORD *)this + 11);
        v11 = *(__int64 (__fastcall **)(CStartExperienceManager *__hidden, unsigned __int64 *))(*(_QWORD *)v10 + 280LL) == CStartExperienceManager::GetWindowHandle
            ? CStartExperienceManager::GetWindowHandle(v10, (unsigned __int64 *)v14)
            : (*(unsigned __int64 (__fastcall **)(CStartExperienceManager *, HWND *))(*(_QWORD *)v10 + 280LL))(v10, v14);
        if ( v11 >= 0 && IsWindow(v14[0]) )
        {
          v16 = (int)hWnd;
          v17 = (int)v14[0];
          StartWindowTelemetry::LinkingUIATrees<unsigned int,unsigned int>((__int64)&v17, (__int64)&v16);
          if ( !SetPropW(hWnd, L"CrossProcessParentHWND", v14[0]) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x430,
              (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
              v12);
          if ( !SetPropW(v14[0], L"CrossProcessChildHWND", hWnd) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x431,
              (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
              v13);
          RemovePropW(hWnd, L"UIA_WindowPatternEnabled");
        }
      }
    }
    else
    {
      if ( v4 == CCortanaExperienceManager::GetWindowHandle )
        v5 = CCortanaExperienceManager::GetWindowHandle(
               v3,
               (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)&hWnd);
      else
        v5 = (*(__int64 (__fastcall **)(CCortanaExperienceManager *, HWND *))(*(_QWORD *)v3 + 392LL))(v3, &hWnd);
      if ( v5 >= 0 )
      {
        if ( IsWindow(hWnd) )
        {
          RemovePropW(hWnd, L"CrossProcessParentHWND");
          if ( !SetPropW(hWnd, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x444,
              (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
              v6);
        }
      }
      v7 = (CStartExperienceManager *)*((_QWORD *)this + 11);
      if ( *(__int64 (__fastcall **)(CStartExperienceManager *__hidden, unsigned __int64 *))(*(_QWORD *)v7 + 280LL) == CStartExperienceManager::GetWindowHandle )
        v8 = CStartExperienceManager::GetWindowHandle(v7, (unsigned __int64 *)v14);
      else
        v8 = (*(__int64 (__fastcall **)(CStartExperienceManager *, HWND *))(*(_QWORD *)v7 + 280LL))(v7, v14);
      if ( v8 >= 0 )
      {
        if ( IsWindow(v14[0]) )
          RemovePropW(v14[0], L"CrossProcessChildHWND");
      }
      v16 = (int)hWnd;
      v17 = (int)v14[0];
      StartWindowTelemetry::UnlinkingUIATrees<unsigned int,unsigned int>((__int64)&v17, (__int64)&v16);
    }
  }
}
