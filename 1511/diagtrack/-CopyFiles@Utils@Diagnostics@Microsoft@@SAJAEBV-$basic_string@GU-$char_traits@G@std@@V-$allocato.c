/*
 * XREFs of ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x18000B91C
 * Callers:
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x18000B91C (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18000D9E4 (-UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800B78A0 (-CopyDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800E22B0 (-Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1PEAVCWideStringStream@23@_N@Z @ 0x18000B91C (-CopyFiles@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180030634 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800B6CE8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?InternalClose@?$HandleT@UFindFileTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800B80C0 (-InternalClose@-$HandleT@UFindFileTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::CopyFiles(
        const WCHAR *a1,
        __int64 a2,
        __int64 a3,
        Microsoft::Diagnostics::CWideStringStream *a4,
        char a5)
{
  HANDLE FirstFileW; // rcx
  __int64 v8; // rdx
  const char *v9; // r9
  __int64 v10; // rdx
  int LastErrorPreRelease; // ebx
  void *v12; // rax
  __int64 v13; // rdx
  void *v14; // rax
  __int64 v15; // rdx
  const WCHAR *v16; // rcx
  LPCWSTR *v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  const WCHAR *v20; // rcx
  const WCHAR *v21; // rcx
  const WCHAR *v22; // rdx
  const WCHAR *v23; // rcx
  LPCWSTR *v24; // rdx
  LPCWSTR *v25; // rdx
  const WCHAR *v26; // rcx
  const WCHAR *v27; // rcx
  signed int LastError; // eax
  int v29; // edx
  unsigned int v30; // r8d
  __int64 v31; // rdx
  int v33; // [rsp+20h] [rbp-E0h]
  void **v34; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hFindFile; // [rsp+38h] [rbp-C8h]
  __int64 v36; // [rsp+40h] [rbp-C0h]
  __int64 v37; // [rsp+48h] [rbp-B8h]
  __int64 v38; // [rsp+50h] [rbp-B0h]
  LPCWSTR lpFileName[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v40; // [rsp+68h] [rbp-98h]
  unsigned __int64 v41; // [rsp+70h] [rbp-90h]
  LPCWSTR lpPathName[3]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v43; // [rsp+90h] [rbp-70h]
  _BYTE v44[40]; // [rsp+98h] [rbp-68h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v38 = -2LL;
  v37 = a3;
  v36 = a2;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v41 = 7LL;
  v40 = 0LL;
  LOWORD(lpFileName[0]) = 0;
  v43 = 7LL;
  lpPathName[2] = 0LL;
  LOWORD(lpPathName[0]) = 0;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const WCHAR **)a1;
  FirstFileW = FindFirstFileW(a1, &FindFileData);
  v34 = &Microsoft::WRL::Wrappers::HandleT<FindFileTraits>::`vftable';
  hFindFile = FirstFileW;
  if ( FirstFileW == (HANDLE)-1LL )
  {
    if ( GetLastError() == 2 || GetLastError() == 3 )
    {
      LastErrorPreRelease = 0;
      goto LABEL_55;
    }
    v10 = 2143LL;
    goto LABEL_54;
  }
  LastErrorPreRelease = 0;
  while ( FirstFileW != (HANDLE)-1LL )
  {
    v12 = (void *)std::operator+<unsigned short>(v44, v36, FindFileData.cFileName);
    std::wstring::operator=(lpFileName, v12);
    LOBYTE(v13) = 1;
    std::wstring::_Tidy(v44, v13, 0LL);
    v14 = (void *)std::operator+<unsigned short>(v44, v37, FindFileData.cFileName);
    std::wstring::operator=(lpPathName, v14);
    LOBYTE(v15) = 1;
    std::wstring::_Tidy(v44, v15, 0LL);
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
      if ( _wcsicmp((const wchar_t *)FindFileData.cFileName, L".")
        && _wcsicmp((const wchar_t *)FindFileData.cFileName, L"..") )
      {
        v16 = (const WCHAR *)lpPathName;
        if ( v43 >= 8 )
          v16 = lpPathName[0];
        if ( !CreateDirectoryW(v16, 0LL) )
        {
          v10 = 2157LL;
          goto LABEL_54;
        }
        if ( a4 )
        {
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Created directory: ", 0x13uLL);
          v17 = lpFileName;
          if ( v41 >= 8 )
            v17 = (LPCWSTR *)lpFileName[0];
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, (const unsigned __int16 *)v17, v40);
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"\r\n", 2uLL);
        }
        std::wstring::append(lpPathName, L"\\");
        std::wstring::append(lpFileName, L"\\");
        v18 = std::operator+<unsigned short>(v44, lpFileName, L"*");
        LOBYTE(v33) = a5;
        LastErrorPreRelease = Microsoft::Diagnostics::Utils::CopyFiles(
                                v18,
                                (unsigned int)lpFileName,
                                (unsigned int)lpPathName,
                                (_DWORD)a4,
                                v33);
        LOBYTE(v19) = 1;
        std::wstring::_Tidy(v44, v19, 0LL);
        if ( LastErrorPreRelease < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x879,
            (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
            (const char *)(unsigned int)LastErrorPreRelease,
            v33);
          goto LABEL_55;
        }
        LastErrorPreRelease = 0;
        if ( a5 )
        {
          v20 = (const WCHAR *)lpFileName;
          if ( v41 >= 8 )
            v20 = lpFileName[0];
          SetFileAttributesW(v20, 0x10u);
          v21 = (const WCHAR *)lpFileName;
          if ( v41 >= 8 )
            v21 = lpFileName[0];
          RemoveDirectoryW(v21);
        }
      }
    }
    else
    {
      v22 = (const WCHAR *)lpPathName;
      if ( v43 >= 8 )
        v22 = lpPathName[0];
      v23 = (const WCHAR *)lpFileName;
      if ( v41 >= 8 )
        v23 = lpFileName[0];
      if ( CopyFileW(v23, v22, 1) )
      {
        if ( a4 )
        {
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Copied file: ", 0xDuLL);
          v25 = lpFileName;
          if ( v41 >= 8 )
            v25 = (LPCWSTR *)lpFileName[0];
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, (const unsigned __int16 *)v25, v40);
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"\r\n", 2uLL);
        }
        if ( a5 )
        {
          v26 = (const WCHAR *)lpFileName;
          if ( v41 >= 8 )
            v26 = lpFileName[0];
          SetFileAttributesW(v26, 0x80u);
          v27 = (const WCHAR *)lpFileName;
          if ( v41 >= 8 )
            v27 = lpFileName[0];
          DeleteFileW(v27);
        }
      }
      else
      {
        if ( GetLastError() != 32 )
        {
          v10 = 2203LL;
          goto LABEL_54;
        }
        if ( a4 )
        {
          Microsoft::Diagnostics::CWideStringStream::AppendString(
            a4,
            L"Failed to copy file due to sharing violation: ",
            0x2EuLL);
          v24 = lpFileName;
          if ( v41 >= 8 )
            v24 = (LPCWSTR *)lpFileName[0];
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, (const unsigned __int16 *)v24, v40);
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"\r\n", 2uLL);
        }
      }
    }
    if ( !FindNextFileW(hFindFile, &FindFileData) )
      break;
    FirstFileW = hFindFile;
  }
  if ( GetLastError() != 18 )
  {
    v10 = 2236LL;
LABEL_54:
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v10,
                            (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
                            v9);
  }
LABEL_55:
  v34 = &Microsoft::WRL::Wrappers::HandleT<FindFileTraits>::`vftable';
  if ( hFindFile != (HANDLE)-1LL )
  {
    if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<FindFileTraits>::InternalClose(&v34) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v29, v30);
      __debugbreak();
    }
    hFindFile = (HANDLE)-1LL;
  }
  LOBYTE(v8) = 1;
  std::wstring::_Tidy(lpPathName, v8, 0LL);
  LOBYTE(v31) = 1;
  std::wstring::_Tidy(lpFileName, v31, 0LL);
  return (unsigned int)LastErrorPreRelease;
}
