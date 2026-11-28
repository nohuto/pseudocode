/*
 * XREFs of ?SHChangeNotifyTransmit@@YAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18002F778
 * Callers:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 * Callees:
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x18002F838 (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 *     _SCNGetWindow @ 0x18002FF3C (_SCNGetWindow.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall SHChangeNotifyTransmit(
        int a1,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  HWND v8; // rax
  HWND v9; // rbp
  DWORD TickCount; // eax
  void *v11; // rdi
  LPARAM v12; // rsi
  DWORD dwProcessId; // [rsp+40h] [rbp-48h] BYREF
  ULONG_PTR dwResult; // [rsp+48h] [rbp-40h] BYREF

  v8 = (HWND)SCNGetWindow(0LL);
  v9 = v8;
  if ( v8 )
  {
    GetWindowThreadProcessId(v8, &dwProcessId);
    TickCount = GetTickCount();
    v11 = SHChangeNotification_Create(0, a1, a2, a3, a4, dwProcessId, TickCount);
    if ( v11 )
    {
      v12 = dwProcessId;
      if ( (a2 & 0x3000) != 0x1000 )
      {
LABEL_4:
        if ( SendNotifyMessageW(v9, 0x403u, (WPARAM)v11, v12) )
          return;
LABEL_8:
        SHFreeShared(v11, dwProcessId);
        return;
      }
      if ( !(unsigned int)SendMessageTimeoutW(v9, 0x403u, (WPARAM)v11, dwProcessId, 0x32u, 0x1388u, &dwResult) )
      {
        if ( GetLastError() == 1400 )
          goto LABEL_8;
        goto LABEL_4;
      }
    }
  }
}
