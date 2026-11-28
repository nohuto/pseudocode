/*
 * XREFs of ?Lock@CBaseMutex@@QEAAJK@Z @ 0x1800A7768
 * Callers:
 *     ?InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z @ 0x18007FC30 (-InitializeAndLock@CGenericMutex@@QEAAJW4MUTEX_SESSION_TYPE@@PEBG@Z.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180415080 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     SHCreateSharedMutex @ 0x1800A7808 (SHCreateSharedMutex.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall CBaseMutex::Lock(CBaseMutex *this, DWORD a2)
{
  __int64 result; // rax
  HANDLE *v5; // rsi
  char v6; // bl
  DWORD v7; // eax
  __int64 v8; // rcx

  result = 2147947423LL;
  if ( *(_WORD *)this )
  {
    v5 = (HANDLE *)((char *)this + 520);
    v6 = 1;
    result = 1LL;
    if ( !*((_QWORD *)this + 65) )
    {
      result = SHCreateSharedMutex(this, this, (char *)this + 520);
      if ( (int)result >= 0 )
      {
        v7 = WaitForSingleObject(*v5, a2);
        if ( v7 == -1 || v7 == 258 )
          v6 = 0;
        *((_BYTE *)this + 528) = v6;
        if ( v6 )
          return 0LL;
        else
          return ResultFromKnownLastError(v8);
      }
    }
  }
  return result;
}
