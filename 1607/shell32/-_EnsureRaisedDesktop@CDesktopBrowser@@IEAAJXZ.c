/*
 * XREFs of ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x18001F3D8
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x18001EF88 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x18001F14C (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     ?IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ @ 0x180058D18 (-IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x1800CCEC8 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_EnsureRaisedDesktop(CDesktopBrowser *this)
{
  unsigned int v1; // edi
  __int64 v4; // rax
  ATOM v5; // ax
  ATOM v6; // si
  HWND v7; // rcx
  __int64 v8; // rcx
  int pvAttribute; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 32) )
  {
    v4 = SHCreateWorkerWindowW(CDesktopBrowser::s_RaisedWndProc, 0LL, 128LL, 2181038080LL, 0LL, this);
    *((_QWORD *)this + 32) = v4;
    if ( v4 )
    {
      if ( IsPerMonitorAwareFileExplorerEnabled() )
        EnableChildWindowDpiMessage(*((_QWORD *)this + 32), 1LL);
      SetPropW(*((HWND *)this + 32), L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
      v5 = GlobalAddAtomW(L"AllowConsentToStealFocus");
      v6 = v5;
      if ( v5 )
      {
        SetPropW(*((HWND *)this + 32), (LPCWSTR)v5, HANDLE_FLAG_INHERIT);
        GlobalDeleteAtom(v6);
      }
      SetPropW(*((HWND *)this + 32), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
      SetPropW(*((HWND *)this + 32), L"DesktopWindow", HANDLE_FLAG_INHERIT);
      v7 = (HWND)*((_QWORD *)this + 32);
      pvAttribute = 1;
      DwmSetWindowAttribute(v7, 0xCu, &pvAttribute, 4u);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 121) + 40LL))(
        *((_QWORD *)this + 121),
        *((_QWORD *)this + 32),
        0LL);
      if ( !SHRestricted(REST_NODESKTOP) )
        RegisterDragDrop(*((HWND *)this + 32), *((LPDROPTARGET *)this + 23));
      v8 = *((_QWORD *)this + 57);
      if ( v8 )
        *(_QWORD *)(v8 + 96) = *((_QWORD *)this + 32);
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v1;
}
