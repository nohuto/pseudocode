/*
 * XREFs of ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18010CB38
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18010B920 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18010A790 (-IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?IsWindow@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z @ 0x18010A8E0 (-IsWindow@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18010BE60 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1801A6D80 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     ?count@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEBA_KAEBQEAUHWND__@@@Z @ 0x1801A6EDC (-count@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGlobalRudeWindowManager::HandleFullscreenEnter(CGlobalRudeWindowManager *this, HWND a2)
{
  RudeWindowWin32Functions *v4; // rcx
  __int64 (*v5)(void); // rax
  int IsWindow; // eax
  RudeWindowWin32Functions *v7; // rcx
  char (__fastcall *v8)(RudeWindowWin32Functions *, HWND); // rax
  char IsValidDesktopFullscreenWindow; // al
  __int64 v10; // r9
  _BYTE v11[24]; // [rsp+20h] [rbp-18h] BYREF
  HWND v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  v4 = (RudeWindowWin32Functions *)*((_QWORD *)this + 89);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 48LL);
  if ( (char *)v5 == (char *)RudeWindowWin32Functions::IsWindow )
    IsWindow = RudeWindowWin32Functions::IsWindow(v4, a2);
  else
    IsWindow = v5();
  if ( IsWindow )
  {
    v7 = (RudeWindowWin32Functions *)*((_QWORD *)this + 89);
    v8 = *(char (__fastcall **)(RudeWindowWin32Functions *, HWND))(*(_QWORD *)v7 + 24LL);
    if ( v8 == RudeWindowWin32Functions::IsValidDesktopFullscreenWindow )
      IsValidDesktopFullscreenWindow = RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(v7, a2);
    else
      IsValidDesktopFullscreenWindow = v8(v7, a2);
    if ( IsValidDesktopFullscreenWindow )
    {
      if ( !std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::count(
              (char *)this + 568,
              &v12) )
      {
        LOBYTE(v10) = byte_180788580;
        ((void (__fastcall *)(char *, _BYTE *, HWND *, __int64))std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>)(
          (char *)this + 568,
          v11,
          &v12,
          v10);
        CGlobalRudeWindowManager::RecalculateRudeWindowState(
          (HRESULT (__fastcall ****)(CEnumerableObjectCollection *, const struct _GUID *, void **))this,
          6,
          (__int64)a2);
      }
    }
  }
}
