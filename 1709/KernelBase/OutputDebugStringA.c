/*
 * XREFs of OutputDebugStringA @ 0x1800133A0
 * Callers:
 *     OutputDebugStringW @ 0x180014070 (OutputDebugStringW.c)
 * Callees:
 *     OpenFileMappingW @ 0x180012B20 (OpenFileMappingW.c)
 *     ReleaseMutex @ 0x180013940 (ReleaseMutex.c)
 *     WaitForSingleObjectEx @ 0x180013B20 (WaitForSingleObjectEx.c)
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     RaiseException @ 0x180013FE0 (RaiseException.c)
 *     OpenEventA @ 0x180014900 (OpenEventA.c)
 *     MapViewOfFileExNuma @ 0x180021DC0 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x180021F10 (UnmapViewOfFile2.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     CreateDBWinMutex @ 0x18005BF84 (CreateDBWinMutex.c)
 *     SetEvent @ 0x18005D770 (SetEvent.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180083C58 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x180083EE0 (DbgPrint_0.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
{
  LPCSTR v1; // rdx
  __int64 v2; // rax
  ULONG_PTR Arguments[3]; // [rsp+88h] [rbp-250h] BYREF

  v1 = pszBase;
  if ( lpOutputString )
    v1 = lpOutputString;
  v2 = -1LL;
  do
    ++v2;
  while ( v1[v2] );
  Arguments[0] = v2 + 1;
  Arguments[1] = (ULONG_PTR)v1;
  RaiseException(0x40010006u, 0, 2u, Arguments);
}
