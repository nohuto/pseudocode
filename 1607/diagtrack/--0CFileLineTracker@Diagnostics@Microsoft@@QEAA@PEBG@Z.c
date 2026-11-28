/*
 * XREFs of ??0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x1800DE6AC
 * Callers:
 *     ??$make_shared@VCFileLineTracker@Diagnostics@Microsoft@@AEAPEBG@std@@YA?AV?$shared_ptr@VCFileLineTracker@Diagnostics@Microsoft@@@0@AEAPEBG@Z @ 0x1800CD420 (--$make_shared@VCFileLineTracker@Diagnostics@Microsoft@@AEAPEBG@std@@YA-AV-$shared_ptr@VCFileLin.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180048F74 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CloseVirtualReleasePtr@wilp@@YAXPEAE@Z @ 0x1800DE914 (-CloseVirtualReleasePtr@wilp@@YAXPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CFileLineTracker *__fastcall Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker(
        Microsoft::Diagnostics::CFileLineTracker *this,
        const WCHAR *a2)
{
  void **v3; // rbx
  HANDLE FileW; // rax
  const char *v5; // r9
  void *v6; // r8
  const char *v7; // r9
  LPVOID v8; // rbp
  const char *v9; // r9
  wilp *v10; // rsi
  DWORD LastError; // ebx
  unsigned __int8 *v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  LARGE_INTEGER FileSize; // [rsp+80h] [rbp+18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::CFileLineTracker::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v3 = (void **)((char *)this + 24);
  *((_QWORD *)this + 3) = -1LL;
  *((_DWORD *)this + 8) = -1;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0x10000;
  *((_QWORD *)this + 1) = 0LL;
  FileW = CreateFileW(a2, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 3,
    FileW);
  v6 = *v3;
  if ( (char *)*v3 - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x27,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filelinetracker.cpp",
      v5);
    __debugbreak();
  }
  FileSize.QuadPart = 0LL;
  if ( !GetFileSizeEx(v6, &FileSize) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filelinetracker.cpp",
      v7);
    __debugbreak();
  }
  if ( FileSize.HighPart )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      47LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filelinetracker.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v8 = VirtualAlloc(0LL, 0x10000uLL, 0x3000u, 4u);
  v10 = (wilp *)*((_QWORD *)this + 2);
  if ( v10 )
  {
    LastError = GetLastError();
    wilp::CloseVirtualReleasePtr(v10, v12);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 2) = v8;
  if ( !v8 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x37,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filelinetracker.cpp",
      v9);
  return this;
}
