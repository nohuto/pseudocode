/*
 * XREFs of ?Read@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x18008BFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Read(HANDLE *this, void *a2, DWORD a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  const char *v7; // r9
  DWORD v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD NumberOfBytesRead; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  if ( !a3 )
    return 1LL;
  if ( !ReadFile(this[1], a2, a3, &NumberOfBytesRead, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x7A,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
             v7);
  v8 = NumberOfBytesRead;
  if ( a4 )
    *a4 = NumberOfBytesRead;
  LOBYTE(v4) = v8 == 0;
  return v4;
}
