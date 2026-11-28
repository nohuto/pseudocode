/*
 * XREFs of ?Acquire@StateLock@@QEAAJII@Z @ 0x18003B2DC
 * Callers:
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x180006504 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     AcquireStateLock @ 0x18003B4B0 (AcquireStateLock.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     CreateFileW @ 0x18001A0F0 (CreateFileW.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18003B4FC (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     SleepEx @ 0x180043820 (SleepEx.c)
 */

DWORD __fastcall StateLock::Acquire(StateLock *this, char a2, unsigned int a3)
{
  unsigned __int64 v4; // r15
  DWORD v6; // esi
  DWORD dwFlagsAndAttributes; // r14d
  __int64 v8; // r12
  Common *FileW; // rax
  void *v10; // rdx
  Common *v11; // rdi
  Common *v12; // rcx
  DWORD result; // eax

  v4 = a3;
  if ( (unsigned __int64)(*((_QWORD *)this + 1) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    return 212;
  v6 = 0;
  dwFlagsAndAttributes = (a2 & 1) << 26;
  v8 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
  while ( 1 )
  {
    if ( v6 )
      SleepEx(v6, 0);
    else
      v6 = 500;
    FileW = (Common *)CreateFileW(*(LPCWSTR *)this, 0x40000000u, 0, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    v11 = FileW;
    if ( FileW != (Common *)-1LL )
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
  v12 = (Common *)*((_QWORD *)this + 1);
  if ( v12 != FileW )
  {
    Common::CloseHandleHelper(v12, v10);
    *((_QWORD *)this + 1) = v11;
  }
  return 0;
}
