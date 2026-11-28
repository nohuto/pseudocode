/*
 * XREFs of ?_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z @ 0x180547CC0
 * Callers:
 *     ?_CreateToolbar@CISFBand@@MEAAJPEAUHWND__@@@Z @ 0x180541D50 (-_CreateToolbar@CISFBand@@MEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180553E80 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z @ 0x18012096C (-_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetTopBrowserWindow@CSFToolbar@@IEAAJPEAPEAUHWND__@@@Z @ 0x180549330 (-_GetTopBrowserWindow@CSFToolbar@@IEAAJPEAPEAUHWND__@@@Z.c)
 */

signed int __fastcall CSFToolbar::_CreateToolbar(CSFToolbar *this, HWND hWndNewParent)
{
  HWND v4; // rax
  HWND Window; // rax
  HWND v7; // rcx
  HWND v8; // rcx
  bool v9; // zf
  int v10; // ebx
  HWND v11; // rcx
  int lParam; // [rsp+60h] [rbp-28h] BYREF
  int lParam_4; // [rsp+64h] [rbp-24h]
  _DWORD pvParam[4]; // [rsp+68h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 30) )
  {
    v11 = (HWND)*((_QWORD *)this + 29);
    if ( v11 && GetParent(v11) != hWndNewParent )
      SetParent(*((HWND *)this + 29), hWndNewParent);
  }
  else
  {
    v4 = (HWND)(*(__int64 (__fastcall **)(CSFToolbar *, HWND))(*(_QWORD *)this + 64LL))(this, hWndNewParent);
    Window = SHFusionCreateWindowEx(
               0x80u,
               L"ToolbarWindow32",
               0LL,
               *((_DWORD *)this + 64) | 0x5600084Cu,
               0,
               0,
               0,
               0,
               v4,
               0LL,
               g_hinst,
               0LL);
    *((_QWORD *)this + 30) = Window;
    if ( !Window )
      return ResultFromKnownLastError();
    v7 = (HWND)*((_QWORD *)this + 29);
    if ( v7 )
      SendMessageW(v7, 0x1401u, 0LL, (LPARAM)Window);
    SendMessageW(*((HWND *)this + 30), 0x41Eu, 0x20uLL, 0LL);
    SendMessageW(*((HWND *)this + 30), 0x2005u, 1uLL, 0LL);
    v8 = (HWND)*((_QWORD *)this + 29);
    if ( v8 )
      SendMessageW(v8, 0x2005u, 1uLL, 0LL);
    SendMessageW(*((HWND *)this + 30), 0x2007u, 6uLL, 0LL);
    SendMessageW(*((HWND *)this + 30), 0x454u, 0x80uLL, 128LL);
    SystemParametersInfoW(0x30u, 0x10u, pvParam, 0);
    v9 = *((_QWORD *)this + 29) == 0LL;
    lParam = pvParam[2] - pvParam[0];
    if ( v9 )
    {
      v10 = 2 * GetSystemMetrics(46);
      lParam_4 = GetSystemMetrics(1) - v10;
    }
    else
    {
      lParam_4 = 32000;
    }
    SendMessageW(*((HWND *)this + 30), 0x45Du, 0LL, (LPARAM)&lParam);
    if ( !CNotifySubclassWndProc::_SubclassWindow((DWORD_PTR)this + 184, *((HWND *)this + 30)) )
      *((_DWORD *)this + 92) &= ~0x40000u;
  }
  if ( (int)CSFToolbar::_GetTopBrowserWindow(this, (HWND *)this + 44) < 0 )
    *((_QWORD *)this + 44) = GetParent(*((HWND *)this + 30));
  return 0;
}
