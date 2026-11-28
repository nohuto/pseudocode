/*
 * XREFs of ?_WaitForThreadUpdate@CThread@ComTaskPool@Internal@Windows@@AEAAJK@Z @ 0x180091EA0
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180091C08 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z @ 0x1801F7ACC (-_DispatchMessage@CThread@ComTaskPool@Internal@Windows@@AEAAXPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CThread::_WaitForThreadUpdate(HANDLE *this, DWORD dwMilliseconds)
{
  __int64 v3; // rcx
  unsigned int Error; // ebx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( MsgWaitForMultipleObjectsEx(1u, this + 14, dwMilliseconds, 0x1CFFu, 6u) == -1 )
    Error = ResultFromKnownLastError(v3);
  else
    Error = 0;
  while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    Windows::Internal::ComTaskPool::CThread::_DispatchMessage((Windows::Internal::ComTaskPool::CThread *)this, &Msg);
  return Error;
}
