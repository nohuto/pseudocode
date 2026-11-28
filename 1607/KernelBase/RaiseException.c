/*
 * XREFs of RaiseException @ 0x180026E40
 * Callers:
 *     OutputDebugStringA @ 0x1800267B0 (OutputDebugStringA.c)
 *     OutputDebugStringW @ 0x180026ED0 (OutputDebugStringW.c)
 *     DelayLoadFailureHook @ 0x180065EF0 (DelayLoadFailureHook.c)
 *     CreateThreadpoolIo @ 0x1800676B0 (CreateThreadpoolIo.c)
 *     _purecall @ 0x18007A120 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x1800CE000 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     StgConvertVariantToProperty @ 0x1800CE220 (StgConvertVariantToProperty.c)
 *     StgConvertPropertyToVariant @ 0x1800CE250 (StgConvertPropertyToVariant.c)
 *     NdrStubForwardingFunction @ 0x1800CF450 (NdrStubForwardingFunction.c)
 *     NdrMesTypeAlignSize3 @ 0x1800CF480 (NdrMesTypeAlignSize3.c)
 *     NdrServerCallAll @ 0x1800CF4B0 (NdrServerCallAll.c)
 *     RpcRaiseException @ 0x1800CF4D0 (RpcRaiseException.c)
 * Callees:
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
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
