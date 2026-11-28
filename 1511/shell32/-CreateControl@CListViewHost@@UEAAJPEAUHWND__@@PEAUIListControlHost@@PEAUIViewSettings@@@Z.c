/*
 * XREFs of ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800E9CE0
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 *     SetWindowSubclass @ 0x1800BDAA0 (SetWindowSubclass.c)
 *     GetFontCharWidth @ 0x1800DA06C (GetFontCharWidth.c)
 *     ?SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z @ 0x1800DAF8C (-SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsOS_OS_TERMINALSERVER@@YAHXZ @ 0x1800DD7BC (-IsOS_OS_TERMINALSERVER@@YAHXZ.c)
 *     ?_RegisterViewSettings@CListViewHost@@AEAAJPEAUIViewSettings@@@Z @ 0x1800EA1F8 (-_RegisterViewSettings@CListViewHost@@AEAAJPEAUIViewSettings@@@Z.c)
 *     ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x1800EA294 (-_UnregisterViewSettings@CListViewHost@@AEAAXXZ.c)
 *     ?_GetInitialListViewStyle@CListViewHost@@AEAAKXZ @ 0x1800EA2F0 (-_GetInitialListViewStyle@CListViewHost@@AEAAKXZ.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800EB3F4 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800EC7A0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800ED7A0 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800ED84C (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::CreateControl(CListViewHost *this, HWND a2, IUnknown *a3, struct IViewSettings *a4)
{
  CListViewHost *v4; // r14
  char *v8; // rsi
  int v9; // r12d
  IUnknown *v10; // rdx
  __int64 v11; // rcx
  unsigned int InitialListViewStyle; // edi
  DWORD v13; // ebx
  HWND Window; // rax
  _QWORD *v15; // r15
  char *v16; // rsi
  int v17; // eax
  unsigned int v18; // esi
  _DWORD *v19; // rax
  const WCHAR *v20; // rdx
  void *v21; // rax
  __int64 FontCharWidth; // rsi
  LRESULT v23; // rax
  HWND v24; // rax
  LRESULT v26; // rax
  HWND hWnd; // [rsp+60h] [rbp-68h] BYREF
  _DWORD v28[4]; // [rsp+68h] [rbp-60h] BYREF

  v4 = (CListViewHost *)((char *)this - 72);
  v8 = 0LL;
  v9 = CListViewHost::_RegisterViewSettings((CListViewHost *)((char *)this - 72), a4);
  if ( v9 >= 0 )
  {
    *((_QWORD *)this + 23) = a2;
    IUnknown_Set((IUnknown **)this + 10, a3);
    v10 = (IUnknown *)((char *)this + 56);
    if ( !v4 )
      v10 = 0LL;
    v11 = *((_QWORD *)this + 48);
    *(_QWORD *)(v11 + 16) = *((_QWORD *)this + 23);
    IUnknown_Set((IUnknown **)(v11 + 32), v10);
    CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 0x10u);
    InitialListViewStyle = CListViewHost::_GetInitialListViewStyle(v4);
    v13 = 0;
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
      && (v15 = (_QWORD *)((char *)this + 232),
          (unsigned int)SendMessageW(Window, 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)this + 232)) )
    {
      v9 = 0;
      if ( v4 )
        v8 = (char *)this - 56;
      (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v15 + 896LL))(*v15, v8);
      if ( v4 )
        v16 = (char *)this - 48;
      else
        v16 = 0LL;
      (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v15 + 1128LL))(*v15, v16);
      v17 = *((_DWORD *)this + 71);
      if ( (v17 & 0x20) != 0 )
      {
        v18 = 75514896;
        if ( (unsigned int)GetSystemMetrics(80) > 1 )
          v18 = 75523088;
        if ( !IsOS_OS_TERMINALSERVER() )
          v18 |= 0x10000u;
      }
      else
      {
        v18 = -1006550000;
        if ( (v17 & 0x1000000) == 0 )
          v18 = -972995568;
      }
      v19 = (_DWORD *)*((_QWORD *)this + 16);
      if ( v19 )
        LODWORD(v19) = *v19;
      if ( !(_DWORD)v19 )
        v18 |= 0x1000000u;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v15 + 648LL))(*v15, 0xFFFFFFFFLL, v18, 0LL);
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v15 + 208LL))(*v15, 1LL, 1LL);
      SendMessageW(*((HWND *)this + 24), 0x2009u, (WPARAM)a2, 0LL);
      v20 = (const WCHAR *)L"Desktop";
      if ( (*((_BYTE *)this + 284) & 0x20) == 0 )
        v20 = L"Explorer";
      SetWindowTheme(*((HWND *)this + 24), v20, 0LL);
      SendMessageW(*((HWND *)this + 24), 0x200Cu, 1uLL, 0LL);
      v21 = (void *)SendMessageW(*((HWND *)this + 24), 0x31u, 0LL, 0LL);
      FontCharWidth = (unsigned int)GetFontCharWidth(v21);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 37) + 184LL))(
        *((_QWORD *)this + 37),
        FontCharWidth);
      if ( (*(int (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*v15 + 1120LL))(*v15, v28) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 37) + 200LL))(
          *((_QWORD *)this + 37),
          (unsigned int)(v28[0] + v28[2]));
      if ( (*(int (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)*v15 + 672LL))(*v15, &hWnd) >= 0 )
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
      v23 = SendMessageW(*((HWND *)this + 24), 0x101Fu, 0LL, 0LL);
      SHSetWindowBits(v23, 4294967280LL, 0x10000LL, 0x10000LL);
      v24 = (HWND)SendMessageW(*((HWND *)this + 24), 0x101Fu, 0LL, 0LL);
      if ( v24 )
        SetWindowSubclass(v24, (SUBCLASSPROC)CListViewHost::s_HeaderSubclassWndProc, 0LL, (DWORD_PTR)v4);
      if ( *((_DWORD *)this + 72) != 4 && (*((_BYTE *)this + 284) & 0x20) == 0 )
      {
        v26 = SendMessageW(*((HWND *)this + 24), 0x101Fu, 0LL, 0LL);
        SHSetWindowBits(v26, 4294967280LL, 2048LL, 2048LL);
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
