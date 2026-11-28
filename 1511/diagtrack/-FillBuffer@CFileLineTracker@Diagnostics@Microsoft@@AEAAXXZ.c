/*
 * XREFs of ?FillBuffer@CFileLineTracker@Diagnostics@Microsoft@@AEAAXXZ @ 0x180077A84
 * Callers:
 *     ?GetFileOffsetForLineNumber@CFileLineTracker@Diagnostics@Microsoft@@UEAAKK@Z @ 0x1800779F0 (-GetFileOffsetForLineNumber@CFileLineTracker@Diagnostics@Microsoft@@UEAAKK@Z.c)
 * Callees:
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CFileLineTracker::FillBuffer(Microsoft::Diagnostics::CFileLineTracker *this)
{
  const char *v2; // r9
  const char *v3; // r9
  int v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp+8h] BYREF

  NumberOfBytesRead = 0;
  if ( !SetFilePointerEx(*((HANDLE *)this + 4), 0LL, (PLARGE_INTEGER)this + 1, 1u) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x7A,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      v2);
    __debugbreak();
  }
  memset_0(*((void **)this + 2), 0, *((unsigned int *)this + 12));
  if ( !ReadFile(*((HANDLE *)this + 4), *((LPVOID *)this + 2), *((_DWORD *)this + 12), &NumberOfBytesRead, 0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x7D,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      v3);
    __debugbreak();
  }
  if ( !NumberOfBytesRead )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x86,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      (const char *)0x80070490LL,
      v4);
    JUMPOUT(0x180077B34LL);
  }
  *((_DWORD *)this + 11) = 0;
}
