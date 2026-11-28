/*
 * XREFs of ?LoadDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x1800FF8F8
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ @ 0x1801003C0 (-ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x1800FC990 (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1800FF400 (-LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Wind.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::LoadDataFromDisk(
        PenWorkspace::Discover::RecentAppsCache *this)
{
  char *FileW; // rax
  char *v3; // rsi
  DWORD FileSize; // eax
  __int64 v5; // rdi
  __int64 v6; // r15
  void *v7; // rcx
  int v8; // eax
  unsigned int LastError; // ebx
  const char *v10; // r9
  __int64 v11; // rbx
  int ActivationFactory; // eax
  PVOID Reserved1; // rdi
  __int64 v14; // rbx
  int v15; // eax
  LPWSTR v16; // rcx
  void *v17; // rcx
  __int64 v19; // r9
  __int64 v20; // rdx
  DWORD dwCreationDisposition; // [rsp+28h] [rbp-E0h]
  DWORD dwCreationDispositiona; // [rsp+28h] [rbp-E0h]
  DWORD dwCreationDispositionb; // [rsp+28h] [rbp-E0h]
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID lpBuffer; // [rsp+50h] [rbp-B8h] BYREF
  struct Windows::Data::Json::IJsonObject *v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  LPWSTR lpWideCharStr; // [rsp+68h] [rbp-A0h] BYREF
  DWORD NumberOfBytesRead[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+78h] [rbp-90h]
  char *v31; // [rsp+80h] [rbp-88h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-68h]
  WCHAR Dst[264]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  v30 = -2LL;
  if ( !ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\Microsoft\\PenWorkspace\\DiscoverCacheData.dat", Dst, 0x104u) )
  {
    LastError = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C6,
      (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)0x80004005LL,
      dwCreationDisposition);
    return LastError;
  }
  FileW = (char *)CreateFileW(Dst, 0x80000000, 1u, 0LL, 3u, 0x8000080u, 0LL);
  v3 = FileW;
  v31 = FileW;
  if ( FileW != (char *)-1LL )
  {
    FileSize = GetFileSize(FileW, 0LL);
    v5 = FileSize;
    v6 = FileSize + 1;
    lpBuffer = 0LL;
    v8 = CTCoAllocPolicy::Alloc(v7, 1u, (unsigned int)v6, &lpBuffer);
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D0,
        (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v8,
        dwCreationDispositiona);
      goto LABEL_13;
    }
    if ( !ReadFile(v3, lpBuffer, v5, NumberOfBytesRead, 0LL) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1D3,
                    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                    v10);
      goto LABEL_13;
    }
    *((_BYTE *)lpBuffer + v5) = 0;
    lpWideCharStr = (LPWSTR)CoTaskMemAlloc(2 * v6);
    if ( !MultiByteToWideChar(0xFDE9u, 0, (LPCCH)lpBuffer, -1, lpWideCharStr, v6) )
    {
      LastError = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D8,
        (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)0x80004005LL,
        dwCreationDispositionb);
      goto LABEL_12;
    }
    v27 = 0LL;
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    v11 = v33;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    ActivationFactory = RoGetActivationFactory(v11, &GUID_2289f159_54de_45d8_abcc_22603fa066a0, &v27);
    LastError = ActivationFactory;
    v33 = 0LL;
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DB,
        (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)ActivationFactory,
        dwCreationDispositionb);
      goto LABEL_11;
    }
    v26 = 0LL;
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)&lpWideCharStr)[1].Reserved.Reserved1;
    v33 = 0LL;
    v14 = v27;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v15 = (*(__int64 (__fastcall **)(__int64, PVOID, struct Windows::Data::Json::IJsonObject **, __int64 *))(*(_QWORD *)v14 + 56LL))(
            v14,
            Reserved1,
            &v26,
            &v24);
    LastError = v15;
    if ( v15 < 0 )
    {
      v19 = (unsigned int)v15;
      v20 = 480LL;
    }
    else
    {
      if ( (_BYTE)v24 )
      {
        LastError = PenWorkspace::Discover::RecentAppsCache::LoadJsonDataFromDisk(this, v26);
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
LABEL_12:
        v16 = lpWideCharStr;
        lpWideCharStr = 0LL;
        CoTaskMemFree(v16);
LABEL_13:
        v17 = lpBuffer;
        lpBuffer = 0LL;
        CoTaskMemFree(v17);
        goto LABEL_14;
      }
      LastError = -2147467259;
      v19 = 2147500037LL;
      v20 = 481LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)v19,
      dwCreationDispositionb);
    goto LABEL_10;
  }
  LastError = -2147023728;
LABEL_14:
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  return LastError;
}
