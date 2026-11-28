/*
 * XREFs of ??0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x1800116F4
 * Callers:
 *     ??$make_shared@VCFileLineTracker@Diagnostics@Microsoft@@AEAPEBG@std@@YA?AV?$shared_ptr@VCFileLineTracker@Diagnostics@Microsoft@@@0@AEAPEBG@Z @ 0x180011328 (--$make_shared@VCFileLineTracker@Diagnostics@Microsoft@@AEAPEBG@std@@YA-AV-$shared_ptr@VCFileLin.c)
 * Callees:
 *     ?Close@?$HandleT@UFileHandleTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180011860 (-Close@-$HandleT@UFileHandleTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@$$BY0A@EUVirtualAllocDeleter@@@std@@QEAA@XZ @ 0x1800CF7F0 (--1-$unique_ptr@$$BY0A@EUVirtualAllocDeleter@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CFileLineTracker *__fastcall Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker(
        Microsoft::Diagnostics::CFileLineTracker *this,
        const WCHAR *a2)
{
  LPVOID *v3; // rdi
  HANDLE FileW; // rbp
  const char *v5; // r9
  const char *v6; // r9
  LPVOID v7; // rsi
  const char *v8; // r9
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  LARGE_INTEGER FileSize; // [rsp+80h] [rbp+18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::CFileLineTracker::`vftable';
  v3 = (LPVOID *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 4) = -1LL;
  *((_DWORD *)this + 10) = -1;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0x10000;
  *((_QWORD *)this + 1) = 0LL;
  FileW = CreateFileW(a2, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != *((HANDLE *)this + 4) )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>::Close((char *)this + 24);
    *((_QWORD *)this + 4) = FileW;
  }
  if ( *((_QWORD *)this + 4) == -1LL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x27,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      v5);
    __debugbreak();
  }
  FileSize.QuadPart = 0LL;
  if ( !GetFileSizeEx(*((HANDLE *)this + 4), &FileSize) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2A,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      v6);
    __debugbreak();
  }
  if ( FileSize.HighPart )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2F,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      (const char *)0x80070057LL,
      dwCreationDisposition);
    __debugbreak();
  }
  v7 = VirtualAlloc(0LL, 0x10000uLL, 0x3000u, 4u);
  if ( v7 != *v3 )
  {
    std::unique_ptr<unsigned char [0],VirtualAllocDeleter>::~unique_ptr<unsigned char [0],VirtualAllocDeleter>((char *)this + 16);
    *v3 = v7;
  }
  if ( !*v3 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x37,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\filelinetracker.cpp",
      v8);
  return this;
}
