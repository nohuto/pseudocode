/*
 * XREFs of ?_Init@CAuth@@AEAAJXZ @ 0x180508BF8
 * Callers:
 *     ?CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z @ 0x1805084B4 (-CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CAuth::_Init(PHANDLE DuplicateTokenHandle)
{
  unsigned int Error; // ebx
  HANDLE CurrentThread; // rax
  signed int LastError; // eax
  HANDLE CurrentProcess; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp+8h] BYREF

  Error = 0;
  if ( *DuplicateTokenHandle != (HANDLE)-1LL )
    return Error;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 0, DuplicateTokenHandle) )
    return Error;
  LastError = GetLastError();
  if ( LastError != 1008 )
  {
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    return (unsigned int)LastError;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 2u, &TokenHandle) )
    return (unsigned int)ResultFromKnownLastError();
  if ( !DuplicateToken(TokenHandle, SecurityImpersonation, DuplicateTokenHandle) )
    Error = ResultFromKnownLastError();
  CloseHandle(TokenHandle);
  return Error;
}
