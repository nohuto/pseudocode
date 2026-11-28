/*
 * XREFs of RaiseException @ 0x180066650
 * Callers:
 *     DelayLoadFailureHook @ 0x180063A50 (DelayLoadFailureHook.c)
 *     CreateThreadpoolIo @ 0x180065010 (CreateThreadpoolIo.c)
 *     _purecall @ 0x180086820 (_purecall.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x1800E1160 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     StgConvertVariantToProperty @ 0x1800E1310 (StgConvertVariantToProperty.c)
 *     StgConvertPropertyToVariant @ 0x1800E1330 (StgConvertPropertyToVariant.c)
 *     NdrMesTypeAlignSize3 @ 0x1800E2180 (NdrMesTypeAlignSize3.c)
 *     NdrStubForwardingFunction @ 0x1800E21B0 (NdrStubForwardingFunction.c)
 *     NdrServerCallAll @ 0x1800E21D0 (NdrServerCallAll.c)
 *     RpcRaiseException @ 0x1800E21F0 (RpcRaiseException.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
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
