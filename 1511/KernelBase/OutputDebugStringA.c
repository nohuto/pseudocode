/*
 * XREFs of OutputDebugStringA @ 0x180071A70
 * Callers:
 *     OutputDebugStringW @ 0x180071960 (OutputDebugStringW.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     OpenEventA @ 0x180019F30 (OpenEventA.c)
 *     WaitForSingleObjectEx @ 0x18001AA50 (WaitForSingleObjectEx.c)
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     SetEvent @ 0x180053470 (SetEvent.c)
 *     UnmapViewOfFileEx @ 0x180054010 (UnmapViewOfFileEx.c)
 *     MapViewOfFile @ 0x1800540C0 (MapViewOfFile.c)
 *     ReleaseMutex @ 0x180071DD0 (ReleaseMutex.c)
 *     OpenFileMappingW @ 0x180071E00 (OpenFileMappingW.c)
 *     RaiseException @ 0x180071ED0 (RaiseException.c)
 *     CreateDBWinMutex @ 0x180071F60 (CreateDBWinMutex.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180079B80 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x180079E68 (DbgPrint_0.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
{
  LPCSTR v1; // rdx
  __int64 v2; // rax
  ULONG_PTR Arguments[3]; // [rsp+78h] [rbp-250h] BYREF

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
