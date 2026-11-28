/*
 * XREFs of ?RelinquishOplock@COplockProvider@@UEAAJXZ @ 0x180519220
 * Callers:
 *     ??1COplockProvider@@EEAA@XZ @ 0x180518F74 (--1COplockProvider@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COplockProvider::RelinquishOplock(COplockProvider *this)
{
  if ( *((_QWORD *)this + 7) )
  {
    _InterlockedExchange64((volatile __int64 *)this + 17, 0LL);
    SetThreadpoolWait(*((PTP_WAIT *)this + 7), 0LL, 0LL);
    if ( !*((_BYTE *)this + 228) && *((_DWORD *)this + 56) != GetCurrentThreadId() )
      WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 7), 1);
    *((_QWORD *)this + 27) = 0LL;
  }
  if ( *((_QWORD *)this + 27) )
    return 2147549183LL;
  else
    return COplockProvider::_RelinquishOplock(this);
}
