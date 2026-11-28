/*
 * XREFs of ?Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180059820
 * Callers:
 *     ?Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180059820 (-Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?Reset@LegacyInterruptSource@@UEAAJH@Z @ 0x180059A50 (-Reset@LegacyInterruptSource@@UEAAJH@Z.c)
 *     ?_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x180059B08 (-_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005A090 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x180057E90 (-v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 *     ?Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180059820 (-Suspend@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LegacyInterruptSource::Suspend(_DWORD *a1, char a2)
{
  void *v3; // rcx
  void (*v4)(void); // rax
  void (__fastcall *v5)(_DWORD *, __int64); // rax
  int v7; // eax
  HANDLE WaitableTimer; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-28h] BYREF
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp-20h] BYREF

  if ( (a2 & 4) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      if ( !a1[17] )
      {
        a1[17] = 1;
        WaitableTimer = CreateWaitableTimerExW(0LL, 0LL, 1u, 0x1F0003u);
        *((_QWORD *)a1 + 9) = WaitableTimer;
        if ( WaitableTimer )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          DueTime.QuadPart = SystemTimeAsFileTime.dwLowDateTime
                           + 20000000LL
                           + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32);
          SetWaitableTimer(*((HANDLE *)a1 + 9), &DueTime, 0, 0LL, 0LL, 0);
        }
      }
    }
    else
    {
      a1[17] = 0;
      a1[12] = 0;
      v3 = (void *)*((_QWORD *)a1 + 9);
      if ( v3 )
      {
        CloseHandle(v3);
        *((_QWORD *)a1 + 9) = 0LL;
      }
    }
  }
  else if ( (a2 & 1) != 0 )
  {
    if ( !a1[16] )
    {
      v4 = *(void (**)(void))(*(_QWORD *)a1 + 120LL);
      if ( (char *)v4 == (char *)FileSystemInterruptSource::v_CloseHandle )
        FileSystemInterruptSource::v_CloseHandle((FileSystemInterruptSource *)a1);
      else
        v4();
      v5 = *(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 56LL);
      if ( (char *)v5 == (char *)LegacyInterruptSource::Suspend )
        LegacyInterruptSource::Suspend(a1, 4LL);
      else
        v5(a1, 4LL);
      a1[4] = 0;
    }
    ++a1[16];
  }
  else
  {
    v7 = a1[16];
    if ( v7 )
      a1[16] = v7 - 1;
  }
  return 0LL;
}
