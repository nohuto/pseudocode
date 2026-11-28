/*
 * XREFs of ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVCWideStringStream@34@_N@Z @ 0x18005D044
 * Callers:
 *     ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18003A7F0 (-UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVCWideStringStream@34@_N@Z @ 0x18005D044 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x18007BC8C (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$b.c)
 *     _lambda_06653416beda8471684d9b41c311a961_::operator() @ 0x18007F9D0 (_lambda_06653416beda8471684d9b41c311a961_--operator().c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180046F4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVCWideStringStream@34@_N@Z @ 0x18005D044 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005D70C (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YA.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18007CC40 (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-$char_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
        const WCHAR *a1,
        __int64 a2,
        __int64 a3,
        Microsoft::Diagnostics::CWideStringStream *a4,
        char a5)
{
  __int64 v6; // rsi
  HANDLE FirstFileW; // rbx
  const char *v9; // r9
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  void **v13; // rax
  void **v14; // rax
  const WCHAR *v15; // rcx
  const char *v16; // r9
  unsigned int LastError; // ebx
  unsigned __int16 *v18; // rdx
  unsigned int v19; // eax
  int v20; // esi
  const WCHAR *v21; // rcx
  const WCHAR *v22; // rcx
  const WCHAR *v23; // rdx
  const WCHAR *v24; // rcx
  const char *v25; // r9
  unsigned __int16 *v26; // rdx
  unsigned int v27; // ebx
  unsigned __int16 *v28; // rdx
  const WCHAR *v29; // rcx
  const WCHAR *v30; // rcx
  const char *v31; // r9
  unsigned int v32; // ebx
  int v33; // [rsp+20h] [rbp-308h]
  HANDLE v34; // [rsp+30h] [rbp-2F8h] BYREF
  __int64 v35; // [rsp+38h] [rbp-2F0h]
  __int64 v36; // [rsp+40h] [rbp-2E8h]
  __int64 v37; // [rsp+48h] [rbp-2E0h]
  LPCWSTR lpFileName[2]; // [rsp+50h] [rbp-2D8h] BYREF
  unsigned __int64 v39; // [rsp+60h] [rbp-2C8h]
  unsigned __int64 v40; // [rsp+68h] [rbp-2C0h]
  LPCWSTR lpPathName[3]; // [rsp+70h] [rbp-2B8h] BYREF
  unsigned __int64 v42; // [rsp+88h] [rbp-2A0h]
  _QWORD Src[4]; // [rsp+90h] [rbp-298h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+B0h] [rbp-278h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v37 = -2LL;
  v35 = a3;
  v6 = a2;
  v36 = a2;
  try
  {
    memset(&FindFileData, 0, sizeof(FindFileData));
    v39 = 0LL;
    v40 = 7LL;
    LOWORD(lpFileName[0]) = 0;
    lpPathName[2] = 0LL;
    v42 = 7LL;
    LOWORD(lpPathName[0]) = 0;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      a1 = *(const WCHAR **)a1;
    FirstFileW = FindFirstFileW(a1, &FindFileData);
    v34 = FirstFileW;
    if ( (((unsigned __int64)FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      do
      {
        v13 = (void **)std::operator+<unsigned short>(Src, v6, FindFileData.cFileName);
        std::wstring::operator=((void **)lpFileName, v13);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)Src);
        v14 = (void **)std::operator+<unsigned short>(Src, v35, FindFileData.cFileName);
        std::wstring::operator=((void **)lpPathName, v14);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)Src);
        if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
        {
          if ( (unsigned int)_o__wcsicmp(FindFileData.cFileName, L".")
            && (unsigned int)_o__wcsicmp(FindFileData.cFileName, L"..") )
          {
            if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(lpFileName, v6) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x35F,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                (const char *)0x8007010BLL,
                v33);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v34);
              Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpPathName);
              Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpFileName);
              return 2147942667LL;
            }
            if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(lpPathName, v35) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x360,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                (const char *)0x8007010BLL,
                v33);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v34);
              Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpPathName);
              Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpFileName);
              return 2147942667LL;
            }
            v15 = (const WCHAR *)lpPathName;
            if ( v42 >= 8 )
              v15 = lpPathName[0];
            if ( !CreateDirectoryW(v15, 0LL) )
            {
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x362,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                            v16);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v34);
              Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpPathName);
              Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpFileName);
              return LastError;
            }
            if ( a4 )
            {
              Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Created directory: ", 0x13uLL);
              v18 = (unsigned __int16 *)lpFileName;
              if ( v40 >= 8 )
                v18 = (unsigned __int16 *)lpFileName[0];
              Microsoft::Diagnostics::CWideStringStream::AppendString(a4, v18, v39);
              Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"\r\n", 2uLL);
            }
            std::wstring::append((char *)lpPathName, (char *)L"\\", 1uLL);
            std::wstring::append((char *)lpFileName, (char *)L"\\", 1uLL);
            v19 = (unsigned int)std::operator+<unsigned short>(Src, (__int64)lpFileName, L"*");
            LOBYTE(v33) = a5;
            v20 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
                    v19,
                    (unsigned int)lpFileName,
                    (unsigned int)lpPathName,
                    (_DWORD)a4,
                    v33);
            Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)Src);
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x36E,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                (const char *)(unsigned int)v20,
                v33);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v34);
              Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpPathName);
              Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpFileName);
              return (unsigned int)v20;
            }
            if ( a5 )
            {
              v21 = (const WCHAR *)lpFileName;
              if ( v40 >= 8 )
                v21 = lpFileName[0];
              SetFileAttributesW(v21, 0x10u);
              v22 = (const WCHAR *)lpFileName;
              if ( v40 >= 8 )
                v22 = lpFileName[0];
              RemoveDirectoryW(v22);
            }
            v6 = v36;
          }
        }
        else
        {
          if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(lpFileName, v6) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x38D,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              (const char *)0x8007010BLL,
              v33);
            wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v34);
            Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpPathName);
            Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpFileName);
            return 2147942667LL;
          }
          if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(lpPathName, v35) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x38E,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              (const char *)0x8007010BLL,
              v33);
            wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v34);
            Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpPathName);
            Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpFileName);
            return 2147942667LL;
          }
          v23 = (const WCHAR *)lpPathName;
          if ( v42 >= 8 )
            v23 = lpPathName[0];
          v24 = (const WCHAR *)lpFileName;
          if ( v40 >= 8 )
            v24 = lpFileName[0];
          if ( CopyFileW(v24, v23, 1) )
          {
            if ( a4 )
            {
              Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Copied file: ", 0xDuLL);
              v28 = (unsigned __int16 *)lpFileName;
              if ( v40 >= 8 )
                v28 = (unsigned __int16 *)lpFileName[0];
              Microsoft::Diagnostics::CWideStringStream::AppendString(a4, v28, v39);
              Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"\r\n", 2uLL);
            }
            if ( a5 )
            {
              v29 = (const WCHAR *)lpFileName;
              if ( v40 >= 8 )
                v29 = lpFileName[0];
              SetFileAttributesW(v29, 0x80u);
              v30 = (const WCHAR *)lpFileName;
              if ( v40 >= 8 )
                v30 = lpFileName[0];
              DeleteFileW(v30);
            }
          }
          else
          {
            if ( GetLastError() != 32 )
            {
              v27 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3A1,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      v25);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v34);
              Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpPathName);
              Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpFileName);
              return v27;
            }
            if ( a4 )
            {
              Microsoft::Diagnostics::CWideStringStream::AppendString(
                a4,
                L"Failed to copy file due to sharing violation: ",
                0x2EuLL);
              v26 = (unsigned __int16 *)lpFileName;
              if ( v40 >= 8 )
                v26 = (unsigned __int16 *)lpFileName[0];
              Microsoft::Diagnostics::CWideStringStream::AppendString(a4, v26, v39);
              Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"\r\n", 2uLL);
            }
          }
        }
      }
      while ( FindNextFileW(FirstFileW, &FindFileData) );
      if ( GetLastError() == 18 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v34);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpPathName);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpFileName);
        result = 0LL;
      }
      else
      {
        v32 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x3C2,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                v31);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v34);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpPathName);
        Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpFileName);
        result = v32;
      }
    }
    else
    {
      v10 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x344,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              v9);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v34);
      Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpPathName);
      Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((__int64)lpFileName);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C7,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v11);
  }
  return result;
}
