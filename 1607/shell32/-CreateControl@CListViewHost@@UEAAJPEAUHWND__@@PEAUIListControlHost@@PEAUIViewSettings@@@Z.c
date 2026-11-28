/*
 * XREFs of ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800BB7D0
 * Callers:
 *     <none>
 * Callees:
 *     SetWindowSubclass @ 0x180057B74 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x180057CC8 (SHFusionCreateWindowEx.c)
 *     GetFontCharWidth @ 0x18008F788 (GetFontCharWidth.c)
 *     ?SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z @ 0x180090E08 (-SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z.c)
 *     ?IsOS_OS_TERMINALSERVER@@YAHXZ @ 0x1800937DC (-IsOS_OS_TERMINALSERVER@@YAHXZ.c)
 *     ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x1800BBD94 (-_UnregisterViewSettings@CListViewHost@@AEAAXXZ.c)
 *     ?_GetInitialListViewStyle@CListViewHost@@AEAAKXZ @ 0x1800BBDD4 (-_GetInitialListViewStyle@CListViewHost@@AEAAKXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800BCE54 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800BE2F0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800BF320 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800BF3B8 (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18011FEF4 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::CreateControl(CListViewHost *this, HWND a2, IUnknown *a3, struct IViewSettings *a4)
{
  CListViewHost *v4; // rdi
  _QWORD *v6; // rsi
  int v9; // ebp
  char *v10; // rdx
  IUnknown *v11; // rdx
  __int64 v12; // rcx
  DWORD v13; // esi
  unsigned int InitialListViewStyle; // r14d
  HWND Window; // rax
  _QWORD *v16; // r14
  char *v17; // rdx
  char *v18; // rdx
  int v19; // eax
  unsigned int v20; // esi
  _DWORD *v21; // rax
  const WCHAR *v22; // rdx
  void *v23; // rax
  unsigned int FontCharWidth; // eax
  LRESULT v25; // rax
  HWND v26; // rax
  LRESULT v28; // rax
  HWND hWnd; // [rsp+60h] [rbp-58h] BYREF
  _DWORD v30[4]; // [rsp+68h] [rbp-50h] BYREF

  v4 = (CListViewHost *)((char *)this - 72);
  v6 = (_QWORD *)((char *)this + 296);
  v9 = (**(__int64 (__fastcall ***)(struct IViewSettings *, GUID *, _QWORD *))a4)(
         a4,
         &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
         v6);
  if ( v9 >= 0 )
  {
    if ( v4 )
      v10 = (char *)v4 + 80;
    else
      v10 = 0LL;
    v9 = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(*(_QWORD *)*v6 + 304LL))(*v6, v10, (__int64)v4 + 376);
  }
  if ( v9 >= 0 )
  {
    *((_QWORD *)this + 23) = a2;
    IUnknown_Set((IUnknown **)this + 10, a3);
    if ( v4 )
      v11 = (IUnknown *)((char *)this + 56);
    else
      v11 = 0LL;
    v12 = *((_QWORD *)this + 48);
    *(_QWORD *)(v12 + 16) = *((_QWORD *)this + 23);
    IUnknown_Set((IUnknown **)(v12 + 32), v11);
    CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 0x10u);
    v13 = 0;
    InitialListViewStyle = CListViewHost::_GetInitialListViewStyle(v4);
    if ( (GetWindowLongW(a2, -20) & 0x400000) != 0 && *((int *)this + 71) >= 0 )
      v13 = 0x2000;
    v9 = -2147467259;
    Window = SHFusionCreateWindowEx(
               v13,
               L"SysListView32",
               L"FolderView",
               InitialListViewStyle | 0x46001040,
               0,
               0,
               0,
               0,
               a2,
               (HMENU)1,
               g_hinst,
               0LL);
    *((_QWORD *)this + 24) = Window;
    if ( Window
      && (SHComputeDPI(Window, (int *)this + 57, 0LL),
          v16 = (_QWORD *)((char *)this + 232),
          (unsigned int)SendMessageW(*((HWND *)this + 24), 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)this + 232)) )
    {
      v9 = 0;
      if ( v4 )
        v17 = (char *)this - 56;
      else
        v17 = 0LL;
      (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v16 + 896LL))(*v16, v17);
      if ( v4 )
        v18 = (char *)this - 48;
      else
        v18 = 0LL;
      (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v16 + 1128LL))(*v16, v18);
      v19 = *((_DWORD *)this + 71);
      if ( (v19 & 0x20) != 0 )
      {
        v20 = 75514896;
        if ( (unsigned int)GetSystemMetrics(80) > 1 )
          v20 = 75523088;
        if ( !IsOS_OS_TERMINALSERVER() )
          v20 |= 0x10000u;
      }
      else
      {
        v20 = -1006550000;
        if ( (v19 & 0x1000000) == 0 )
          v20 = -972995568;
      }
      v21 = (_DWORD *)*((_QWORD *)this + 16);
      if ( v21 )
        LODWORD(v21) = *v21;
      if ( !(_DWORD)v21 )
        v20 |= 0x1000000u;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v16 + 648LL))(*v16, 0xFFFFFFFFLL, v20, 0LL);
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v16 + 208LL))(*v16, 1LL, 1LL);
      SendMessageW(*((HWND *)this + 24), 0x2009u, (WPARAM)a2, 0LL);
      v22 = (const WCHAR *)L"Desktop";
      if ( (*((_BYTE *)this + 284) & 0x20) == 0 )
        v22 = L"Explorer";
      SetWindowTheme(*((HWND *)this + 24), v22, 0LL);
      SendMessageW(*((HWND *)this + 24), 0x200Cu, 1uLL, 0LL);
      v23 = (void *)SendMessageW(*((HWND *)this + 24), 0x31u, 0LL, 0LL);
      FontCharWidth = GetFontCharWidth(v23);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 37) + 184LL))(*((_QWORD *)this + 37), FontCharWidth);
      if ( (*(int (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*v16 + 1120LL))(*v16, v30) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 37) + 200LL))(
          *((_QWORD *)this + 37),
          (unsigned int)(v30[0] + v30[2]));
      if ( (*(int (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)*v16 + 672LL))(*v16, &hWnd) >= 0 )
        SHInitializeInfotipControl(hWnd);
      *((_DWORD *)this + 71) = 0;
      CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 0x393u);
      CListViewHost::_UpdateUnderlines(v4);
      CListViewHost::_UpdateSelectionMode(v4);
      SetWindowSubclass(a2, CListViewHost::s_ViewSubclassWndProc, 0LL, (DWORD_PTR)v4);
      SetWindowSubclass(
        *((HWND *)this + 24),
        (SUBCLASSPROC)CListViewHost::s_ListViewSubclassWndProc,
        0LL,
        (DWORD_PTR)v4);
      v25 = SendMessageW(*((HWND *)this + 24), 0x101Fu, 0LL, 0LL);
      SHSetWindowBits(v25, 4294967280LL, 0x10000LL, 0x10000LL);
      v26 = (HWND)SendMessageW(*((HWND *)this + 24), 0x101Fu, 0LL, 0LL);
      if ( v26 )
        SetWindowSubclass(v26, (SUBCLASSPROC)CListViewHost::s_HeaderSubclassWndProc, 0LL, (DWORD_PTR)v4);
      if ( *((_DWORD *)this + 72) != 4 && (*((_BYTE *)this + 284) & 0x20) == 0 )
      {
        v28 = SendMessageW(*((HWND *)this + 24), 0x101Fu, 0LL, 0LL);
        SHSetWindowBits(v28, 4294967280LL, 2048LL, 2048LL);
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
