/*
 * XREFs of ?HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18002E45C
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18002DE20 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18002E510 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052A90 (-IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?IsWindowVisible@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z @ 0x180052B20 (-IsWindowVisible@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z.c)
 *     ?IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052B30 (-IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGlobalRudeWindowManager::HandleWindowCreated(CGlobalRudeWindowManager *this, HWND__ *window)
{
  RudeWindowWin32Functions *ptr; // rcx
  __int64 (*IsWindowVisible)(void); // rax
  int v6; // eax
  RudeWindowWin32Functions *v7; // rcx
  bool (__fastcall *IsWindowCloaked)(RudeWindowWin32Functions *, HWND__ *); // rax
  RudeWindowWin32Functions *v10; // rcx
  bool (__fastcall *IsAppWindow)(IRudeWindowWin32Functions *, HWND__ *); // rax
  bool v12; // al

  ptr = (RudeWindowWin32Functions *)this->m_win32.ptr_;
  IsWindowVisible = (__int64 (*)(void))ptr->IsWindowVisible;
  if ( (char *)IsWindowVisible == (char *)RudeWindowWin32Functions::IsWindowVisible )
    v6 = RudeWindowWin32Functions::IsWindowVisible(ptr, window);
  else
    v6 = IsWindowVisible();
  if ( v6 )
  {
    v7 = (RudeWindowWin32Functions *)this->m_win32.ptr_;
    IsWindowCloaked = (bool (__fastcall *)(RudeWindowWin32Functions *, HWND__ *))v7->IsWindowCloaked;
    if ( !(IsWindowCloaked == RudeWindowWin32Functions::IsWindowCloaked
         ? RudeWindowWin32Functions::IsWindowCloaked(v7, window)
         : IsWindowCloaked(v7, window)) )
    {
      v10 = (RudeWindowWin32Functions *)this->m_win32.ptr_;
      IsAppWindow = v10->IsAppWindow;
      if ( (char *)IsAppWindow == (char *)RudeWindowWin32Functions::IsAppWindow )
        v12 = RudeWindowWin32Functions::IsAppWindow(v10, window);
      else
        v12 = IsAppWindow(v10, window);
      if ( v12 )
        CGlobalRudeWindowManager::RecalculateRudeWindowState(this, Count, window);
    }
  }
}
