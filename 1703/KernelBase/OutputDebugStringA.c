/*
 * XREFs of OutputDebugStringA @ 0x180038690
 * Callers:
 *     OutputDebugStringW @ 0x180037380 (OutputDebugStringW.c)
 * Callees:
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     WaitForSingleObjectEx @ 0x180038240 (WaitForSingleObjectEx.c)
 *     BasepAdjustObjectAttributesForPrivateNamespace @ 0x180038470 (BasepAdjustObjectAttributesForPrivateNamespace.c)
 *     BaseGetNamedObjectDirectory @ 0x180038590 (BaseGetNamedObjectDirectory.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     ReleaseMutex @ 0x1800412C0 (ReleaseMutex.c)
 *     CreateDBWinMutex @ 0x18005900C (CreateDBWinMutex.c)
 *     SetEvent @ 0x180059C00 (SetEvent.c)
 *     MapViewOfFileExNuma @ 0x18005CCC0 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x18005CE10 (UnmapViewOfFile2.c)
 *     OpenEventA @ 0x1800675F0 (OpenEventA.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800864F8 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x180086780 (DbgPrint_0.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
{
  __int64 v1; // rax
  __int128 v2; // [rsp+98h] [rbp-330h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+F0h] [rbp-2D8h] BYREF

  if ( !lpOutputString )
    lpOutputString = byte_18016DA9A;
  v1 = -1LL;
  do
    ++v1;
  while ( lpOutputString[v1] );
  *(_QWORD *)&v2 = v1 + 1;
  *((_QWORD *)&v2 + 1) = lpOutputString;
  *(_QWORD *)&ExceptionRecord.ExceptionCode = 1073807366LL;
  ExceptionRecord.ExceptionRecord = 0LL;
  ExceptionRecord.ExceptionAddress = RaiseException;
  ExceptionRecord.NumberParameters = 2;
  *(_OWORD *)ExceptionRecord.ExceptionInformation = v2;
  RtlRaiseException(&ExceptionRecord);
}
