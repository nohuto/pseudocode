/*
 * XREFs of ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x180072AD0
 * Callers:
 *     SHDesktopMessageLoop @ 0x18006B0F0 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x18021AD50 (-_PeekForAMessage@CDesktopBrowser@@IEAAIXZ.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

void __fastcall CDesktopBrowser::_MessageLoop(CDesktopBrowser *this)
{
  __int64 message; // rcx
  __int64 v3; // rbx
  int (*v4)(CDefView *__hidden, struct tagMSG *); // rdi
  __int64 v5; // rsi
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
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        {
          WPP_SF_d(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            10LL,
            &WPP_0ae74c9348357c1e5e45d21a5697085f_Traceguids,
            Msg.message);
          message = Msg.message;
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          Template_q(message, &Shell32_CDesktopBrowser_LButtonAction_Info, (unsigned int)message);
          LODWORD(message) = Msg.message;
        }
      }
      if ( !*((_QWORD *)this + 18) )
        goto LABEL_24;
      if ( (_DWORD)message == 256 && (Msg.wParam == 9 || Msg.wParam == 117) )
      {
        if ( GetKeyState(17) >= 0 )
        {
          GetKeyState(16);
          Parent = GetParent(Msg.hwnd);
          SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
          SendMessageW(*((HWND *)this + 29), 0x55Cu, 1uLL, 1LL);
          goto LABEL_25;
        }
        LODWORD(message) = Msg.message;
      }
      v3 = *((_QWORD *)this + 20);
      if ( v3 )
      {
        v4 = *(int (**)(CDefView *__hidden, struct tagMSG *))(*(_QWORD *)v3 + 40LL);
        if ( v4 == CDefView::TranslateAcceleratorW )
        {
          if ( (*(_BYTE *)(v3 + 800) & 0x20) != 0
            || (v5 = *(_QWORD *)(v3 + 1016)) != 0
            && (v13 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 56LL))(*(_QWORD *)(v3 + 1016)),
                LODWORD(message) = Msg.message,
                !v13) )
          {
            if ( (unsigned int)(message - 256) <= 2 )
            {
LABEL_24:
              TranslateMessage(&Msg);
              DispatchMessageW(&Msg);
              goto LABEL_25;
            }
            goto LABEL_22;
          }
          if ( (_DWORD)message == 257 || (unsigned int)(message - 256) > 9 )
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
          v8 = ((__int64 (__fastcall *)(_QWORD, tagMSG *))v4)(*((_QWORD *)this + 20), &Msg);
        }
        if ( !v8 )
        {
LABEL_25:
          v10 = 2;
          goto LABEL_26;
        }
      }
LABEL_22:
      v9 = (HACCEL)*((_QWORD *)this + 25);
      if ( v9 && TranslateAcceleratorW(*((HWND *)this + 18), v9, &Msg) )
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
