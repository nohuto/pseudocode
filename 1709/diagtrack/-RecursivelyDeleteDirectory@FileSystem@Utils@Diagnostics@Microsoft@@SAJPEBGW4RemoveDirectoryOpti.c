/*
 * XREFs of ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOptions@234@@Z @ 0x180009FD0
 * Callers:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOptions@234@@Z @ 0x180009FD0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOpti.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18000A348 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 *     _lambda_fcf0a436ad5121855d4dcb888bf52d44_::operator() @ 0x18000D9D8 (_lambda_fcf0a436ad5121855d4dcb888bf52d44_--operator().c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOptions@234@@Z @ 0x180009FD0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOpti.c)
 *     ?TryCreateFileCanRecurseIntoDirectory@directoryRecursionDetails@Utils@Diagnostics@Microsoft@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEBGPEAU_WIN32_FIND_DATAW@@@Z @ 0x18000A43C (-TryCreateFileCanRecurseIntoDirectory@directoryRecursionDetails@Utils@Diagnostics@Microsoft@@YA-.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180062DE8 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YA.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180063CA4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E87B0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801917E8 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(const WCHAR *a1, int a2)
{
  PWSTR *v4; // rax
  HRESULT v5; // eax
  unsigned int v6; // edi
  HANDLE FirstFileW; // rbx
  const char *v8; // r9
  __int64 v9; // rdx
  unsigned int LastError; // eax
  PWSTR *v11; // rax
  HRESULT v12; // eax
  int v13; // eax
  const char *v14; // r9
  const char *v15; // r9
  DWORD FileAttributesW; // edx
  DWORD v17; // edx
  DWORD v18; // eax
  unsigned int v19; // eax
  DWORD v20; // eax
  __int64 v21; // rdx
  PCWSTR pszPathIn; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v24; // [rsp+28h] [rbp-D8h] BYREF
  LPCWSTR lpFileName; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR lpPathName; // [rsp+38h] [rbp-C8h]
  HANDLE v27[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  lpPathName = a1;
  lpFileName = 0LL;
  v4 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&lpFileName);
  v5 = PathAllocCombine(a1, L"*", 1u, v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x83,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      (const char *)(unsigned int)v5);
    goto LABEL_50;
  }
  FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
  v27[0] = FirstFileW;
  if ( (((unsigned __int64)FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v9 = 135LL;
LABEL_5:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v9,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  v8);
LABEL_6:
    v6 = LastError;
    goto LABEL_49;
  }
  v6 = 0;
  do
  {
    if ( (FindFileData.dwFileAttributes & 0x10) == 0
      || FindFileData.cFileName[0] != 46
      || FindFileData.cFileName[1] && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2]) )
    {
      pszPathIn = 0LL;
      v11 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pszPathIn);
      v12 = PathAllocCombine(lpPathName, FindFileData.cFileName, 1u, v11);
      v6 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x8F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          (const char *)(unsigned int)v12);
        goto LABEL_48;
      }
      if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
      {
        v6 = 0;
        if ( !DeleteFileW(pszPathIn) )
        {
          if ( (a2 & 2) == 0 || GetLastError() != 5 )
          {
            v21 = 174LL;
LABEL_44:
            v6 = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)v21,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                   v15);
LABEL_48:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&pszPathIn);
            goto LABEL_49;
          }
          FileAttributesW = GetFileAttributesW(pszPathIn);
          if ( (FileAttributesW & 1) == 0 )
          {
            v21 = 178LL;
            goto LABEL_44;
          }
          v17 = FileAttributesW & 0xFFFFFFFE;
          if ( !v17 )
            v17 = 128;
          SetFileAttributesW(pszPathIn, v17);
          if ( !DeleteFileW(pszPathIn) )
          {
            v21 = 189LL;
            goto LABEL_44;
          }
        }
        goto LABEL_28;
      }
      Microsoft::Diagnostics::Utils::directoryRecursionDetails::TryCreateFileCanRecurseIntoDirectory(
        &v24,
        pszPathIn,
        &FindFileData);
      if ( (unsigned __int64)(v24 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( (FindFileData.dwFileAttributes & 0x400) != 0 )
        {
          v6 = 0;
          if ( RemoveDirectoryW(pszPathIn) )
            goto LABEL_20;
          v19 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x9E,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  v14);
        }
        else
        {
          v20 = GetLastError();
          if ( !v20 )
          {
            v6 = 0;
            goto LABEL_40;
          }
          v19 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xA3,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  (const char *)v20,
                  (unsigned int)pszPathIn);
        }
        v6 = v19;
      }
      else
      {
        v13 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(pszPathIn, a2 & 0xFFFFFFFE);
        v6 = v13;
        if ( v13 >= 0 )
        {
          v6 = 0;
LABEL_20:
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v24);
LABEL_28:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&pszPathIn);
          continue;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x99,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          (const char *)(unsigned int)v13);
      }
LABEL_40:
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v24);
      goto LABEL_48;
    }
  }
  while ( FindNextFileW(FirstFileW, &FindFileData) );
  v18 = GetLastError();
  if ( v18 != 18 )
  {
    if ( !v18 )
      goto LABEL_49;
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xC9,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                  (const char *)v18,
                  (unsigned int)pszPathIn);
    goto LABEL_6;
  }
  if ( (a2 & 1) == 0 && !RemoveDirectoryW(lpPathName) )
  {
    v9 = 207LL;
    goto LABEL_5;
  }
LABEL_49:
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(v27);
LABEL_50:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&lpFileName);
  return v6;
}
