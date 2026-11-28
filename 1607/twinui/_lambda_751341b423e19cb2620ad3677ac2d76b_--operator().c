/*
 * XREFs of _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x1801090A0
 * Callers:
 *     ??$LambdaEnumWindowsProc@V_lambda_751341b423e19cb2620ad3677ac2d76b_@@@EnumWindowsHelpers@@YAHPEAUHWND__@@_J@Z @ 0x180109080 (--$LambdaEnumWindowsProc@V_lambda_751341b423e19cb2620ad3677ac2d76b_@@@EnumWindowsHelpers@@YAHPEA.c)
 * Callees:
 *     ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18010A790 (-IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18010A810 (-GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?IsWindowVisible@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z @ 0x18010A910 (-IsWindowVisible@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z.c)
 *     ??$_Find_if@PEAUtagRECT@@V_lambda_7774ed3a78135c477df4a47000c0756e_@@@std@@YAPEAUtagRECT@@PEAU1@0V_lambda_7774ed3a78135c477df4a47000c0756e_@@@Z @ 0x18019DFC8 (--$_Find_if@PEAUtagRECT@@V_lambda_7774ed3a78135c477df4a47000c0756e_@@@std@@YAPEAUtagRECT@@PEAU1@.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1801A6D80 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall lambda_751341b423e19cb2620ad3677ac2d76b_::operator()(RECT ***a1, HWND a2, __int64 a3)
{
  RudeWindowWin32Functions *v5; // rcx
  __int64 (__fastcall *v6)(RudeWindowWin32Functions *__hidden, HWND); // rax
  int IsWindowVisible; // eax
  wil *v8; // rcx
  RudeWindowWin32Functions *v10; // rcx
  bool (*v11)(RudeWindowWin32Functions *__hidden, HWND, struct tagRECT *); // rax
  char v12; // al
  RudeWindowWin32Functions *v13; // rcx
  bool (*v14)(RudeWindowWin32Functions *__hidden, HWND); // rax
  char v15; // al
  __int64 v16; // rax
  __int64 v17; // r9
  HWND v18; // [rsp+20h] [rbp-48h] BYREF
  RECT ***v19; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-38h]
  _BYTE v21[16]; // [rsp+38h] [rbp-30h] BYREF
  struct tagRECT v22; // [rsp+48h] [rbp-20h] BYREF

  v20 = -2LL;
  v19 = a1;
  v18 = a2;
  try
  {
    v5 = (RudeWindowWin32Functions *)(*a1)[89];
    v6 = *(__int64 (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)v5 + 80LL);
    if ( v6 == RudeWindowWin32Functions::IsWindowVisible )
      IsWindowVisible = RudeWindowWin32Functions::IsWindowVisible(v5, a2);
    else
      IsWindowVisible = ((__int64 (__fastcall *)(RudeWindowWin32Functions *, HWND, __int64))v6)(v5, a2, a3);
    if ( IsWindowVisible )
    {
      v10 = (RudeWindowWin32Functions *)(*a1)[89];
      v11 = *(bool (**)(RudeWindowWin32Functions *__hidden, HWND, struct tagRECT *))(*(_QWORD *)v10 + 96LL);
      v12 = v11 == RudeWindowWin32Functions::GetWindowRectForFullscreenCheck
          ? RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(v10, a2, &v22)
          : ((__int64 (__fastcall *)(RudeWindowWin32Functions *, HWND, struct tagRECT *))v11)(v10, a2, &v22);
      if ( v12 )
      {
        v13 = (RudeWindowWin32Functions *)(*a1)[89];
        v14 = *(bool (**)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)v13 + 24LL);
        v15 = v14 == RudeWindowWin32Functions::IsValidDesktopFullscreenWindow
            ? RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(v13, a2)
            : ((__int64 (__fastcall *)(RudeWindowWin32Functions *, HWND))v14)(v13, a2);
        if ( v15 )
        {
          v16 = std::_Find_if<tagRECT *,_lambda_7774ed3a78135c477df4a47000c0756e_>(*a1[1]);
          v8 = (wil *)a1[1];
          if ( v16 != *((_QWORD *)v8 + 1) )
          {
            LOBYTE(v17) = byte_180788580;
            ((void (__fastcall *)(RECT **, _BYTE *, HWND *, __int64))std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>)(
              *a1 + 71,
              v21,
              &v18,
              v17);
          }
        }
      }
    }
  }
  catch ( ... )
  {
    *(_DWORD *)v19[2] = wil::ResultFromCaughtException(v8);
    return 0;
  }
  return 1;
}
