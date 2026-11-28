/*
 * XREFs of ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x180051948
 * Callers:
 *     SHChangeNotifyRegisterThread @ 0x180099D00 (SHChangeNotifyRegisterThread.c)
 * Callees:
 *     ?_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ @ 0x180051924 (-_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180051BD8 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800B4264 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CChangeRouterProxy::RegisterThread(CChangeRouterProxy *this, enum SCNRT_STATUS a2)
{
  _DWORD *v4; // rax
  void **v5; // rdi
  void *v6; // rcx
  HWND v7; // rcx
  ULONG_PTR dwResult; // [rsp+40h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( (*((_DWORD *)this + 1))-- == 1 )
    {
      v4 = (_DWORD *)*((_QWORD *)this + 1);
      if ( v4 )
        LODWORD(v4) = *v4;
      if ( (int)v4 > 0 )
      {
        v5 = (void **)((char *)this + 48);
        v6 = (void *)*((_QWORD *)this + 6);
        if ( v6 )
          ResetEvent(v6);
        SendMessageTimeoutW(*((HWND *)this + 3), 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult);
        if ( SHProcessMessagesUntilEventsEx(v7, v5, *v5 != 0LL, 0x1388u, 0x40u, 0) == 258 )
          CChangeRouterProxy::_CloseDeregisteredEvent(this);
      }
    }
    CChangeRouterProxy::Release(this);
  }
  else
  {
    ++*((_DWORD *)this + 1);
    if ( !*((_QWORD *)this + 6) )
      *((_QWORD *)this + 6) = CreateEventW(0LL, 1, 0, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)this);
  }
}
