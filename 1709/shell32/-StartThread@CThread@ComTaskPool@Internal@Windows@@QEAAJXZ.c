/*
 * XREFs of ?StartThread@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x180092000
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x180090AC0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     ?_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x180092118 (-_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CThread::StartThread(HMODULE *this)
{
  int started; // ebx
  HMODULE Event; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  HANDLE v6; // rsi
  DWORD ThreadId; // [rsp+30h] [rbp-18h] BYREF

  started = Windows::Internal::ComTaskPool::CThread::_StartThreadCommon((Windows::Internal::ComTaskPool::CThread *)this);
  if ( started >= 0 )
  {
    Event = (HMODULE)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    this[7] = Event;
    if ( Event || (started = ResultFromKnownLastError(v4), started >= 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
      (*((void (__fastcall **)(HMODULE *))*this + 1))(this);
      v6 = CreateThread(
             0LL,
             0LL,
             (LPTHREAD_START_ROUTINE)Windows::Internal::ComTaskPool::CThread::s_ThreadProc,
             this,
             0,
             &ThreadId);
      if ( v6 )
      {
        started = 0;
      }
      else
      {
        started = ResultFromKnownLastError(v5);
        if ( started < 0 )
        {
          (*((void (__fastcall **)(HMODULE *))*this + 2))(this);
          FreeLibrary(this[9]);
          this[9] = 0LL;
          _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
          return (unsigned int)started;
        }
      }
      CloseHandle(v6);
    }
  }
  return (unsigned int)started;
}
