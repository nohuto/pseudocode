/*
 * XREFs of _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x180052B2C
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_751341b423e19cb2620ad3677ac2d76b_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x180052B10 (--$LambdaEnumWindowsProc@V_lambda_751341b423e19cb2620ad3677ac2d76b_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052C40 (-IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?IsWindowVisible@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z @ 0x180052CB0 (-IsWindowVisible@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z.c)
 *     ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180052D90 (-GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     std::_Find_if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e___ @ 0x180052E50 (std--_Find_if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e___.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1800CFE30 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall lambda_751341b423e19cb2620ad3677ac2d76b_::operator()(tagRECT ***window, HWND__ *a2, __int64 a3)
{
  RudeWindowWin32Functions *v5; // rcx
  int (__fastcall *IsWindowVisible)(IRudeWindowWin32Functions *, HWND__ *); // rax
  int v7; // eax
  RudeWindowWin32Functions *v9; // rcx
  bool (__fastcall *GetWindowRectForFullscreenCheck)(RudeWindowWin32Functions *, HWND__ *, tagRECT *); // rax
  RudeWindowWin32Functions *v12; // rcx
  bool (__fastcall *IsValidDesktopFullscreenWindow)(RudeWindowWin32Functions *, HWND__ *); // rax
  bool v14; // al
  std::_Nil v15; // r9
  HWND__ *_Val; // [rsp+20h] [rbp-48h] BYREF
  tagRECT ***v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+30h] [rbp-38h]
  std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,bool> result; // [rsp+38h] [rbp-30h] BYREF
  tagRECT windowRect; // [rsp+48h] [rbp-20h] BYREF

  v18 = -2LL;
  v17 = window;
  _Val = a2;
  try
  {
    v5 = (RudeWindowWin32Functions *)(*window)[93];
    IsWindowVisible = v5->IsWindowVisible;
    if ( (char *)IsWindowVisible == (char *)RudeWindowWin32Functions::IsWindowVisible )
      v7 = RudeWindowWin32Functions::IsWindowVisible(v5, a2);
    else
      v7 = ((__int64 (__fastcall *)(RudeWindowWin32Functions *, HWND__ *, __int64))IsWindowVisible)(v5, a2, a3);
    if ( v7 )
    {
      v9 = (RudeWindowWin32Functions *)(*window)[93];
      GetWindowRectForFullscreenCheck = (bool (__fastcall *)(RudeWindowWin32Functions *, HWND__ *, tagRECT *))v9->GetWindowRectForFullscreenCheck;
      if ( GetWindowRectForFullscreenCheck == RudeWindowWin32Functions::GetWindowRectForFullscreenCheck
         ? RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(v9, a2, &windowRect)
         : GetWindowRectForFullscreenCheck(v9, a2, &windowRect) )
      {
        v12 = (RudeWindowWin32Functions *)(*window)[93];
        IsValidDesktopFullscreenWindow = (bool (__fastcall *)(RudeWindowWin32Functions *, HWND__ *))v12->IsValidDesktopFullscreenWindow;
        v14 = IsValidDesktopFullscreenWindow == RudeWindowWin32Functions::IsValidDesktopFullscreenWindow
            ? RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(v12, a2)
            : IsValidDesktopFullscreenWindow(v12, a2);
        if ( v14
          && std::_Find_if_tagRECT_____ptr64__lambda_7774ed3a78135c477df4a47000c0756e___(
               *window[1],
               window[1][1],
               (CGlobalRudeWindowManager::PerformDelayedInitialization::__l3::<lambda_751341b423e19cb2620ad3677ac2d76b>::()::__l6::<lambda_7774ed3a78135c477df4a47000c0756e>)&windowRect) != window[1][1] )
        {
          std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
            (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)(*window + 75),
            &result,
            &_Val,
            v15);
        }
      }
    }
  }
  catch ( ... )
  {
    *(_DWORD *)v17[2] = wil::ResultFromCaughtException();
    return 0;
  }
  return 1;
}
