/*
 * XREFs of ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x180048FFC
 * Callers:
 *     ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180030544 (-UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x180048FFC (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180095160 (-CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$basic_string.c)
 *     _lambda_12a84122488497ff66b877f46f6a4688_::operator() @ 0x1801182F8 (_lambda_12a84122488497ff66b877f46f6a4688_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002DB48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x180048FFC (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180049468 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YA.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?ValidatePathStartsWith@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800972D4 (-ValidatePathStartsWith@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-$char_traits@G@st.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::CopyFiles(
        const WCHAR *a1,
        _QWORD *a2,
        _QWORD *a3,
        Microsoft::Diagnostics::CWideStringStream *a4,
        char a5)
{
  Microsoft::Diagnostics::CWideStringStream *v5; // rdi
  unsigned int v7; // esi
  HANDLE FirstFileW; // rbx
  const char *v9; // r9
  __int64 v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  const WCHAR *v15; // rcx
  unsigned int v16; // eax
  int LastError; // edi
  __int64 v18; // rdx
  const WCHAR *v19; // rcx
  const WCHAR *v20; // rcx
  const WCHAR *v21; // rdx
  const WCHAR *v22; // rcx
  const WCHAR *v23; // rcx
  const WCHAR *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  int v29; // [rsp+20h] [rbp-E0h]
  _QWORD v33[2]; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v35; // [rsp+70h] [rbp-90h]
  LPCWSTR lpPathName[3]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v37; // [rsp+90h] [rbp-70h]
  _QWORD v38[5]; // [rsp+98h] [rbp-68h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v33[1] = -2LL;
  v5 = a4;
  memset(&FindFileData, 0, sizeof(FindFileData));
  v35 = 7LL;
  v7 = 0;
  lpFileName[2] = 0LL;
  LOWORD(lpFileName[0]) = 0;
  v37 = 7LL;
  lpPathName[2] = 0LL;
  LOWORD(lpPathName[0]) = 0;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const WCHAR **)a1;
  FirstFileW = FindFirstFileW(a1, &FindFileData);
  v33[0] = FirstFileW;
  if ( (((unsigned __int64)FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    while ( 1 )
    {
      v11 = std::operator+<unsigned short>(v38, a2, (char *)FindFileData.cFileName);
      std::wstring::operator=(lpFileName, v11);
      Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
        (Microsoft::Diagnostics::CWideStringStream *)v38,
        v12);
      v13 = std::operator+<unsigned short>(v38, a3, (char *)FindFileData.cFileName);
      std::wstring::operator=(lpPathName, v13);
      Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
        (Microsoft::Diagnostics::CWideStringStream *)v38,
        v14);
      if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
      {
        if ( (unsigned int)_o__wcsicmp(FindFileData.cFileName) && (unsigned int)_o__wcsicmp(FindFileData.cFileName) )
        {
          if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::ValidatePathStartsWith(lpFileName, a2) )
          {
            v25 = 2965LL;
            goto LABEL_53;
          }
          if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::ValidatePathStartsWith(lpPathName, a3) )
          {
            v25 = 2966LL;
LABEL_53:
            LastError = -2147024629;
            goto LABEL_54;
          }
          v15 = (const WCHAR *)lpPathName;
          if ( v37 >= 8 )
            v15 = lpPathName[0];
          if ( !CreateDirectoryW(v15, 0LL) )
          {
            v10 = 2968LL;
            goto LABEL_45;
          }
          if ( v5 )
          {
            Microsoft::Diagnostics::CWideStringStream::AppendString(v5, L"Created directory: ", 0x13uLL);
            Microsoft::Diagnostics::CWideStringStream::operator<<((__int64 *)v5, lpFileName);
            Microsoft::Diagnostics::CWideStringStream::AppendString(v5, L"\r\n", 2uLL);
          }
          std::wstring::append((__int64)lpPathName, L"\\");
          std::wstring::append((__int64)lpFileName, L"\\");
          v16 = (unsigned int)std::operator+<unsigned short>(v38, lpFileName, (char *)L"*");
          LOBYTE(v29) = a5;
          LastError = Microsoft::Diagnostics::Utils::CopyFiles(
                        v16,
                        (unsigned int)lpFileName,
                        (unsigned int)lpPathName,
                        (_DWORD)v5,
                        v29);
          Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
            (Microsoft::Diagnostics::CWideStringStream *)v38,
            v18);
          if ( LastError < 0 )
          {
            v25 = 2980LL;
LABEL_54:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v25,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)(unsigned int)LastError);
            goto LABEL_55;
          }
          if ( a5 )
          {
            v19 = (const WCHAR *)lpFileName;
            if ( v35 >= 8 )
              v19 = lpFileName[0];
            SetFileAttributesW(v19, 0x10u);
            v20 = (const WCHAR *)lpFileName;
            if ( v35 >= 8 )
              v20 = lpFileName[0];
            RemoveDirectoryW(v20);
          }
          v5 = a4;
        }
      }
      else
      {
        if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::ValidatePathStartsWith(lpFileName, a2) )
        {
          v25 = 3011LL;
          goto LABEL_53;
        }
        if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::ValidatePathStartsWith(lpPathName, a3) )
        {
          v25 = 3012LL;
          goto LABEL_53;
        }
        v21 = (const WCHAR *)lpPathName;
        if ( v37 >= 8 )
          v21 = lpPathName[0];
        v22 = (const WCHAR *)lpFileName;
        if ( v35 >= 8 )
          v22 = lpFileName[0];
        if ( CopyFileW(v22, v21, 1) )
        {
          if ( v5 )
          {
            Microsoft::Diagnostics::CWideStringStream::AppendString(v5, L"Copied file: ", 0xDuLL);
            Microsoft::Diagnostics::CWideStringStream::operator<<((__int64 *)v5, lpFileName);
            Microsoft::Diagnostics::CWideStringStream::AppendString(v5, L"\r\n", 2uLL);
          }
          if ( a5 )
          {
            v23 = (const WCHAR *)lpFileName;
            if ( v35 >= 8 )
              v23 = lpFileName[0];
            SetFileAttributesW(v23, 0x80u);
            v24 = (const WCHAR *)lpFileName;
            if ( v35 >= 8 )
              v24 = lpFileName[0];
            DeleteFileW(v24);
          }
        }
        else
        {
          if ( GetLastError() != 32 )
          {
            v10 = 3031LL;
            goto LABEL_45;
          }
          if ( v5 )
          {
            Microsoft::Diagnostics::CWideStringStream::AppendString(
              v5,
              L"Failed to copy file due to sharing violation: ",
              0x2EuLL);
            Microsoft::Diagnostics::CWideStringStream::operator<<((__int64 *)v5, lpFileName);
            Microsoft::Diagnostics::CWideStringStream::AppendString(v5, L"\r\n", 2uLL);
          }
        }
      }
      if ( !FindNextFileW(FirstFileW, &FindFileData) )
      {
        if ( GetLastError() == 18 )
          goto LABEL_56;
        v10 = 3064LL;
        goto LABEL_45;
      }
    }
  }
  v10 = 2938LL;
LABEL_45:
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v10,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                v9);
LABEL_55:
  v7 = LastError;
LABEL_56:
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(v33);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
    (Microsoft::Diagnostics::CWideStringStream *)lpPathName,
    v26);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream(
    (Microsoft::Diagnostics::CWideStringStream *)lpFileName,
    v27);
  return v7;
}
