/*
 * XREFs of OutputDebugStringW @ 0x180026ED0
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180002C58 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     OutputDebugStringA @ 0x1800267B0 (OutputDebugStringA.c)
 *     RaiseException @ 0x180026E40 (RaiseException.c)
 */

void __stdcall OutputDebugStringW(LPCWSTR lpOutputString)
{
  const WCHAR *v1; // rsi
  NTSTATUS inited; // edi
  __int64 v3; // rax
  __int64 v4; // rcx
  _STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR Arguments[4]; // [rsp+40h] [rbp-28h] BYREF

  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  v1 = &Class;
  if ( lpOutputString )
    v1 = lpOutputString;
  inited = RtlInitUnicodeStringEx(&SourceString, v1);
  if ( inited >= 0 )
    inited = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 1u);
  if ( inited < 0 )
    RtlInitAnsiString(&DestinationString, pszBase);
  v3 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( v1[v4] );
  Arguments[0] = v4 + 1;
  Arguments[1] = (ULONG_PTR)v1;
  do
    ++v3;
  while ( DestinationString.Buffer[v3] );
  Arguments[2] = v3 + 1;
  Arguments[3] = (ULONG_PTR)DestinationString.Buffer;
  RaiseException(0x4001000Au, 0, 4u, Arguments);
  if ( inited >= 0 )
    RtlFreeAnsiString(&DestinationString);
}
