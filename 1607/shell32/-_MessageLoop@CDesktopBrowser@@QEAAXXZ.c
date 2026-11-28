/*
 * XREFs of ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x1800CA920
 * Callers:
 *     SHDesktopMessageLoop @ 0x180089E90 (SHDesktopMessageLoop.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x180257590 (-_PeekForAMessage@CDesktopBrowser@@IEAAIXZ.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 */

void __fastcall CDesktopBrowser::_MessageLoop(HWND *this)
{
  __int64 message; // rcx
  HWND v3; // rbx
  __int64 (__fastcall *v4)(CDefView *, struct tagMSG *); // rax
  __int64 v5; // rdx
  char v6; // di
  HWND Focus; // rax
  int v8; // eax
  HACCEL v9; // rdx
  int v10; // eax
  int v11; // eax
  HWND Parent; // rax
  int v13; // eax
  DWORD TickCount; // ebx
  LPARAM lParam; // [rsp+30h] [rbp-40h] BYREF
  tagMSG Msg; // [rsp+38h] [rbp-38h] BYREF

  do
  {
    while ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      WaitMessage();
    message = Msg.message;
    if ( Msg.message != 18 )
    {
      if ( Msg.message - 513 <= 2 )
      {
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
        {
          Template_q(message, &Shell32_CDesktopBrowser_LButtonAction_Info, (unsigned int)message);
          LODWORD(message) = Msg.message;
        }
      }
      if ( this[18] )
      {
        if ( (_DWORD)message == 256 && (Msg.wParam == 9 || Msg.wParam == 117) )
        {
          if ( GetKeyState(17) >= 0 )
          {
            GetKeyState(16);
            Parent = GetParent(Msg.hwnd);
            SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
            SendMessageW(this[29], 0x55Cu, 1uLL, 1LL);
            goto LABEL_25;
          }
          LODWORD(message) = Msg.message;
        }
        v3 = this[20];
        if ( !v3 )
          goto LABEL_22;
        v4 = *(__int64 (__fastcall **)(CDefView *, struct tagMSG *))(*(_QWORD *)v3 + 40LL);
        if ( v4 != CDefView::TranslateAcceleratorW )
        {
          v8 = v4((CDefView *)this[20], &Msg);
          goto LABEL_21;
        }
        if ( ((_BYTE)v3[200] & 0x20) == 0 )
        {
          v5 = *((_QWORD *)v3 + 127);
          if ( !v5
            || (v13 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 56LL))(*((_QWORD *)v3 + 127)),
                LODWORD(message) = Msg.message,
                v13) )
          {
            if ( (_DWORD)message == 257 || (unsigned int)(message - 256) > 9 )
            {
              v6 = 0;
            }
            else
            {
              v6 = 1;
              *((_DWORD *)v3 + 357) = 5;
            }
            if ( !*((_DWORD *)v3 + 355)
              && *((_QWORD *)v3 + 80)
              && (Focus = GetFocus(), !(unsigned int)SHIsChildOrSelf(*((_QWORD *)v3 + 80), Focus))
              && TranslateAcceleratorW(*((HWND *)v3 + 79), *((HACCEL *)v3 + 81), &Msg) )
            {
              v8 = 0;
            }
            else
            {
              v8 = IUnknown_TranslateAcceleratorIO(*((_QWORD *)v3 + 152), &Msg);
            }
            if ( v6 )
              *((_DWORD *)v3 + 357) = 0;
LABEL_21:
            if ( !v8 )
            {
LABEL_25:
              v10 = 2;
              goto LABEL_26;
            }
            goto LABEL_22;
          }
        }
        if ( (unsigned int)(message - 256) > 2 )
        {
LABEL_22:
          v9 = (HACCEL)this[25];
          if ( v9 && TranslateAcceleratorW(this[18], v9, &Msg) )
            goto LABEL_25;
        }
      }
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
      goto LABEL_25;
    }
    if ( Msg.lParam == 1 )
      v10 = 3;
    else
      v10 = 1;
LABEL_26:
    v11 = v10 - 1;
    if ( !v11 )
      return;
  }
  while ( v11 != 2 );
  EnumWindows(CloseWindow_Callback, 0LL);
  LODWORD(lParam) = 0;
  TickCount = GetTickCount();
  EnumWindows(FindBrowserWindow_Callback, (LPARAM)&lParam);
  while ( (_DWORD)lParam )
  {
    if ( GetTickCount() - TickCount > 0x3A98 )
      break;
    if ( !CDesktopBrowser::_PeekForAMessage((CDesktopBrowser *)this) )
      Sleep(0x64u);
    LODWORD(lParam) = 0;
    EnumWindows(FindBrowserWindow_Callback, (LPARAM)&lParam);
  }
}
