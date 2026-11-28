/*
 * XREFs of ?SetSize@CFileWrapStream@Diagnostics@Microsoft@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x1800C5C00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFileWrapStream::SetSize(HANDLE *this, union _ULARGE_INTEGER a2)
{
  const char *v3; // r9
  unsigned int v4; // ebx
  __int64 v5; // rdx
  signed int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LARGE_INTEGER NewFilePointer; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER liDistanceToMove; // [rsp+38h] [rbp+10h]

  liDistanceToMove = (LARGE_INTEGER)a2.QuadPart;
  v4 = 0;
  if ( !SetFilePointerEx(
          this[1],
          `Microsoft::Diagnostics::CFileWrapStream::SetSize'::`2'::zeroDisplacement,
          &NewFilePointer,
          1u) )
  {
    v5 = 218LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v5,
             (__int64)"base\\diagnosis\\diagtrack\\include\\FileWrapStream.h",
             v3);
  }
  if ( !SetFilePointerEx(this[1], liDistanceToMove, 0LL, 0) )
  {
    v5 = 226LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v5,
             (__int64)"base\\diagnosis\\diagtrack\\include\\FileWrapStream.h",
             v3);
  }
  if ( !SetEndOfFile(this[1]) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    else
      v4 = LastError;
  }
  SetFilePointerEx(this[1], NewFilePointer, 0LL, 0);
  return v4;
}
