/*
 * XREFs of OutputDebugStringW @ 0x180037380
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180078F24 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     OutputDebugStringA @ 0x180038690 (OutputDebugStringA.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

void __stdcall OutputDebugStringW(LPCWSTR lpOutputString)
{
  const WCHAR *v1; // rsi
  NTSTATUS inited; // edi
  __int64 v3; // rax
  __int64 v4; // rcx
  _STRING AnsiString; // [rsp+28h] [rbp-100h] BYREF
  __int128 v6; // [rsp+38h] [rbp-F0h]
  __int128 v7; // [rsp+48h] [rbp-E0h]
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-D0h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+70h] [rbp-B8h] BYREF

  *(_QWORD *)&AnsiString.Length = 0LL;
  AnsiString.Buffer = 0LL;
  v1 = &pszBase;
  if ( lpOutputString )
    v1 = lpOutputString;
  inited = RtlInitUnicodeStringEx(&DestinationString, v1);
  if ( inited >= 0 )
    inited = RtlUnicodeStringToAnsiString(&AnsiString, &DestinationString, 1u);
  if ( inited < 0 )
    RtlInitAnsiString(&AnsiString, byte_18016DA9A);
  v3 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( v1[v4] );
  *(_QWORD *)&v6 = v4 + 1;
  *((_QWORD *)&v6 + 1) = v1;
  do
    ++v3;
  while ( AnsiString.Buffer[v3] );
  *(_QWORD *)&v7 = v3 + 1;
  *((_QWORD *)&v7 + 1) = AnsiString.Buffer;
  *(_QWORD *)&ExceptionRecord.ExceptionCode = 1073807370LL;
  ExceptionRecord.ExceptionRecord = 0LL;
  ExceptionRecord.ExceptionAddress = RaiseException;
  ExceptionRecord.NumberParameters = 4;
  *(_OWORD *)ExceptionRecord.ExceptionInformation = v6;
  *(_OWORD *)&ExceptionRecord.ExceptionInformation[2] = v7;
  RtlRaiseException(&ExceptionRecord);
  if ( inited >= 0 )
    RtlFreeAnsiString(&AnsiString);
}
