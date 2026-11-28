/*
 * XREFs of ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x18035F8AC
 * Callers:
 *     ?s_ThreadProc@CProgressDialog@@CAKPEAX@Z @ 0x180360B10 (-s_ThreadProc@CProgressDialog@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800C13C8 (-UnInitializeDirectUI@@YAXXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x18035AAB0 (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x18035B990 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z @ 0x18035C9A8 (-_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z.c)
 */

__int64 __fastcall CProgressDialog::_ThreadProc(CProgressDialog *this)
{
  HWND v2; // rcx
  unsigned int v3; // edi
  const unsigned __int16 **v4; // rsi
  _DWORD *v5; // r14
  __int64 v6; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &ShellTask_ProgressDialog_DialogThread_Start);
  v2 = (HWND)*((_QWORD *)this + 13);
  if ( v2 )
  {
    SendMessageW(v2, 0x800Bu, 0LL, 0LL);
    SendMessageW(*((HWND *)this + 13), 0x800Eu, *((unsigned int *)this + 76), *((int *)this + 77));
    if ( !*((_DWORD *)this + 44) )
    {
      v3 = 0;
      v4 = (const unsigned __int16 **)((char *)this + 208);
      v5 = (_DWORD *)((char *)this + 248);
      do
        CProgressDialog::_ChangeDlg(this, v3++, *v4++, *v5++);
      while ( v3 <= 4 );
      PostMessageW(*((HWND *)this + 13), 0x8004u, 0LL, 0LL);
    }
    SetTimer(*((HWND *)this + 13), 1uLL, 0x64u, 0LL);
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      if ( !IsDialogMessageW(*((HWND *)this + 13), &Msg) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
    }
    while ( PeekMessageW(&Msg, *((HWND *)this + 13), 0x8005u, 0x8005u, 1u) )
    {
      if ( Msg.lParam )
        LOCATIONDISPLAYINFO::`scalar deleting destructor'((LOCATIONDISPLAYINFO *)Msg.lParam);
    }
    while ( PeekMessageW(&Msg, *((HWND *)this + 13), 0x8002u, 0x8002u, 1u) )
      CZeroInitNew::operator delete((void *)Msg.lParam);
  }
  if ( *((int *)this + 22) >= 0 )
  {
    if ( *((int *)this + 23) >= 0 )
      UnInitThread(v2);
    UnInitializeDirectUI();
  }
  CProgressDialog::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v6, &ShellTask_ProgressDialog_DialogThread_Stop);
  return 0LL;
}
