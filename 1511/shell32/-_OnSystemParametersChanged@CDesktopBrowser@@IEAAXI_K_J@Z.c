/*
 * XREFs of ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180072D0C
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18004474C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     RegenerateUserEnvironment @ 0x18006F730 (RegenerateUserEnvironment.c)
 *     FileIconInit @ 0x180070860 (FileIconInit.c)
 *     SHSettingsChanged @ 0x180071CC0 (SHSettingsChanged.c)
 *     ?ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z @ 0x180071FC0 (-ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z.c)
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x1800720A0 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 *     ?_EnsureForcedWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180073088 (-_EnsureForcedWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180076938 (-_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800776EC (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x180077C88 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804A8F1C (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ @ 0x1804A9068 (-_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ.c)
 */

void __fastcall CDesktopBrowser::_OnSystemParametersChanged(
        CDesktopBrowser *this,
        unsigned int a2,
        __int64 a3,
        const WCHAR *a4)
{
  HWND v8; // rcx
  HWND v9; // rcx
  int cy; // esi
  int SystemMetrics; // edi
  int v12; // ebx
  int v13; // eax
  CDesktopBrowser *v14; // rcx
  HWND Listview; // rax
  CZOrderManager *v16; // rbx
  HWND v17; // rsi
  __int64 (__fastcall *v18)(CZOrderManager *, HWND, int, __int64, __int64); // rdi
  __int64 (__fastcall *v19)(CZOrderManager *); // rdi
  CDesktopBrowser *v20; // rcx
  HWND v21; // rax
  CDesktopBrowser *v22; // rcx
  HWND v23; // rax
  __int64 v24; // rcx
  PWSTR v25; // [rsp+40h] [rbp-78h] BYREF
  LPARAM lParam[3]; // [rsp+48h] [rbp-70h] BYREF
  int v27; // [rsp+60h] [rbp-58h]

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
      PostMessageW(*((HWND *)this + 18), 0x45Au, 0LL, 0LL);
    }
    if ( !StrCmpICW(a4, L"Environment") )
      RegenerateUserEnvironment(&v25, 1);
  }
LABEL_12:
  v8 = (HWND)*((_QWORD *)this + 18);
  LODWORD(lParam[0]) = a2;
  lParam[1] = a3;
  lParam[2] = (LPARAM)a4;
  v27 = 1;
  if ( v8 )
    EnumChildWindows(v8, PropagateCallback, (LPARAM)lParam);
  v9 = (HWND)*((_QWORD *)this + 32);
  if ( v9 )
    EnumChildWindows(v9, PropagateCallback, (LPARAM)lParam);
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v12 = GetSystemMetrics(77);
  v13 = GetSystemMetrics(76);
  SetWindowPos(*((HWND *)this + 18), 0LL, v13, v12, SystemMetrics, cy, 0x214u);
  if ( a2 == 26 || a2 == 1099 )
  {
    Listview = CDesktopBrowser::_GetListview(v14, *((HWND *)this + 19));
    CDesktopBrowser::_UpdateViewSize(this, 0, Listview);
    if ( *((_BYTE *)this + 304) )
    {
      if ( *((_BYTE *)this + 314) && a2 == 1099 )
        goto LABEL_33;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000) != 0 )
        TemplateEventDescriptor(
          Microsoft_Windows_Shell_CoreHandle,
          &Shell32_CDesktopBrowser_DesktopIconLayoutRestore_Start);
      CDesktopBrowser::_RestoreCurrentLayout(this);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000) != 0 )
        Template_q(v24, &Shell32_CDesktopBrowser_DesktopIconLayoutRestore_Stop, 0LL);
    }
  }
  if ( a2 == 1099 || a4 && !StrCmpICW(a4, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer") )
LABEL_33:
    CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(this);
  SHSettingsChanged(a3, a4);
  if ( a2 == 26 )
  {
    if ( a3 == 20 )
    {
      InvalidateRect(*((HWND *)this + 18), 0LL, 1);
      InvalidateRect(*((HWND *)this + 19), 0LL, 1);
      v23 = CDesktopBrowser::_GetListview(v22, *((HWND *)this + 19));
      InvalidateRect(v23, 0LL, 1);
      *((_BYTE *)this + 315) = 1;
      CDesktopBrowser::_EnsureForcedWallpaper(this);
    }
    else if ( a3 == 4163 || a3 == 4161 || a3 == 67 )
    {
      CDesktopBrowser::_OnAnimationRequirementsChanged(this);
    }
  }
  else if ( a2 == 1099 )
  {
    InvalidateRect(*((HWND *)this + 18), 0LL, 1);
    InvalidateRect(*((HWND *)this + 19), 0LL, 1);
    v21 = CDesktopBrowser::_GetListview(v20, *((HWND *)this + 19));
    InvalidateRect(v21, 0LL, 1);
  }
  v16 = (CZOrderManager *)*((_QWORD *)this + 120);
  v17 = (HWND)*((_QWORD *)this + 18);
  v18 = *(__int64 (__fastcall **)(CZOrderManager *, HWND, int, __int64, __int64))(*(_QWORD *)v16 + 64LL);
  if ( v18 == CZOrderManager::ForwardMessage )
    CZOrderManager::ForwardMessage(v16, v17, a2, a3, (__int64)a4);
  else
    v18(v16, v17, a2, a3, (__int64)a4);
  v19 = *(__int64 (__fastcall **)(CZOrderManager *))(**((_QWORD **)this + 120) + 24LL);
  if ( v19 == CZOrderManager::FixZOrder )
    CZOrderManager::FixZOrder(*((CZOrderManager **)this + 120));
  else
    v19(*((CZOrderManager **)this + 120));
}
