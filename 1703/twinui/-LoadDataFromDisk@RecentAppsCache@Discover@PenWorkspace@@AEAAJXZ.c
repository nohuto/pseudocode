/*
 * XREFs of ?LoadDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x180069998
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ @ 0x180069D60 (-ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x18004234C (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180069570 (-LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Wind.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=7
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::LoadDataFromDisk(
        PenWorkspace::Discover::RecentAppsCache *this)
{
  char *FileW; // rax
  char *v3; // rsi
  DWORD FileSize; // eax
  __int64 v5; // rdi
  __int64 v6; // r12
  void *v7; // rcx
  HRESULT v8; // eax
  unsigned int JsonDataFromDisk; // ebx
  wchar_t *obj; // r14
  const char *v11; // r9
  wchar_t *v12; // r15
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  Microsoft::WRL::Details::Dummy v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdi
  unsigned __int8 *v18; // rbx
  HRESULT v19; // eax
  Microsoft::WRL::Details::Dummy v20; // r8
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> jsonRoot; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObjectStatics> jsonStatics; // [rsp+50h] [rbp-B8h] BYREF
  CCoTaskMemPtr<unsigned char> fileData; // [rsp+58h] [rbp-B0h] BYREF
  CCoTaskMemPtr<unsigned short> wcharFileData; // [rsp+60h] [rbp-A8h] BYREF
  wchar_t *bytesRead; // [rsp+68h] [rbp-A0h] OVERLAPPED BYREF
  DWORD NumberOfBytesRead[2]; // [rsp+70h] [rbp-98h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > hFile; // [rsp+78h] [rbp-90h]
  char *v29; // [rsp+80h] [rbp-88h]
  Microsoft::WRL::Wrappers::HStringReference v30; // [rsp+88h] [rbp-80h] BYREF
  WCHAR v31[264]; // [rsp+A8h] [rbp-60h] BYREF
  void *retaddr; // [rsp+2F0h] [rbp+1E8h]

  hFile.m_ptr = (void *)-2LL;
  if ( ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\Microsoft\\PenWorkspace\\DiscoverCacheData.dat", v31, 0x104u) )
  {
    FileW = (char *)CreateFileW(v31, 0x80000000, 1u, 0LL, 3u, 0x8000080u, 0LL);
    v3 = FileW;
    v29 = FileW;
    if ( FileW == (char *)-1LL )
    {
      JsonDataFromDisk = -2147023728;
    }
    else
    {
      FileSize = GetFileSize(FileW, 0LL);
      v5 = FileSize;
      v6 = FileSize + 1;
      wcharFileData._obj = 0LL;
      v8 = CTCoAllocPolicy::Alloc(v7, 1u, (unsigned int)v6, (void **)&wcharFileData._obj);
      JsonDataFromDisk = v8;
      obj = wcharFileData._obj;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x202u,
          "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
          v8);
      }
      else if ( ReadFile(v3, wcharFileData._obj, v5, NumberOfBytesRead, 0LL) )
      {
        *((_BYTE *)obj + v5) = 0;
        v12 = (wchar_t *)CoTaskMemAlloc(2 * v6);
        bytesRead = v12;
        if ( MultiByteToWideChar(0xFDE9u, 0, (LPCCH)obj, -1, v12, v6) )
        {
          fileData._obj = 0LL;
          v30.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v30,
            RuntimeClass_Windows_Data_Json_JsonObject,
            0x1Du,
            0x1Cu);
          hstr = v30.hstr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileData);
          ActivationFactory = RoGetActivationFactory(hstr, &GUID_2289f159_54de_45d8_abcc_22603fa066a0, &fileData);
          JsonDataFromDisk = ActivationFactory;
          v30.hstr_ = 0LL;
          if ( ActivationFactory < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x20Du,
              "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
              ActivationFactory);
          }
          else
          {
            jsonStatics.ptr_ = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const wchar_t **)&bytesRead, v15);
            v17 = *(_QWORD *)(v16 + 24);
            v30.hstr_ = 0LL;
            v18 = fileData._obj;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jsonStatics);
            v19 = (*(__int64 (__fastcall **)(unsigned __int8 *, __int64, Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObjectStatics> *, Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject> *))(*(_QWORD *)v18 + 56LL))(
                    v18,
                    v17,
                    &jsonStatics,
                    &jsonRoot);
            JsonDataFromDisk = v19;
            if ( v19 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x212u,
                "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                v19);
            }
            else if ( LOBYTE(jsonRoot.ptr_) )
            {
              JsonDataFromDisk = PenWorkspace::Discover::RecentAppsCache::LoadJsonDataFromDisk(
                                   this,
                                   (Windows::Data::Json::IJsonObject *)jsonStatics.ptr_,
                                   v20);
            }
            else
            {
              JsonDataFromDisk = -2147467259;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x213u,
                "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                -2147467259);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&jsonStatics);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileData);
        }
        else
        {
          JsonDataFromDisk = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x20Au,
            "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
            -2147467259);
        }
        bytesRead = 0LL;
        CoTaskMemFree(v12);
      }
      else
      {
        JsonDataFromDisk = wil::details::in1diag3::Return_GetLastError(
                             retaddr,
                             0x205u,
                             "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                             v11);
      }
      wcharFileData._obj = 0LL;
      CoTaskMemFree(obj);
    }
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v3);
  }
  else
  {
    JsonDataFromDisk = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1F8u,
      "shell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      -2147467259);
  }
  return JsonDataFromDisk;
}
