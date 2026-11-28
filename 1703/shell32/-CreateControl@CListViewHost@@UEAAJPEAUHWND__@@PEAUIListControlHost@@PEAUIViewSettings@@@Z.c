/*
 * XREFs of ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800C77A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B4744 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     GetFontCharWidth @ 0x1800C0D4C (GetFontCharWidth.c)
 *     ?SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z @ 0x1800C221C (-SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z.c)
 *     ?IsOS_OS_TERMINALSERVER@@YAHXZ @ 0x1800C3BD8 (-IsOS_OS_TERMINALSERVER@@YAHXZ.c)
 *     SHFusionCreateWindowEx @ 0x1800C51C4 (SHFusionCreateWindowEx.c)
 *     SetWindowSubclass @ 0x1800C55F8 (SetWindowSubclass.c)
 *     ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x1800C7D34 (-_UnregisterViewSettings@CListViewHost@@AEAAXXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800C8FA8 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800CB1E0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800CC198 (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800CC1EC (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::CreateControl(CListViewHost *this, HWND a2, IUnknown *a3, struct IViewSettings *a4)
{
  CListViewHost *v4; // rdi
  _QWORD *v6; // rsi
  int v9; // ebp
  __int64 v10; // r8
  int v11; // r9d
  int v12; // edx
  int v13; // r8d
  int v14; // ecx
  int v15; // r14d
  DWORD v16; // esi
  HWND Window; // rax
  _QWORD *v18; // r14
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // esi
  _DWORD *v22; // rax
  const WCHAR *v23; // rdx
  __int64 v24; // rcx
  void *v25; // rax
  unsigned int FontCharWidth; // eax
  LRESULT v27; // rax
  HWND v28; // rax
  LRESULT v30; // rax
  HWND hWnd; // [rsp+60h] [rbp-58h] BYREF
  _DWORD v32[4]; // [rsp+68h] [rbp-50h] BYREF

  v4 = (CListViewHost *)((char *)this - 72);
  v6 = (_QWORD *)((char *)this + 936);
  v9 = (**(__int64 (__fastcall ***)(struct IViewSettings *, GUID *, _QWORD *))a4)(
         a4,
         &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
         v6);
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _DWORD *))(*(_QWORD *)*v6 + 304LL))(
           *v6,
           -(__int64)(v4 != 0LL) & ((unsigned __int64)v4 + 80),
           (_DWORD *)v4 + 254);
  if ( v9 >= 0 )
  {
    *((_QWORD *)this + 94) = a2;
    IUnknown_Set((IUnknown **)this + 11, a3);
    v10 = *((_QWORD *)this + 128);
    *(_QWORD *)(v10 + 16) = *((_QWORD *)this + 94);
    IUnknown_Set(
      (IUnknown **)(v10 + 32),
      (IUnknown *)(((unsigned __int64)this + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64)));
    CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 0x10u);
    v11 = *((_DWORD *)v4 + 248);
    v12 = ((v11 & 0x20) != 0 ? 10752 : 520) | 0x100;
    if ( (v11 & 1) == 0 )
      v12 = (*((_DWORD *)v4 + 248) & 0x20) != 0 ? 10752 : 520;
    v13 = v12 | 4;
    if ( (v11 & 0x40) == 0 )
      v13 = v12;
    v14 = v13 | 0x800;
    if ( (v11 & 0x800) == 0 )
      v14 = v13;
    v15 = v14 | 0x2000;
    if ( (v11 & 0x400) == 0 )
      v15 = v14;
    v16 = 0;
    if ( (GetWindowLongW(a2, -20) & 0x400000) != 0 && *((int *)this + 230) >= 0 )
      v16 = 0x2000;
    v9 = -2147467259;
    Window = SHFusionCreateWindowEx(
               v16,
               L"SysListView32",
               L"FolderView",
               v15 | 0x46001040u,
               0,
               0,
               0,
               0,
               a2,
               (HMENU)1,
               g_hinst,
               0LL);
    *((_QWORD *)this + 95) = Window;
    if ( Window
      && (SHComputeDPI(Window, (int *)this + 199, 0LL),
          v18 = (_QWORD *)((char *)this + 800),
          (unsigned int)SendMessageW(*((HWND *)this + 95), 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)this + 800)) )
    {
      v9 = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 896LL))(
        *v18,
        ((unsigned __int64)this - 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 1128LL))(
        *v18,
        ((unsigned __int64)this - 48) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
      v20 = *((_DWORD *)this + 230);
      if ( (v20 & 0x20) != 0 )
      {
        v21 = 75514896;
        if ( (unsigned int)GetSystemMetrics(80) > 1 )
          v21 = 75523088;
        if ( !IsOS_OS_TERMINALSERVER() )
          v21 |= 0x10000u;
      }
      else
      {
        v21 = -1006550000;
        if ( (v20 & 0x1000000) == 0 )
          v21 = -972995568;
      }
      v22 = (_DWORD *)*((_QWORD *)this + 16);
      if ( v22 )
        LODWORD(v22) = *v22;
      if ( !(_DWORD)v22 )
        wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v19, 0LL, 1LL);
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v18 + 648LL))(*v18, 0xFFFFFFFFLL, v21, 0LL);
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v18 + 208LL))(*v18, 1LL, 1LL);
      SendMessageW(*((HWND *)this + 95), 0x2009u, (WPARAM)a2, 0LL);
      v23 = L"Desktop";
      if ( (*((_BYTE *)this + 920) & 0x20) == 0 )
        v23 = L"Explorer";
      SetWindowTheme(*((HWND *)this + 95), v23, 0LL);
      if ( (*((_BYTE *)this + 920) & 0x20) != 0 )
        wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v24, 0LL);
      else
        SendMessageW(*((HWND *)this + 95), 0x200Cu, 1uLL, 0LL);
      v25 = (void *)SendMessageW(*((HWND *)this + 95), 0x31u, 0LL, 0LL);
      FontCharWidth = GetFontCharWidth(v25);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 117) + 184LL))(
        *((_QWORD *)this + 117),
        FontCharWidth);
      if ( (*(int (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*v18 + 1120LL))(*v18, v32) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 117) + 200LL))(
          *((_QWORD *)this + 117),
          (unsigned int)(v32[0] + v32[2]));
      if ( (*(int (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)*v18 + 672LL))(*v18, &hWnd) >= 0 )
        SHInitializeInfotipControl(hWnd);
      *((_DWORD *)this + 230) = 0;
      CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 0x393u);
      CListViewHost::_UpdateUnderlines(v4);
      CListViewHost::_UpdateSelectionMode(v4);
      SetWindowSubclass(a2, CListViewHost::s_ViewSubclassWndProc, 0LL, (DWORD_PTR)v4);
      SetWindowSubclass(*((HWND *)this + 95), CListViewHost::s_ListViewSubclassWndProc, 0LL, (DWORD_PTR)v4);
      v27 = SendMessageW(*((HWND *)this + 95), 0x101Fu, 0LL, 0LL);
      SHSetWindowBits(v27, 4294967280LL, 0x10000LL, 0x10000LL);
      v28 = (HWND)SendMessageW(*((HWND *)this + 95), 0x101Fu, 0LL, 0LL);
      if ( v28 )
        SetWindowSubclass(v28, (SUBCLASSPROC)CListViewHost::s_HeaderSubclassWndProc, 0LL, (DWORD_PTR)v4);
      if ( *((_DWORD *)this + 231) != 4 && (*((_BYTE *)this + 920) & 0x20) == 0 )
      {
        v30 = SendMessageW(*((HWND *)this + 95), 0x101Fu, 0LL, 0LL);
        SHSetWindowBits(v30, 4294967280LL, 2048LL, 2048LL);
        CListViewHost::_AutoSizeColumns(v4);
      }
    }
    else
    {
      CListViewHost::_UnregisterViewSettings(v4);
    }
  }
  return (unsigned int)v9;
}
