/*
 * XREFs of ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800CB804
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18001F308 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FlushDisplayChanges@CDesktopBrowser@@UEAAXXZ @ 0x1804AF8B0 (-FlushDisplayChanges@CDesktopBrowser@@UEAAXXZ.c)
 * Callees:
 *     FileIconInit @ 0x180029C50 (FileIconInit.c)
 *     ?ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z @ 0x180076150 (-ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z.c)
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x180076230 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 *     SHSettingsChanged @ 0x180080E80 (SHSettingsChanged.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     RegenerateUserEnvironment @ 0x180094480 (RegenerateUserEnvironment.c)
 *     ?_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800CC280 (-_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800CCDAC (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x1800CCF24 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804B082C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ @ 0x1804B0968 (-_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ.c)
 */

void __fastcall CDesktopBrowser::_OnSystemParametersChanged(HWND *this, unsigned int a2, __int64 a3, const WCHAR *a4)
{
  HWND v8; // rcx
  HWND v9; // rcx
  int cy; // esi
  int SystemMetrics; // edi
  int v12; // ebx
  int v13; // eax
  CDesktopBrowser *v14; // rcx
  HWND Listview; // rax
  __int64 v16; // rcx
  CZOrderManager *v17; // rcx
  HWND v18; // rdx
  __int64 (__fastcall *v19)(CZOrderManager *, HWND, int, __int64, __int64); // rax
  CZOrderManager *v20; // rcx
  void (*v21)(void); // rax
  CDesktopBrowser *v22; // rcx
  HWND v23; // rax
  CDesktopBrowser *v24; // rcx
  HWND v25; // rax
  __int64 v26; // rcx
  PWSTR v27; // [rsp+40h] [rbp-78h] BYREF
  LPARAM lParam[3]; // [rsp+48h] [rbp-70h] BYREF
  int v29; // [rsp+60h] [rbp-58h]

  if ( a3 )
  {
    if ( a3 != 42 )
      goto LABEL_4;
LABEL_30:
    FileIconInit(1);
    goto LABEL_6;
  }
  if ( !a4 || !*a4 )
    goto LABEL_30;
LABEL_4:
  if ( !a4 )
    goto LABEL_12;
  if ( !StrCmpICW(a4, L"WindowMetrics") )
    goto LABEL_30;
LABEL_6:
  if ( a4 )
  {
    if ( StrCmpICW(a4, L"Extensions") )
    {
      if ( !StrCmpICW(a4, L"ShellState") )
        SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
    }
    else
    {
      PostMessageW(this[18], 0x45Au, 0LL, 0LL);
    }
    if ( !StrCmpICW(a4, L"Environment") )
      RegenerateUserEnvironment(&v27, 1);
  }
LABEL_12:
  v8 = this[18];
  LODWORD(lParam[0]) = a2;
  lParam[1] = a3;
  lParam[2] = (LPARAM)a4;
  v29 = 1;
  if ( v8 )
    EnumChildWindows(v8, (WNDENUMPROC)PropagateCallback, (LPARAM)lParam);
  v9 = this[32];
  if ( v9 )
    EnumChildWindows(v9, (WNDENUMPROC)PropagateCallback, (LPARAM)lParam);
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v12 = GetSystemMetrics(77);
  v13 = GetSystemMetrics(76);
  SetWindowPos(this[18], 0LL, v13, v12, SystemMetrics, cy, 0x214u);
  if ( a2 == 26 || a2 == 1099 )
  {
    Listview = CDesktopBrowser::_GetListview(v14, this[19]);
    CDesktopBrowser::_UpdateViewSize((CDesktopBrowser *)this, 0, Listview);
    if ( *((_BYTE *)this + 304) )
    {
      if ( *((_BYTE *)this + 314) && a2 == 1099 )
        goto LABEL_33;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000) != 0 )
        TemplateEventDescriptor(v16, &Shell32_CDesktopBrowser_DesktopIconLayoutRestore_Start);
      CDesktopBrowser::_RestoreCurrentLayout((CDesktopBrowser *)this);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000) != 0 )
        Template_q(v26, &Shell32_CDesktopBrowser_DesktopIconLayoutRestore_Stop, 0LL);
    }
  }
  if ( a2 == 1099 || a4 && !StrCmpICW(a4, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer") )
LABEL_33:
    CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized((CDesktopBrowser *)this);
  SHSettingsChanged(a3, a4);
  if ( a2 == 26 )
  {
    if ( a3 == 20 )
    {
      InvalidateRect(this[18], 0LL, 1);
      InvalidateRect(this[19], 0LL, 1);
      v25 = CDesktopBrowser::_GetListview(v24, this[19]);
      InvalidateRect(v25, 0LL, 1);
      *((_BYTE *)this + 315) = 1;
    }
    else if ( a3 == 4163 || a3 == 4161 || a3 == 67 )
    {
      CDesktopBrowser::_OnAnimationRequirementsChanged((CDesktopBrowser *)this);
    }
  }
  else if ( a2 == 1099 )
  {
    InvalidateRect(this[18], 0LL, 1);
    InvalidateRect(this[19], 0LL, 1);
    v23 = CDesktopBrowser::_GetListview(v22, this[19]);
    InvalidateRect(v23, 0LL, 1);
  }
  v17 = (CZOrderManager *)this[121];
  v18 = this[18];
  v19 = *(__int64 (__fastcall **)(CZOrderManager *, HWND, int, __int64, __int64))(*(_QWORD *)v17 + 64LL);
  if ( v19 == CZOrderManager::ForwardMessage )
    CZOrderManager::ForwardMessage(v17, v18, a2, a3, (__int64)a4);
  else
    v19(v17, v18, a2, a3, (__int64)a4);
  v20 = (CZOrderManager *)this[121];
  v21 = *(void (**)(void))(*(_QWORD *)v20 + 24LL);
  if ( (char *)v21 == (char *)CZOrderManager::FixZOrder )
    CZOrderManager::FixZOrder(v20);
  else
    v21();
}
