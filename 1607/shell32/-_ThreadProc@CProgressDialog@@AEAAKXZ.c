/*
 * XREFs of ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800228C4
 * Callers:
 *     ?s_ThreadProc@CProgressDialog@@CAKPEAX@Z @ 0x18001AF00 (-s_ThreadProc@CProgressDialog@@CAKPEAX@Z.c)
 * Callees:
 *     ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z @ 0x180022CE4 (-_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x180022DE0 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18008A430 (-UnInitializeDirectUI@@YAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x1803EC7AC (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CProgressDialog::_ThreadProc(HWND *this)
{
  HWND v2; // rcx
  unsigned int v3; // edi
  const unsigned __int16 **v4; // rsi
  int *v5; // r14
  unsigned int v6; // edx
  __int64 v7; // rcx
  MSG Msg; // [rsp+30h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(this, &ShellTask_ProgressDialog_DialogThread_Start);
  v2 = this[13];
  if ( v2 )
  {
    SendMessageW(v2, 0x800Bu, 0LL, 0LL);
    SendMessageW(this[13], 0x800Eu, *((unsigned int *)this + 76), *((int *)this + 77));
    if ( !*((_DWORD *)this + 44) )
    {
      v3 = 0;
      v4 = (const unsigned __int16 **)(this + 26);
      v5 = (int *)(this + 31);
      do
        CProgressDialog::_ChangeDlg((CProgressDialog *)this, v3++, *v4++, *v5++);
      while ( v3 <= 4 );
      PostMessageW(this[13], 0x8004u, 0LL, 0LL);
    }
    SetTimer(this[13], 1uLL, 0x64u, 0LL);
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      if ( !IsDialogMessageW(this[13], &Msg) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
    }
    while ( PeekMessageW(&Msg, this[13], 0x8005u, 0x8005u, 1u) )
    {
      if ( Msg.lParam )
        LOCATIONDISPLAYINFO::`scalar deleting destructor'((LOCATIONDISPLAYINFO *)Msg.lParam, v6);
    }
    while ( PeekMessageW(&Msg, this[13], 0x8002u, 0x8002u, 1u) )
      CZeroInitNew::operator delete((void *)Msg.lParam);
  }
  if ( *((int *)this + 22) >= 0 )
  {
    if ( *((int *)this + 23) >= 0 )
      UnInitThread();
    UnInitializeDirectUI();
  }
  CProgressDialog::Release((CProgressDialog *)this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v7, &ShellTask_ProgressDialog_DialogThread_Stop);
  return 0LL;
}
