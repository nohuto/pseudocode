/*
 * XREFs of ?FillBuffer@FileLineTracker@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F9748
 * Callers:
 *     ?GetFileOffsetForLineNumber@FileLineTracker@Diagnostics@Microsoft@@UEAAKK@Z @ 0x1800F9800 (-GetFileOffsetForLineNumber@FileLineTracker@Diagnostics@Microsoft@@UEAAKK@Z.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::FileLineTracker::FillBuffer(Microsoft::Diagnostics::FileLineTracker *this)
{
  const char *v2; // r9
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp+8h] BYREF

  NumberOfBytesRead = 0;
  if ( !SetFilePointerEx(*((HANDLE *)this + 3), 0LL, (PLARGE_INTEGER)this + 1, 1u) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x6A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filelinetracker.cpp",
      v2);
    __debugbreak();
  }
  memset(*((void **)this + 2), 0, *((unsigned int *)this + 10));
  if ( !ReadFile(*((HANDLE *)this + 3), *((LPVOID *)this + 2), *((_DWORD *)this + 10), &NumberOfBytesRead, 0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x6D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filelinetracker.cpp",
      v3);
    __debugbreak();
  }
  if ( !NumberOfBytesRead )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x76,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filelinetracker.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  *((_DWORD *)this + 9) = 0;
}
