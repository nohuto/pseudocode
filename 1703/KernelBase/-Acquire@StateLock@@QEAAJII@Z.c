/*
 * XREFs of ?Acquire@StateLock@@QEAAJII@Z @ 0x180072FE8
 * Callers:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1800060BC (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     AcquireStateLock @ 0x180072F30 (AcquireStateLock.c)
 * Callees:
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     CreateFileW @ 0x18003EA60 (CreateFileW.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     SleepEx @ 0x180055F90 (SleepEx.c)
 */

DWORD __fastcall StateLock::Acquire(StateLock *this, char a2, unsigned int a3)
{
  unsigned __int64 v4; // r15
  DWORD dwFlagsAndAttributes; // r14d
  DWORD v7; // esi
  __int64 v8; // r12
  char *FileW; // rax
  char *v10; // rdi
  DWORD result; // eax
  char *v12; // rcx

  v4 = a3;
  if ( (unsigned __int64)(*((_QWORD *)this + 1) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    return 212;
  dwFlagsAndAttributes = (a2 & 1) << 26;
  v7 = 0;
  v8 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
  while ( 1 )
  {
    if ( v7 )
      SleepEx(v7, 0);
    else
      v7 = 500;
    FileW = (char *)CreateFileW(*(LPCWSTR *)this, 0x40000000u, 0, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    v10 = FileW;
    if ( FileW != (char *)-1LL )
      break;
    result = GetLastError();
    if ( result - 2 > 1 )
    {
      if ( result != 32 )
        return result;
    }
    else if ( (a2 & 2) != 0 )
    {
      return 2;
    }
    if ( (unsigned __int64)(((((unsigned __int64)MEMORY[0x7FFE0004] << 32)
                            * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64)
                          - v8) >= v4 )
      return 1460;
  }
  v12 = (char *)*((_QWORD *)this + 1);
  if ( v12 != FileW )
  {
    if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v12);
    *((_QWORD *)this + 1) = v10;
  }
  return 0;
}
