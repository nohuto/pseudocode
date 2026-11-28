/*
 * XREFs of ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x18004E1D0
 * Callers:
 *     SHDesktopMessageLoop @ 0x180083A20 (SHDesktopMessageLoop.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x18019365C (-_PeekForAMessage@CDesktopBrowser@@IEAAIXZ.c)
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
 */

void __fastcall CDesktopBrowser::_MessageLoop(CDesktopBrowser *this)
{
  UINT message; // ecx
  __int64 v3; // rbx
  int (*v4)(CDefView *__hidden, struct tagMSG *); // rax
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
      if ( Msg.message - 513 <= 2 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McTemplateU0d(*(_QWORD *)&Msg.message, &Shell32_CDesktopBrowser_LButtonAction_Info, Msg.message);
        message = Msg.message;
      }
      if ( !*((_QWORD *)this + 17) )
        goto LABEL_24;
      if ( message == 256 && (Msg.wParam == 9 || Msg.wParam == 117) )
      {
        if ( GetKeyState(17) >= 0 )
        {
          GetKeyState(16);
          Parent = GetParent(Msg.hwnd);
          SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
          SendMessageW(*((HWND *)this + 28), 0x55Cu, 1uLL, 1LL);
          goto LABEL_25;
        }
        message = Msg.message;
      }
      v3 = *((_QWORD *)this + 19);
      if ( v3 )
      {
        v4 = *(int (**)(CDefView *__hidden, struct tagMSG *))(*(_QWORD *)v3 + 40LL);
        if ( v4 == CDefView::TranslateAcceleratorW )
        {
          if ( (*(_BYTE *)(v3 + 800) & 0x20) != 0
            || (v5 = *(_QWORD *)(v3 + 1016)) != 0
            && (v13 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 56LL))(*(_QWORD *)(v3 + 1016)),
                message = Msg.message,
                !v13) )
          {
            if ( message - 256 <= 2 )
            {
LABEL_24:
              TranslateMessage(&Msg);
              DispatchMessageW(&Msg);
              goto LABEL_25;
            }
            goto LABEL_22;
          }
          if ( message == 257 || message - 256 > 9 )
          {
            v6 = 0;
          }
          else
          {
            v6 = 1;
            *(_DWORD *)(v3 + 1428) = 5;
          }
          if ( !*(_DWORD *)(v3 + 1420)
            && *(_QWORD *)(v3 + 640)
            && (Focus = GetFocus(), !(unsigned int)SHIsChildOrSelf(*(_QWORD *)(v3 + 640), Focus))
            && TranslateAcceleratorW(*(HWND *)(v3 + 632), *(HACCEL *)(v3 + 648), &Msg) )
          {
            v8 = 0;
          }
          else
          {
            v8 = IUnknown_TranslateAcceleratorIO(*(_QWORD *)(v3 + 1216), &Msg);
          }
          if ( v6 )
            *(_DWORD *)(v3 + 1428) = 0;
        }
        else
        {
          v8 = ((__int64 (__fastcall *)(_QWORD, tagMSG *))v4)(*((_QWORD *)this + 19), &Msg);
        }
        if ( !v8 )
        {
LABEL_25:
          v10 = 2;
          goto LABEL_26;
        }
      }
LABEL_22:
      v9 = (HACCEL)*((_QWORD *)this + 24);
      if ( v9 && TranslateAcceleratorW(*((HWND *)this + 17), v9, &Msg) )
        goto LABEL_25;
      goto LABEL_24;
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
    if ( !CDesktopBrowser::_PeekForAMessage(this) )
      Sleep(0x64u);
    LODWORD(lParam) = 0;
    EnumWindows(FindBrowserWindow_Callback, (LPARAM)&lParam);
  }
}
