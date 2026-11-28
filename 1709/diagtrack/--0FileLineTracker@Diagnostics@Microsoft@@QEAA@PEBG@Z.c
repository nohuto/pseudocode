/*
 * XREFs of ??0FileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x1800F9530
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x1800E3930 (-ProcessScenarios@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVParsingErrorInfo@23.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180043118 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAE$$A6AXPEAE@Z$1?CloseVirtualReleasePtr@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAE$0A@$$T@details@wil@@@details@wil@@QEAAXPEAE@Z @ 0x1800F98A8 (-reset@-$unique_storage@U-$resource_policy@PEAE$$A6AXPEAE@Z$1-CloseVirtualReleasePtr@wilp@@YAX0@.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::FileLineTracker *__fastcall Microsoft::Diagnostics::FileLineTracker::FileLineTracker(
        Microsoft::Diagnostics::FileLineTracker *this,
        const WCHAR *a2)
{
  _QWORD *v3; // rsi
  void **v4; // rbx
  HANDLE FileW; // rax
  const char *v6; // r9
  void *v7; // r8
  const char *v8; // r9
  LPVOID v9; // rax
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LARGE_INTEGER FileSize; // [rsp+70h] [rbp+18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::FileLineTracker::`vftable';
  v3 = (_QWORD *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  v4 = (void **)((char *)this + 24);
  *((_QWORD *)this + 3) = -1LL;
  *((_DWORD *)this + 8) = -1;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0x10000;
  *((_QWORD *)this + 1) = 0LL;
  FileW = CreateFileW(a2, 0x80000000, 5u, 0LL, 3u, 0x80u, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 3,
    FileW);
  v7 = *v4;
  if ( (char *)*v4 - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x19,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filelinetracker.cpp",
      v6);
    __debugbreak();
  }
  FileSize.QuadPart = 0LL;
  if ( !GetFileSizeEx(v7, &FileSize) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filelinetracker.cpp",
      v8);
    __debugbreak();
  }
  if ( FileSize.HighPart )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x21,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filelinetracker.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v9 = VirtualAlloc(0LL, 0x10000uLL, 0x3000u, 4u);
  wil::details::unique_storage<wil::details::resource_policy<unsigned char *,void (unsigned char *),&void wilp::CloseVirtualReleasePtr(unsigned char *),wistd::integral_constant<unsigned __int64,0>,unsigned char *,0,std::nullptr_t>>::reset(
    (char *)this + 16,
    v9);
  if ( !*v3 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x29,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filelinetracker.cpp",
      v10);
  return this;
}
