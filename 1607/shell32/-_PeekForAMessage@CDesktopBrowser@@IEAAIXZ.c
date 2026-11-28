/*
 * XREFs of ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x180257590
 * Callers:
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x1800CA920 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 * Callees:
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18014AD08 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?TranslateAcceleratorSB@CDesktopBrowser@@UEAAJPEAUtagMSG@@G@Z @ 0x180257550 (-TranslateAcceleratorSB@CDesktopBrowser@@UEAAJPEAUtagMSG@@G@Z.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 */

__int64 __fastcall CDesktopBrowser::_PeekForAMessage(HWND *this)
{
  unsigned int v2; // ebx
  __int64 message; // r8
  CDefView *v5; // rcx
  HWND v6; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v2 = 1;
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    return 0LL;
  message = Msg.message;
  if ( Msg.message != 18 )
  {
    if ( Msg.message - 513 <= 2 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          10LL,
          &WPP_bfd8b2fd434b3bc9d67cb516ebe4ccf4_Traceguids,
          Msg.message);
        message = Msg.message;
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_q(v5, &Shell32_CDesktopBrowser_LButtonAction_Info, message);
    }
    if ( this[18] )
    {
      if ( (unsigned int)IsVK_TABCycler(&Msg) )
      {
        SendMessageW(this[29], 0x55Cu, 1uLL, 1LL);
        return 2LL;
      }
      v6 = this[20];
      if ( v6 && !(*(unsigned int (__fastcall **)(HWND, tagMSG *))(*(_QWORD *)v6 + 40LL))(v6, &Msg)
        || !(unsigned int)CDesktopBrowser::TranslateAcceleratorSB((CDesktopBrowser *)this, &Msg) )
      {
        return 2LL;
      }
    }
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    return 2LL;
  }
  if ( Msg.lParam == 1 )
    return 3;
  return v2;
}
