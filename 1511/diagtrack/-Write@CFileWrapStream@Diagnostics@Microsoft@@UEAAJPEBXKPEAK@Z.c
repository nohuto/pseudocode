/*
 * XREFs of ?Write@CFileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18007ACF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFileWrapStream::Write(
        HANDLE *this,
        const void *a2,
        DWORD a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  const char *v6; // r9
  DWORD v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD NumberOfBytesWritten; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  if ( !a3 )
    return 1LL;
  if ( !WriteFile(this[1], a2, a3, &NumberOfBytesWritten, 0LL) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x9B,
             (unsigned int)"base\\diagnosis\\diagtrack\\include\\FileWrapStream.h",
             v6);
  v7 = NumberOfBytesWritten;
  if ( a4 )
    *a4 = NumberOfBytesWritten;
  LOBYTE(v4) = v7 == 0;
  return v4;
}
