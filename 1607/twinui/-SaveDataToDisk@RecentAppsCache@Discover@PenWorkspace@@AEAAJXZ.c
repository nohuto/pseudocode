/*
 * XREFs of ?SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x180456EBC
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ @ 0x1801003C0 (-ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIJsonValue@Json@Data@Windows@@@?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJsonValue@Json@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180321198 (--$As@UIJsonValue@Json@Data@Windows@@@-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@Q.c)
 *     ?SaveDataToJson@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18045722C (-SaveDataToJson@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIJsonObject@Json@Data@Windows.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::SaveDataToDisk(
        PenWorkspace::Discover::RecentAppsCache *this)
{
  int v2; // eax
  unsigned int LastError; // ebx
  int v4; // eax
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  const char *v9; // r9
  char *FileW; // rdi
  __int64 v11; // rbx
  PCWSTR StringRawBuffer; // rax
  void *v13; // rsi
  const WCHAR *v14; // rax
  const char *v15; // r9
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  struct Windows::Data::Json::IJsonObject *v18; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h] BYREF
  void *v20; // [rsp+60h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-A0h]
  char *v22; // [rsp+70h] [rbp-98h]
  WCHAR Dst[264]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR FileName[264]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C0h] [rbp+3B8h]

  v21 = -2LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v2 = PenWorkspace::Discover::RecentAppsCache::SaveDataToJson(this, &v18);
  LastError = v2;
  if ( v2 >= 0 )
  {
    v19 = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>::As<Windows::Data::Json::IJsonValue>(&v18, &v19);
    LastError = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x241,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v4);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_30;
    }
    v5 = v19;
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 56LL))(v5, &string);
    LastError = v6;
    if ( v6 >= 0 )
    {
      if ( ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\Microsoft\\PenWorkspace", Dst, 0x104u) )
      {
        if ( ExpandEnvironmentStringsW(
               L"%LOCALAPPDATA%\\Microsoft\\PenWorkspace\\DiscoverCacheData.dat",
               FileName,
               0x104u) )
        {
          if ( GetFileAttributesW(Dst) != -1 || CreateDirectoryW(Dst, 0LL) )
          {
            FileW = (char *)CreateFileW(FileName, 0x40000000u, 2u, 0LL, 2u, 0x8000080u, 0LL);
            v22 = FileW;
            v11 = -1LL;
            if ( FileW == (char *)-1LL )
            {
              LastError = -2147023728;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x254,
                (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                (const char *)0x80070490LL);
            }
            else
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              do
                ++v11;
              while ( StringRawBuffer[v11] );
              v13 = CoTaskMemAlloc((unsigned int)v11);
              v20 = v13;
              v14 = WindowsGetStringRawBuffer(string, 0LL);
              if ( WideCharToMultiByte(0xFDE9u, 0, v14, v11, (LPSTR)v13, v11, 0LL, 0LL) )
              {
                if ( WriteFile(FileW, v13, v11, 0LL, 0LL) )
                  LastError = 0;
                else
                  LastError = wil::details::in1diag3::Return_GetLastError(
                                retaddr,
                                (void *)0x25A,
                                (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                                v15);
              }
              else
              {
                LastError = -2147467259;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x258,
                  (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                  (const char *)0x80004005LL);
              }
              v20 = 0LL;
              CoTaskMemFree(v13);
            }
            if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(FileW);
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x250,
                          (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                          v9);
          }
          goto LABEL_28;
        }
        v8 = 586LL;
      }
      else
      {
        v8 = 583LL;
      }
      LastError = -2147467259;
      v7 = 2147500037LL;
    }
    else
    {
      v7 = (unsigned int)v6;
      v8 = 580LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)v7);
LABEL_28:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x23E,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
    (const char *)(unsigned int)v2);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return LastError;
}
