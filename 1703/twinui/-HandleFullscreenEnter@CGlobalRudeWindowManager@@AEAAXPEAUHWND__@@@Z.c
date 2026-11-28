/*
 * XREFs of ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005B0AC
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180059DA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052C40 (-IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?IsWindow@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z @ 0x180052E30 (-IsWindow@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18005A460 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?count@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEBA_KAEBQEAUHWND__@@@Z @ 0x1800CFD7C (-count@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1800CFE30 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGlobalRudeWindowManager::HandleFullscreenEnter(CGlobalRudeWindowManager *this, HWND__ *window)
{
  RudeWindowWin32Functions *ptr; // rcx
  __int64 (*IsWindow)(void); // rax
  int v6; // eax
  RudeWindowWin32Functions *v7; // rcx
  bool (__fastcall *IsValidDesktopFullscreenWindow)(IRudeWindowWin32Functions *, HWND__ *); // rax
  char v9; // al
  std::_Nil v10; // r9
  std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,bool> result; // [rsp+20h] [rbp-18h] BYREF
  HWND__ *_Keyval; // [rsp+48h] [rbp+10h] BYREF

  _Keyval = window;
  ptr = (RudeWindowWin32Functions *)this->m_win32.ptr_;
  IsWindow = (__int64 (*)(void))ptr->IsWindow;
  if ( (char *)IsWindow == (char *)RudeWindowWin32Functions::IsWindow )
    v6 = RudeWindowWin32Functions::IsWindow(ptr, window);
  else
    v6 = IsWindow();
  if ( v6 )
  {
    v7 = (RudeWindowWin32Functions *)this->m_win32.ptr_;
    IsValidDesktopFullscreenWindow = v7->IsValidDesktopFullscreenWindow;
    if ( (char *)IsValidDesktopFullscreenWindow == (char *)RudeWindowWin32Functions::IsValidDesktopFullscreenWindow )
      v9 = RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(v7, window);
    else
      v9 = IsValidDesktopFullscreenWindow(v7, window);
    if ( v9 )
    {
      if ( !std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::count(
              &this->m_fullscreenWindows,
              &_Keyval) )
      {
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
          &this->m_fullscreenWindows,
          &result,
          &_Keyval,
          v10);
        CGlobalRudeWindowManager::RecalculateRudeWindowState(this, (RecalculateRudeWindowsReason)6, window);
      }
    }
  }
}
