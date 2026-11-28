/*
 * XREFs of ?MaybeShowApp@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x180481928
 * Callers:
 *     ?OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UEAAXJPEAUISplashScreenPriv@@@Z @ 0x1804819A0 (-OnActivationCompleteWithSplashScreenCallback@ComponentUIHostedAppFrame@@UEAAXJPEAUISplashScreen.c)
 *     ?ShowApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@PEAUHWND__@@@Z @ 0x180482340 (-ShowApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@PEAUHWND__@@@Z.c)
 *     ?UIActivateIO@ComponentUIHostedAppFrame@@UEAAJHPEAUtagMSG@@@Z @ 0x1804823E0 (-UIActivateIO@ComponentUIHostedAppFrame@@UEAAJHPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::MaybeShowApp(HWND *this)
{
  __int64 v2; // rdx
  HWND v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 192) )
  {
    if ( *((_BYTE *)this + 195) )
    {
      ShowWindow(this[14], 5);
      v3 = this[21];
      if ( v3 )
      {
        LOBYTE(v2) = 1;
        v4 = (*(__int64 (__fastcall **)(HWND, __int64))(*(_QWORD *)v3 + 88LL))(v3, v2);
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1F3,
            (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
            (const char *)(unsigned int)v4);
      }
    }
  }
  return 0LL;
}
