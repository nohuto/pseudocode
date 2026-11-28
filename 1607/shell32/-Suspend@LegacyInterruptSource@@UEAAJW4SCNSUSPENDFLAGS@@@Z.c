/*
 * XREFs of ?Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1802EB5D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1802EC24C (-_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 */

__int64 __fastcall LegacyInterruptSource::Suspend(__int64 a1, char a2)
{
  int v3; // eax
  HANDLE WaitableTimer; // rax
  void *v5; // rcx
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
      v5 = *(void **)(a1 + 72);
      if ( v5 )
      {
        CloseHandle(v5);
        *(_QWORD *)(a1 + 72) = 0LL;
      }
    }
  }
  else if ( (a2 & 1) != 0 )
  {
    if ( !*(_DWORD *)(a1 + 64) )
      LegacyInterruptSource::_ResetSource(a1, 0LL);
    ++*(_DWORD *)(a1 + 64);
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 64);
    if ( v3 )
      *(_DWORD *)(a1 + 64) = v3 - 1;
  }
  return 0LL;
}
