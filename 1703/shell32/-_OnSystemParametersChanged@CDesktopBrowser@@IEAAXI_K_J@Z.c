/*
 * XREFs of ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18007828C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FlushDisplayChanges@CDesktopBrowser@@UEAAXXZ @ 0x18041DE70 (-FlushDisplayChanges@CDesktopBrowser@@UEAAXXZ.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x18041EED0 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180078A8C (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800795BC (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x18007976C (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18009A380 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z @ 0x1800B5FD0 (-ForwardMessage@CZOrderManager@@UEAAJPEAUHWND__@@I_K_J@Z.c)
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x1800B6070 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 *     SHSettingsChanged @ 0x1800B9750 (SHSettingsChanged.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     RegenerateUserEnvironment @ 0x1801020B0 (RegenerateUserEnvironment.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_q @ 0x1801D5C00 (Template_q.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x18041ED38 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ @ 0x18041F6E4 (-_RestoreCurrentLayout@CDesktopBrowser@@IEAAJXZ.c)
 */

void __fastcall CDesktopBrowser::_OnSystemParametersChanged(
        HWND *this,
        unsigned int a2,
        unsigned __int64 a3,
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
  __int64 v16; // rcx
  CZOrderManager *v17; // rcx
  HWND v18; // rdx
  __int64 (__fastcall *v19)(CZOrderManager *__hidden, HWND, unsigned int, unsigned __int64, __int64); // rax
  CZOrderManager *v20; // rcx
  void (*v21)(void); // rax
  CDesktopBrowser *v22; // rcx
  HWND v23; // rax
  CDesktopBrowser *v24; // rcx
  HWND v25; // rax
  __int64 v26; // rcx
  _BYTE v27[8]; // [rsp+40h] [rbp-78h] BYREF
  LPARAM lParam[3]; // [rsp+48h] [rbp-70h] BYREF
  int v29; // [rsp+60h] [rbp-58h]

  if ( !a3 && (!a4 || !*a4) || a3 == 42 )
    goto LABEL_26;
  if ( !a4 )
    goto LABEL_8;
  if ( !StrCmpICW(a4, L"WindowMetrics") )
LABEL_26:
    FileIconInitInternal(1LL);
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
      RegenerateUserEnvironment(v27, 1LL);
  }
LABEL_8:
  v8 = this[18];
  LODWORD(lParam[0]) = a2;
  lParam[1] = a3;
  lParam[2] = (LPARAM)a4;
  v29 = 1;
  if ( v8 )
    EnumChildWindows(v8, PropagateCallback, (LPARAM)lParam);
  v9 = this[32];
  if ( v9 )
    EnumChildWindows(v9, PropagateCallback, (LPARAM)lParam);
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v12 = GetSystemMetrics(77);
  v13 = GetSystemMetrics(76);
  SetWindowPos(this[18], 0LL, v13, v12, SystemMetrics, cy, 0x214u);
  if ( a2 == 26 || a2 == 1099 )
  {
    Listview = CDesktopBrowser::_GetListview(v14, this[19]);
    CDesktopBrowser::UpdateViewSize((CDesktopBrowser *)this, 0, Listview);
    if ( *((_BYTE *)this + 304) )
    {
      if ( *((_BYTE *)this + 314) && a2 == 1099 )
        goto LABEL_34;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000) != 0 )
        TemplateEventDescriptor(v16, &Shell32_CDesktopBrowser_DesktopIconLayoutRestore_Start);
      CDesktopBrowser::_RestoreCurrentLayout((CDesktopBrowser *)this);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000) != 0 )
        Template_q(v26, &Shell32_CDesktopBrowser_DesktopIconLayoutRestore_Stop, 0LL);
    }
  }
  if ( a2 == 1099 || a4 && !StrCmpICW(a4, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer") )
LABEL_34:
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
  v17 = (CZOrderManager *)this[88];
  v18 = this[18];
  v19 = *(__int64 (__fastcall **)(CZOrderManager *__hidden, HWND, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v17 + 64LL);
  if ( v19 == CZOrderManager::ForwardMessage )
    CZOrderManager::ForwardMessage(v17, v18, a2, a3, (__int64)a4);
  else
    v19(v17, v18, a2, a3, (__int64)a4);
  v20 = (CZOrderManager *)this[88];
  v21 = *(void (**)(void))(*(_QWORD *)v20 + 24LL);
  if ( (char *)v21 == (char *)CZOrderManager::FixZOrder )
    CZOrderManager::FixZOrder(v20);
  else
    v21();
}
