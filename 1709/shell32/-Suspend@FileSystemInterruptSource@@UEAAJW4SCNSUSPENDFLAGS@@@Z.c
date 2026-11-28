/*
 * XREFs of ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180036510
 * Callers:
 *     ?ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x180012FB4 (-ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ?Reset@FileSystemInterruptSource@@UEAAJH@Z @ 0x180036990 (-Reset@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     ??1FileSystemInterruptSource@@MEAA@XZ @ 0x180036E54 (--1FileSystemInterruptSource@@MEAA@XZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037640 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Suspend@FileSystemInterruptSource@@W7EAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180115540 (-Suspend@FileSystemInterruptSource@@W7EAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z @ 0x18023DB70 (-SuspendDevice@FileSystemInterruptSource@@UEAAJHPEAX@Z.c)
 * Callees:
 *     ?ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x180012FB4 (-ResetSource@FileSystemInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall FileSystemInterruptSource::Suspend(__int64 a1, char a2)
{
  HANDLE WaitableTimer; // rax
  void *v5; // rcx
  int v6; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-28h] BYREF
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp-20h] BYREF

  if ( (a2 & 4) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      if ( !*(_BYTE *)(a1 + 84) )
      {
        *(_BYTE *)(a1 + 84) = 1;
        WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 1u, 0x1F0003u);
        *(_QWORD *)(a1 + 88) = WaitableTimer;
        if ( WaitableTimer )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          DueTime.QuadPart = SystemTimeAsFileTime.dwLowDateTime
                           + 20000000LL
                           + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32);
          SetWaitableTimer(*(HANDLE *)(a1 + 88), &DueTime, 0, 0LL, 0LL, 0);
        }
      }
    }
    else
    {
      *(_DWORD *)(a1 + 64) = 0;
      *(_BYTE *)(a1 + 84) = 0;
      v5 = *(void **)(a1 + 88);
      if ( v5 )
      {
        CloseHandle(v5);
        *(_QWORD *)(a1 + 88) = 0LL;
      }
    }
  }
  else if ( (a2 & 1) != 0 )
  {
    if ( !*(_DWORD *)(a1 + 80) )
      FileSystemInterruptSource::ResetSource((FileSystemInterruptSource *)a1, 0);
    ++*(_DWORD *)(a1 + 80);
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 80);
    if ( v6 )
      *(_DWORD *)(a1 + 80) = v6 - 1;
  }
  return 0LL;
}
