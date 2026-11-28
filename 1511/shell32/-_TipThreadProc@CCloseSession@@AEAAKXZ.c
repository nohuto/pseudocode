/*
 * XREFs of ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x18044FC54
 * Callers:
 *     ?s_TipThreadProc@CCloseSession@@CAKPEAX@Z @ 0x18044FF50 (-s_TipThreadProc@CCloseSession@@CAKPEAX@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     Shell_NotifyIconW @ 0x1800AAC00 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18044FB40 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18044FDBC (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CCloseSession::_TipThreadProc(HANDLE *this)
{
  HWND v2; // rax
  HWND v3; // rdi
  struct _NOTIFYICONDATAW Data; // [rsp+30h] [rbp-418h] BYREF
  MSG Msg; // [rsp+400h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CloseSession_TipThread_Start);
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
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CloseSession_TipThread_Stop);
  return 0LL;
}
