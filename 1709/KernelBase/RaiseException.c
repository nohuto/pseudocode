/*
 * XREFs of RaiseException @ 0x180013FE0
 * Callers:
 *     OutputDebugStringA @ 0x1800133A0 (OutputDebugStringA.c)
 *     OutputDebugStringW @ 0x180014070 (OutputDebugStringW.c)
 *     DelayLoadFailureHook @ 0x18006A9A0 (DelayLoadFailureHook.c)
 *     CreateThreadpoolIo @ 0x18006BC10 (CreateThreadpoolIo.c)
 *     _purecall @ 0x180083F80 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x1800EAFE0 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     StgConvertVariantToProperty @ 0x1800EB1C0 (StgConvertVariantToProperty.c)
 *     StgConvertPropertyToVariant @ 0x1800EB1E0 (StgConvertPropertyToVariant.c)
 *     NdrStubForwardingFunction @ 0x1800EC0B0 (NdrStubForwardingFunction.c)
 *     NdrServerCallAll @ 0x1800EC0D0 (NdrServerCallAll.c)
 *     NdrMesTypeAlignSize3 @ 0x1800EC0F0 (NdrMesTypeAlignSize3.c)
 *     RpcRaiseException @ 0x1800EC120 (RpcRaiseException.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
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
