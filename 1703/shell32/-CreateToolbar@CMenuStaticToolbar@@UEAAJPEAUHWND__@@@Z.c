/*
 * XREFs of ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18002F9A0
 * Callers:
 *     ?SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z @ 0x18002F300 (-SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1800245CC (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z @ 0x1800246E4 (-_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z.c)
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x18002EF20 (-CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     SHFusionCreateWindowEx @ 0x1800C51C4 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804AB7E0 (-_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::CreateToolbar(CMenuStaticToolbar *this, HWND a2)
{
  unsigned int v3; // esi
  HWND v4; // rcx
  HWND Pager; // rbp
  LPARAM Window; // rax
  HWND v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  int lParam; // [rsp+60h] [rbp-38h] BYREF
  int lParam_4; // [rsp+64h] [rbp-34h]
  _DWORD pvParam[4]; // [rsp+68h] [rbp-30h] BYREF

  v3 = 0;
  v4 = (HWND)*((_QWORD *)this + 2);
  Pager = a2;
  if ( v4 )
  {
    if ( GetParent(v4) != a2 )
      SetParent(*((HWND *)this + 2), Pager);
    return v3;
  }
  if ( *((char *)this + 48) < 0 )
    Pager = CMenuStaticToolbar::_CreatePager(this, a2);
  Window = SHFusionCreateWindowEx(
             0x80u,
             L"ToolbarWindow32",
             L"Menu",
             (8 * (*((_DWORD *)this + 86) & 0x20)) | 0x5600484Cu,
             0,
             0,
             0,
             0,
             Pager,
             0LL,
             g_hinst,
             0LL);
  *((_QWORD *)this + 2) = Window;
  if ( Window )
  {
    v7 = (HWND)*((_QWORD *)this + 39);
    if ( v7 )
      SendMessageW(v7, 0x1401u, 0LL, Window);
    SendMessageW(*((HWND *)this + 2), 0x41Eu, 0x20uLL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x2007u, 6uLL, 0LL);
    SendMessageW(*((HWND *)this + 2), 0x2005u, 1uLL, 0LL);
    CNotifySubclassWndProc::_SubclassWindow((DWORD_PTR)this + 272, *((HWND *)this + 2));
    CNotifySubclassWndProc::_RegisterWindow(
      (CMenuStaticToolbar *)((char *)this + 272),
      *((HWND *)this + 2),
      0LL,
      0x8000);
    SendMessageW(*((HWND *)this + 2), 0x2007u, 6uLL, 0LL);
    SystemParametersInfoW(0x30u, 0x10u, pvParam, 0);
    lParam = pvParam[2] - pvParam[0];
    if ( *((_QWORD *)this + 39) )
    {
      lParam_4 = 32000;
    }
    else
    {
      v8 = 2 * GetSystemMetrics(46);
      lParam_4 = GetSystemMetrics(1) - v8;
    }
    SendMessageW(*((HWND *)this + 2), 0x45Du, 0LL, (LPARAM)&lParam);
    v9 = *((_QWORD *)this + 39);
    if ( v9 )
    {
      SHSetWindowBits(v9, 4294967280LL, 4LL, 4LL);
      SHSetWindowBits(*((_QWORD *)this + 39), 4294967280LL, 2LL, 2LL);
      SHSetWindowBits(*((_QWORD *)this + 39), 4294967280LL, 1LL, (*((_DWORD *)this + 30) & 2) == 0);
    }
    SetWindowTheme(*((HWND *)this + 2), &pszPath, &pszPath);
    return (unsigned int)CMenuToolbarBase::CreateToolbar(this, Pager);
  }
  return ResultFromKnownLastError();
}
