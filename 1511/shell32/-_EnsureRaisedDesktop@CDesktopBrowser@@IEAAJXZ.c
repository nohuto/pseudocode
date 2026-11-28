/*
 * XREFs of ?_EnsureRaisedDesktop@CDesktopBrowser@@IEAAJXZ @ 0x18004481C
 * Callers:
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044074 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_Raise@CDesktopBrowser@@IEAAX_N@Z @ 0x180044254 (-_Raise@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x180077C2C (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_EnsureRaisedDesktop(CDesktopBrowser *this)
{
  unsigned int v1; // ebp
  HWND v4; // rax
  ATOM v5; // ax
  ATOM v6; // bx
  HWND v7; // rcx
  __int64 v8; // rcx
  int pvAttribute; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 32) )
  {
    v4 = (HWND)SHCreateWorkerWindowW(CDesktopBrowser::s_RaisedWndProc, 0LL, 128LL, 2181038080LL, 0LL, this);
    *((_QWORD *)this + 32) = v4;
    if ( v4 )
    {
      SetPropW(v4, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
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
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 120) + 40LL))(
        *((_QWORD *)this + 120),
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
