/*
 * XREFs of ?Suspend@CFSInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180104600
 * Callers:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FF3E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Reset@CFSInterruptSource@@UEAAJH@Z @ 0x180104820 (-Reset@CFSInterruptSource@@UEAAJH@Z.c)
 *     ?_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1801048D8 (-_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 * Callees:
 *     ?_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1801048D8 (-_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSInterruptSource::Suspend(__int64 a1, char a2)
{
  void *v4; // rcx
  HANDLE WaitableTimer; // rax
  int v6; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-28h] BYREF
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp-20h] BYREF

  if ( (a2 & 4) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      if ( !*(_DWORD *)(a1 + 68) )
      {
        *(_DWORD *)(a1 + 68) = 1;
        WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 1u, 0x1F0003u);
        *(_QWORD *)(a1 + 72) = WaitableTimer;
        if ( WaitableTimer )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          DueTime.QuadPart = SystemTimeAsFileTime.dwLowDateTime
                           + 20000000LL
                           + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32);
          SetWaitableTimer(*(HANDLE *)(a1 + 72), &DueTime, 0, 0LL, 0LL, 0);
        }
      }
    }
    else
    {
      *(_DWORD *)(a1 + 68) = 0;
      *(_DWORD *)(a1 + 48) = 0;
      v4 = *(void **)(a1 + 72);
      if ( v4 )
      {
        CloseHandle(v4);
        *(_QWORD *)(a1 + 72) = 0LL;
      }
    }
  }
  else if ( (a2 & 1) != 0 )
  {
    if ( !*(_DWORD *)(a1 + 64) )
      CFSInterruptSource::_ResetSource(a1, 0LL);
    ++*(_DWORD *)(a1 + 64);
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 64);
    if ( v6 )
      *(_DWORD *)(a1 + 64) = v6 - 1;
  }
  return 0LL;
}
