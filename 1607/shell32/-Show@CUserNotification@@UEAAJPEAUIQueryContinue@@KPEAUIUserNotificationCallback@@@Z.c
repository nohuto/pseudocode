/*
 * XREFs of ?Show@CUserNotification@@UEAAJPEAUIQueryContinue@@KPEAUIUserNotificationCallback@@@Z @ 0x180190680
 * Callers:
 *     ?Show@CUserNotification@@UEAAJPEAUIQueryContinue@@K@Z @ 0x1801907B0 (-Show@CUserNotification@@UEAAJPEAUIQueryContinue@@K@Z.c)
 * Callees:
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x1801903C8 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CUserNotification::Show(
        CUserNotification *this,
        struct IQueryContinue *a2,
        unsigned int a3,
        struct IUserNotificationCallback *a4)
{
  int Window; // edi
  HWND v9; // rcx
  UINT v10; // r8d
  bool v11; // zf
  MSG Msg; // [rsp+20h] [rbp-58h] BYREF

  Window = CUserNotification::_GetWindow((HWND *)this - 1);
  if ( Window >= 0 )
  {
    if ( a2 )
    {
      v9 = (HWND)*((_QWORD *)this + 2);
      v10 = 500;
      *((_QWORD *)this + 7) = a2;
      if ( a3 > 0x64 )
        v10 = a3;
      *((_DWORD *)this + 12) = v10;
      SetTimer(v9, 3uLL, v10, 0LL);
    }
    v11 = *((_QWORD *)this + 11) == 0LL;
    *((_QWORD *)this + 8) = a4;
    if ( v11 && !*((_QWORD *)this + 12) )
      SetTimer(*((HWND *)this + 2), 4uLL, *((_DWORD *)this + 8), 0LL);
    *((_DWORD *)this + 19) = 1;
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    *((_DWORD *)this + 19) = 0;
    Window = *((_DWORD *)this + 11);
    if ( a2 )
    {
      KillTimer(*((HWND *)this + 2), 3uLL);
      *((_QWORD *)this + 7) = 0LL;
    }
    *((_QWORD *)this + 8) = 0LL;
  }
  return (unsigned int)Window;
}
