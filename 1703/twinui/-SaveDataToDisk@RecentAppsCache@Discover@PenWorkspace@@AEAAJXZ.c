/*
 * XREFs of ?SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x180370A68
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ @ 0x180069D60 (-ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIJsonValue@Json@Data@Windows@@@?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJsonValue@Json@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180221598 (--$As@UIJsonValue@Json@Data@Windows@@@-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@Q.c)
 *     ?SaveDataToJson@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180370DE8 (-SaveDataToJson@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIJsonObject@Json@Data@Windows.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::SaveDataToDisk(
        PenWorkspace::Discover::RecentAppsCache *this)
{
  HRESULT v2; // eax
  unsigned int LastError; // ebx
  HRESULT v4; // eax
  char *obj; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edx
  const char *v8; // r9
  char *FileW; // rdi
  __int64 v10; // rbx
  PCWSTR StringRawBuffer; // rax
  void *v12; // rsi
  const wchar_t *v13; // rax
  const char *v14; // r9
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> jsonData; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> jsonValue; // [rsp+50h] [rbp-B8h] BYREF
  CCoTaskMemPtr<char> charFileData; // [rsp+58h] [rbp-B0h] BYREF
  void *v19; // [rsp+60h] [rbp-A8h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > hFile; // [rsp+68h] [rbp-A0h]
  wchar_t directoryPath[260]; // [rsp+70h] [rbp-98h] BYREF
  WCHAR filePath[268]; // [rsp+280h] [rbp+178h] BYREF
  void *retaddr; // [rsp+4C0h] [rbp+3B8h]

  hFile.m_ptr = (void *)-2LL;
  jsonValue.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jsonValue);
  v2 = PenWorkspace::Discover::RecentAppsCache::SaveDataToJson(this, (Windows::Data::Json::IJsonObject **)&jsonValue);
  LastError = v2;
  if ( v2 >= 0 )
  {
    charFileData._obj = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>::As<Windows::Data::Json::IJsonValue>(
           (Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> *)&jsonValue,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> >)&charFileData);
    LastError = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2BDu,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        v4);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&charFileData);
      goto LABEL_29;
    }
    obj = charFileData._obj;
    WindowsDeleteString(0LL);
    jsonData.ptr_ = 0LL;
    v6 = (*(__int64 (__fastcall **)(char *, Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> *))(*(_QWORD *)obj + 56LL))(
           obj,
           &jsonData);
    LastError = v6;
    if ( v6 >= 0 )
    {
      if ( ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\Microsoft\\PenWorkspace", &directoryPath[4], 0x104u) )
      {
        if ( ExpandEnvironmentStringsW(
               L"%LOCALAPPDATA%\\Microsoft\\PenWorkspace\\DiscoverCacheData.dat",
               &filePath[4],
               0x104u) )
        {
          if ( GetFileAttributesW(&directoryPath[4]) != -1 || CreateDirectoryW(&directoryPath[4], 0LL) )
          {
            FileW = (char *)CreateFileW(&filePath[4], 0x40000000u, 2u, 0LL, 2u, 0x8000080u, 0LL);
            *(_QWORD *)directoryPath = FileW;
            v10 = -1LL;
            if ( FileW == (char *)-1LL )
            {
              LastError = -2147023728;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x2D0u,
                "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                -2147023728);
            }
            else
            {
              StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)jsonData.ptr_, 0LL);
              do
                ++v10;
              while ( StringRawBuffer[v10] );
              v12 = CoTaskMemAlloc((unsigned int)v10);
              v19 = v12;
              v13 = WindowsGetStringRawBuffer((HSTRING)jsonData.ptr_, 0LL);
              if ( WideCharToMultiByte(0xFDE9u, 0, v13, v10, (LPSTR)v12, v10, 0LL, 0LL) )
              {
                if ( WriteFile(FileW, v12, v10, 0LL, 0LL) )
                  LastError = 0;
                else
                  LastError = wil::details::in1diag3::Return_GetLastError(
                                retaddr,
                                0x2D6u,
                                "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                                v14);
              }
              else
              {
                LastError = -2147467259;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  0x2D4u,
                  "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                  -2147467259);
              }
              v19 = 0LL;
              CoTaskMemFree(v12);
            }
            if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(FileW);
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          0x2CCu,
                          "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                          v8);
          }
          goto LABEL_27;
        }
        v7 = 710;
      }
      else
      {
        v7 = 707;
      }
      LastError = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        -2147467259);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2C0u,
        "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        v6);
    }
LABEL_27:
    WindowsDeleteString((HSTRING)jsonData.ptr_);
    jsonData.ptr_ = 0LL;
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x2BAu,
    "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
    v2);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jsonValue);
  return LastError;
}
