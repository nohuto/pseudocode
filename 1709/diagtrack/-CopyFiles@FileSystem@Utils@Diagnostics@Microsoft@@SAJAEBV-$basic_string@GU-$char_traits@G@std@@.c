/*
 * XREFs of ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVWideStringStream@34@_NKPEAKK@Z @ 0x180064AE8
 * Callers:
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180009A80 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$b.c)
 *     _lambda_d4c0f53c269bd5f813e6f36c234e4732_::operator() @ 0x18000FF74 (_lambda_d4c0f53c269bd5f813e6f36c234e4732_--operator().c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVWideStringStream@34@_NKPEAKK@Z @ 0x180064AE8 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800CAA1C (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x180009308 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x18000A4EC (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@GU-$cha.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180062DE8 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YA.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVWideStringStream@34@_NKPEAKK@Z @ 0x180064AE8 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
        const WCHAR *a1,
        _QWORD *a2,
        _QWORD *a3,
        Microsoft::Diagnostics::WideStringStream *a4,
        LPBOOL a5,
        unsigned int a6,
        _DWORD *a7,
        DWORD dwCopyFlags)
{
  HANDLE FirstFileW; // rbx
  const char *v11; // r9
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  char **v15; // rax
  char **v16; // rax
  const WCHAR *v17; // rcx
  const char *v18; // r9
  unsigned int LastError; // ebx
  const unsigned __int16 *p_lpFileName; // rdx
  int v21; // eax
  const WCHAR *v22; // rcx
  const WCHAR *v23; // rcx
  const WCHAR *v24; // rdx
  const WCHAR *v25; // rcx
  const char *v26; // r9
  const unsigned __int16 *v27; // rdx
  unsigned int v28; // ebx
  const unsigned __int16 *v29; // rdx
  const WCHAR *v30; // rcx
  const WCHAR *v31; // rcx
  const char *v32; // r9
  unsigned int v33; // ebx
  BOOL *pbCancel; // [rsp+20h] [rbp-3C8h]
  __int64 v35; // [rsp+40h] [rbp-3A8h] BYREF
  void *v36; // [rsp+48h] [rbp-3A0h] BYREF
  char *v37; // [rsp+50h] [rbp-398h]
  _QWORD *v38; // [rsp+58h] [rbp-390h]
  _QWORD *v39; // [rsp+60h] [rbp-388h]
  __int128 v40; // [rsp+70h] [rbp-378h] BYREF
  __int64 v41; // [rsp+80h] [rbp-368h]
  __int64 v42; // [rsp+88h] [rbp-360h] BYREF
  __int64 v43; // [rsp+98h] [rbp-350h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-340h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-330h] BYREF
  __int64 v46; // [rsp+C8h] [rbp-320h] BYREF
  __int64 v47; // [rsp+D8h] [rbp-310h] BYREF
  __int64 v48; // [rsp+E8h] [rbp-300h] BYREF
  __int64 v49; // [rsp+F8h] [rbp-2F0h] BYREF
  __int128 lpFileName; // [rsp+108h] [rbp-2E0h] BYREF
  unsigned __int64 v51; // [rsp+118h] [rbp-2D0h]
  unsigned __int64 v52; // [rsp+120h] [rbp-2C8h]
  LPCWSTR lpPathName[3]; // [rsp+128h] [rbp-2C0h] BYREF
  unsigned __int64 v54; // [rsp+140h] [rbp-2A8h]
  _OWORD Src[2]; // [rsp+150h] [rbp-298h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+170h] [rbp-278h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+0h]

  v41 = -2LL;
  v39 = a3;
  v38 = a2;
  try
  {
    memset(&FindFileData, 0, sizeof(FindFileData));
    v51 = 0LL;
    v52 = 7LL;
    LOWORD(lpFileName) = 0;
    lpPathName[2] = 0LL;
    v54 = 7LL;
    LOWORD(lpPathName[0]) = 0;
    if ( a7 )
      LODWORD(v35) = *a7;
    else
      LODWORD(v35) = 0;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      a1 = *(const WCHAR **)a1;
    FirstFileW = FindFirstFileW(a1, &FindFileData);
    v36 = FirstFileW;
    if ( (((unsigned __int64)FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      while ( 1 )
      {
        v15 = std::operator+<unsigned short>((char **)Src, v38, FindFileData.cFileName);
        std::wstring::operator=(&lpFileName, (__int64)v15);
        std::wstring::~wstring((unsigned __int64 *)Src);
        v16 = std::operator+<unsigned short>((char **)Src, v39, FindFileData.cFileName);
        std::wstring::operator=(lpPathName, (__int64)v16);
        std::wstring::~wstring((unsigned __int64 *)Src);
        if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
        {
          if ( _o__wcsicmp((const wchar_t *)FindFileData.cFileName, (const wchar_t *)L".")
            && _o__wcsicmp((const wchar_t *)FindFileData.cFileName, L"..") )
          {
            v40 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v38, &v42);
            Src[0] = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(&lpFileName, &v43);
            if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith((__int64)Src) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x36B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                (const char *)0x8007010BLL);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v36);
              std::wstring::~wstring((unsigned __int64 *)lpPathName);
              std::wstring::~wstring((unsigned __int64 *)&lpFileName);
              return 2147942667LL;
            }
            Src[0] = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v39, &v44);
            v40 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(lpPathName, &v45);
            if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith((__int64)&v40) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x36C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                (const char *)0x8007010BLL);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v36);
              std::wstring::~wstring((unsigned __int64 *)lpPathName);
              std::wstring::~wstring((unsigned __int64 *)&lpFileName);
              return 2147942667LL;
            }
            v17 = (const WCHAR *)lpPathName;
            if ( v54 >= 8 )
              v17 = lpPathName[0];
            if ( !CreateDirectoryW(v17, 0LL) )
            {
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x36E,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                            v18);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v36);
              std::wstring::~wstring((unsigned __int64 *)lpPathName);
              std::wstring::~wstring((unsigned __int64 *)&lpFileName);
              return LastError;
            }
            if ( a4 )
            {
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"Created directory: ", 0x13uLL);
              p_lpFileName = (const unsigned __int16 *)&lpFileName;
              if ( v52 >= 8 )
                p_lpFileName = (const unsigned __int16 *)lpFileName;
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, p_lpFileName, v51);
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"\r\n", 2uLL);
            }
            std::wstring::append((const void **)lpPathName, L"\\", 1uLL);
            std::wstring::append((const void **)&lpFileName, L"\\", 1uLL);
            v21 = (unsigned int)std::operator+<unsigned short>((char **)Src, &lpFileName, L"*");
            LOBYTE(pbCancel) = (_BYTE)a5;
            LODWORD(v37) = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
                             v21,
                             (int)&lpFileName,
                             (int)lpPathName,
                             (int)a4,
                             pbCancel,
                             a6,
                             (__int64)&v35,
                             dwCopyFlags);
            std::wstring::~wstring((unsigned __int64 *)Src);
            if ( (int)v37 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x37A,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                (const char *)(unsigned int)v37);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v36);
              std::wstring::~wstring((unsigned __int64 *)lpPathName);
              std::wstring::~wstring((unsigned __int64 *)&lpFileName);
              return (unsigned int)v37;
            }
            if ( (_BYTE)a5 )
            {
              v22 = (const WCHAR *)&lpFileName;
              if ( v52 >= 8 )
                v22 = (const WCHAR *)lpFileName;
              SetFileAttributesW(v22, 0x10u);
              v23 = (const WCHAR *)&lpFileName;
              if ( v52 >= 8 )
                v23 = (const WCHAR *)lpFileName;
              RemoveDirectoryW(v23);
            }
          }
        }
        else
        {
          Src[0] = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v38, &v46);
          v40 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(&lpFileName, &v47);
          if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith((__int64)&v40) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x399,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              (const char *)0x8007010BLL);
            wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v36);
            std::wstring::~wstring((unsigned __int64 *)lpPathName);
            std::wstring::~wstring((unsigned __int64 *)&lpFileName);
            return 2147942667LL;
          }
          Src[0] = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v39, &v48);
          v40 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(lpPathName, &v49);
          if ( !Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith((__int64)&v40) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x39A,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              (const char *)0x8007010BLL);
            wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v36);
            std::wstring::~wstring((unsigned __int64 *)lpPathName);
            std::wstring::~wstring((unsigned __int64 *)&lpFileName);
            return 2147942667LL;
          }
          v24 = (const WCHAR *)lpPathName;
          if ( v54 >= 8 )
            v24 = lpPathName[0];
          v25 = (const WCHAR *)&lpFileName;
          if ( v52 >= 8 )
            v25 = (const WCHAR *)lpFileName;
          if ( CopyFileExW(v25, v24, 0LL, 0LL, 0LL, dwCopyFlags) )
          {
            if ( a4 )
            {
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"Copied file: ", 0xDuLL);
              v29 = (const unsigned __int16 *)&lpFileName;
              if ( v52 >= 8 )
                v29 = (const unsigned __int16 *)lpFileName;
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, v29, v51);
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"\r\n", 2uLL);
            }
            if ( (_BYTE)a5 )
            {
              v30 = (const WCHAR *)&lpFileName;
              if ( v52 >= 8 )
                v30 = (const WCHAR *)lpFileName;
              SetFileAttributesW(v30, 0x80u);
              v31 = (const WCHAR *)&lpFileName;
              if ( v52 >= 8 )
                v31 = (const WCHAR *)lpFileName;
              DeleteFileW(v31);
            }
            LODWORD(v35) = v35 + 1;
          }
          else
          {
            if ( GetLastError() != 32 )
            {
              v28 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x3AD,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                      v26);
              wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v36);
              std::wstring::~wstring((unsigned __int64 *)lpPathName);
              std::wstring::~wstring((unsigned __int64 *)&lpFileName);
              return v28;
            }
            if ( a4 )
            {
              Microsoft::Diagnostics::WideStringStream::AppendString(
                a4,
                L"Failed to copy file due to sharing violation: ",
                0x2EuLL);
              v27 = (const unsigned __int16 *)&lpFileName;
              if ( v52 >= 8 )
                v27 = (const unsigned __int16 *)lpFileName;
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, v27, v51);
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"\r\n", 2uLL);
            }
          }
        }
        if ( !FindNextFileW(FirstFileW, &FindFileData) )
          break;
        if ( (unsigned int)v35 >= a6 )
        {
          if ( a7 )
            *a7 = v35;
          goto LABEL_63;
        }
      }
      if ( GetLastError() != 18 )
      {
        v33 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x3DA,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                v32);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v36);
        std::wstring::~wstring((unsigned __int64 *)lpPathName);
        std::wstring::~wstring((unsigned __int64 *)&lpFileName);
        return v33;
      }
      if ( a7 )
        *a7 = v35;
LABEL_63:
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v36);
      std::wstring::~wstring((unsigned __int64 *)lpPathName);
      std::wstring::~wstring((unsigned __int64 *)&lpFileName);
      result = 0LL;
    }
    else
    {
      v12 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x350,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
              v11);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v36);
      std::wstring::~wstring((unsigned __int64 *)lpPathName);
      std::wstring::~wstring((unsigned __int64 *)&lpFileName);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3E4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v13);
  }
  return result;
}
