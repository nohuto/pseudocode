/*
 * XREFs of ?Acquire@StateLock@@QEAAJII@Z @ 0x1800036C0
 * Callers:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18000353C (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     AcquireStateLock @ 0x180003600 (AcquireStateLock.c)
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     CreateFileW @ 0x180041940 (CreateFileW.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SleepEx @ 0x180059A80 (SleepEx.c)
 */

__int64 __fastcall StateLock::Acquire(StateLock *this, char a2, unsigned int a3)
{
  unsigned __int64 v4; // r15
  DWORD dwFlagsAndAttributes; // r14d
  DWORD v7; // esi
  __int64 v8; // r12
  char *FileW; // rax
  char *v10; // rdi
  DWORD LastError; // eax
  char *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-48h]
  DWORD dwCreationDispositiona; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = a3;
  if ( (unsigned __int64)(*((_QWORD *)this + 1) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
      (const char *)0x800700D4LL,
      dwCreationDisposition);
    return 2147942612LL;
  }
  dwFlagsAndAttributes = (a2 & 1) << 26;
  v7 = 0;
  v8 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
  do
  {
    if ( v7 )
      SleepEx(v7, 0);
    else
      v7 = 500;
    FileW = (char *)CreateFileW(*(LPCWSTR *)this, 0x40000000u, 0, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    v10 = FileW;
    if ( FileW != (char *)-1LL )
    {
      v13 = (char *)*((_QWORD *)this + 1);
      if ( v13 != FileW )
      {
        if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v13);
        *((_QWORD *)this + 1) = v10;
      }
      return 0LL;
    }
    LastError = GetLastError();
    if ( LastError - 2 > 1 )
    {
      if ( LastError == 32 )
        continue;
      if ( LastError )
      {
        v14 = LastError;
        v15 = 166LL;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v15,
                 (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
                 (const char *)v14,
                 dwCreationDispositiona);
      }
      return 0LL;
    }
    if ( (a2 & 2) != 0 )
      return 2147942402LL;
  }
  while ( (unsigned __int64)(((((unsigned __int64)MEMORY[0x7FFE0004] << 32)
                             * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64)
                           - v8) < v4 );
  v14 = 1460LL;
  v15 = 173LL;
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v15,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
           (const char *)v14,
           dwCreationDispositiona);
}
