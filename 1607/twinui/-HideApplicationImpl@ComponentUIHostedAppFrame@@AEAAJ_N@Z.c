/*
 * XREFs of ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z @ 0x1804816E4
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x180480ADC (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x18048121C (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?HideApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@@Z @ 0x1804816D0 (-HideApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z @ 0x180482514 (-reset@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::HideApplicationImpl(ComponentUIHostedAppFrame *this, char a2)
{
  __int64 v4; // rcx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    if ( !*((_BYTE *)this + 192) )
    {
LABEL_8:
      wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset((char *)this + 136);
      goto LABEL_9;
    }
    ShowWindow(*((HWND *)this + 14), 0);
    SetParent(*((HWND *)this + 14), 0LL);
  }
  v4 = *((_QWORD *)this + 21);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 88LL))(v4, 0LL);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14B,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v5);
  }
  if ( !a2 )
    goto LABEL_8;
LABEL_9:
  *((_BYTE *)this + 192) = 0;
  return 0LL;
}
