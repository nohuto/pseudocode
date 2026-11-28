/*
 * XREFs of OutputDebugStringA @ 0x1800267B0
 * Callers:
 *     OutputDebugStringW @ 0x180026ED0 (OutputDebugStringW.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180026C90 (WaitForSingleObjectEx.c)
 *     ReleaseMutex @ 0x180026DF0 (ReleaseMutex.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     RaiseException @ 0x180026E40 (RaiseException.c)
 *     OpenEventA @ 0x1800284B0 (OpenEventA.c)
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 *     OpenFileMappingW @ 0x180030A50 (OpenFileMappingW.c)
 *     CreateDBWinMutex @ 0x180056DAC (CreateDBWinMutex.c)
 *     SetEvent @ 0x180057D10 (SetEvent.c)
 *     UnmapViewOfFileEx @ 0x180058490 (UnmapViewOfFileEx.c)
 *     MapViewOfFile @ 0x180058540 (MapViewOfFile.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180079DB0 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x18007A080 (DbgPrint_0.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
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
