/*
 * XREFs of RaiseException @ 0x180071ED0
 * Callers:
 *     CreateThreadpoolIo @ 0x180062800 (CreateThreadpoolIo.c)
 *     DelayLoadFailureHook @ 0x1800661A0 (DelayLoadFailureHook.c)
 *     OutputDebugStringW @ 0x180071960 (OutputDebugStringW.c)
 *     OutputDebugStringA @ 0x180071A70 (OutputDebugStringA.c)
 *     _purecall @ 0x180079F10 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x1800C9280 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     sub_1800C9500 @ 0x1800C9500 (sub_1800C9500.c)
 *     sub_1800C9530 @ 0x1800C9530 (sub_1800C9530.c)
 *     sub_1800CA780 @ 0x1800CA780 (sub_1800CA780.c)
 *     sub_1800CA7B0 @ 0x1800CA7B0 (sub_1800CA7B0.c)
 *     sub_1800CA7E0 @ 0x1800CA7E0 (sub_1800CA7E0.c)
 *     sub_1800CA800 @ 0x1800CA800 (sub_1800CA800.c)
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall RaiseException(
        DWORD dwExceptionCode,
        DWORD dwExceptionFlags,
        DWORD nNumberOfArguments,
        const ULONG_PTR *lpArguments)
{
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  HIDWORD(ExceptionRecord.ExceptionRecord) = 0;
  ExceptionRecord.ExceptionCode = dwExceptionCode;
  *(_QWORD *)&ExceptionRecord.ExceptionFlags = dwExceptionFlags & 1;
  ExceptionRecord.ExceptionAddress = RaiseException;
  if ( lpArguments )
  {
    if ( nNumberOfArguments > 0xF )
      *(_QWORD *)&nNumberOfArguments = 15LL;
    ExceptionRecord.NumberParameters = nNumberOfArguments;
    memcpy_0(ExceptionRecord.ExceptionInformation, lpArguments, 8LL * *(_QWORD *)&nNumberOfArguments);
  }
  else
  {
    ExceptionRecord.NumberParameters = 0;
  }
  RtlRaiseException(&ExceptionRecord);
}
