/*
 * XREFs of ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x18045AFE0
 * Callers:
 *     ?s_TipThreadProc@CCloseSession@@CAKPEAX@Z @ 0x18045B2D0 (-s_TipThreadProc@CCloseSession@@CAKPEAX@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     Shell_NotifyIconW @ 0x1800AB470 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18045AECC (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18045B138 (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CCloseSession::_TipThreadProc(HANDLE *this)
{
  HWND v2; // rax
  HWND v3; // rdi
  __int64 v4; // rcx
  struct _NOTIFYICONDATAW Data; // [rsp+30h] [rbp-418h] BYREF
  MSG Msg; // [rsp+400h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &ShellTask_CloseSession_TipThread_Start);
  v2 = (HWND)SHCreateWorkerWindowW(CCloseSession::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
  v3 = v2;
  if ( v2 )
  {
    if ( CCloseSession::_CreateNotifyIcon((HICON *)this, v2) )
    {
      SetEvent(this[2]);
      while ( GetMessageW(&Msg, 0LL, 0, 0) )
      {
        if ( Msg.message == 1124 )
        {
          if ( !CCloseSession::_UpdateNotifyIcon((CCloseSession *)this, v3) )
            break;
        }
        else
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
      }
      memset_0(&Data.hWnd, 0, 0x3C8uLL);
      Data.cbSize = 976;
      Data.hWnd = v3;
      Shell_NotifyIconW(2u, &Data);
    }
    DestroyWindow(v3);
  }
  SetEvent(this[2]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &ShellTask_CloseSession_TipThread_Stop);
  return 0LL;
}
