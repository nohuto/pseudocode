/*
 * XREFs of ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEBGW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180096B2C
 * Callers:
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180048C08 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800966B0 (-RecursivelyDeleteDirectory@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$unique_storage.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEBGW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180096B2C (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEBGW4RemoveDirectoryOptions@1@QEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180044B34 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180048F48 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180049468 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YA.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007B698 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEBGW4RemoveDirectoryOptions@1@QEAX@Z @ 0x180096B2C (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEBGW4RemoveDirectoryOptions@1@QEAX@Z.c)
 *     ?TryCreateFileCanRecurseIntoDirectory@wilpatch@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEBGPEAU_WIN32_FIND_DATAW@@KK@Z @ 0x180096F54 (-TryCreateFileCanRecurseIntoDirectory@wilpatch@@YA-AV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 */

__int64 __fastcall wilpatch::RemoveDirectoryRecursiveNoThrow(const WCHAR *a1, int a2, void *a3)
{
  void **v5; // rax
  HRESULT v6; // eax
  unsigned int LastError; // edi
  HANDLE FirstFileW; // rbx
  const char *v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // eax
  void **v12; // rax
  HRESULT v13; // eax
  int v14; // eax
  const char *v15; // r9
  const char *v16; // r9
  DWORD FileAttributesW; // eax
  DWORD v18; // eax
  DWORD v19; // eax
  unsigned int v20; // eax
  DWORD v21; // eax
  __int64 v22; // rdx
  char FileInformation[8]; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszPathIn; // [rsp+38h] [rbp-C8h] BYREF
  char *v26; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR lpFileName; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR lpPathName; // [rsp+50h] [rbp-B0h]
  HANDLE hFile; // [rsp+58h] [rbp-A8h]
  void *v30; // [rsp+60h] [rbp-A0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  lpPathName = a1;
  hFile = a3;
  lpFileName = 0LL;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&lpFileName);
  v6 = PathAllocCombine(a1, L"*", 1u, (PWSTR *)v5);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
      (const char *)(unsigned int)v6);
    goto LABEL_53;
  }
  FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
  v30 = FirstFileW;
  if ( (((unsigned __int64)FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v10 = 77LL;
    goto LABEL_5;
  }
  LastError = 0;
  do
  {
    if ( (FindFileData.dwFileAttributes & 0x10) == 0
      || FindFileData.cFileName[0] != 46
      || FindFileData.cFileName[1] && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2]) )
    {
      pszPathIn = 0LL;
      v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&pszPathIn);
      v13 = PathAllocCombine(lpPathName, FindFileData.cFileName, 1u, (PWSTR *)v12);
      LastError = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x55,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
          (const char *)(unsigned int)v13);
        goto LABEL_51;
      }
      if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
      {
        LastError = 0;
        if ( !DeleteFileW(pszPathIn) )
        {
          if ( (a2 & 2) == 0 || GetLastError() != 5 )
          {
            v22 = 116LL;
LABEL_45:
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)v22,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                          v16);
LABEL_51:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((void **)&pszPathIn);
            goto LABEL_52;
          }
          FileAttributesW = GetFileAttributesW(pszPathIn);
          if ( (FileAttributesW & 1) == 0 )
          {
            v22 = 120LL;
            goto LABEL_45;
          }
          v18 = FileAttributesW & 0xFFFFFFFE;
          if ( !v18 )
            v18 = 128;
          SetFileAttributesW(pszPathIn, v18);
          if ( !DeleteFileW(pszPathIn) )
          {
            v22 = 131LL;
            goto LABEL_45;
          }
        }
        goto LABEL_28;
      }
      wilpatch::TryCreateFileCanRecurseIntoDirectory(&v26, pszPathIn, &FindFileData);
      if ( (unsigned __int64)(v26 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        if ( (FindFileData.dwFileAttributes & 0x400) != 0 )
        {
          LastError = 0;
          if ( RemoveDirectoryW(pszPathIn) )
            goto LABEL_20;
          v20 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x64,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                  v15);
        }
        else
        {
          v21 = GetLastError();
          if ( !v21 )
          {
            LastError = 0;
            goto LABEL_41;
          }
          v20 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x69,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
                  (const char *)v21);
        }
        LastError = v20;
      }
      else
      {
        v14 = wilpatch::RemoveDirectoryRecursiveNoThrow(pszPathIn, a2 & 0xFFFFFFFE, v26);
        LastError = v14;
        if ( v14 >= 0 )
        {
          LastError = 0;
LABEL_20:
          wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)&v26);
LABEL_28:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((void **)&pszPathIn);
          continue;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
          (const char *)(unsigned int)v14);
      }
LABEL_41:
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)&v26);
      goto LABEL_51;
    }
  }
  while ( FindNextFileW(FirstFileW, &FindFileData) );
  v19 = GetLastError();
  if ( v19 == 18 )
  {
    if ( (a2 & 1) != 0 )
      goto LABEL_52;
    if ( hFile == (HANDLE)-1LL )
    {
      if ( RemoveDirectoryW(lpPathName) )
        goto LABEL_52;
      v10 = 157LL;
    }
    else
    {
      FileInformation[0] = 1;
      if ( SetFileInformationByHandle(hFile, FileDispositionInfo, FileInformation, 1u) )
        goto LABEL_52;
      v10 = 153LL;
    }
LABEL_5:
    v11 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v10,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
            v9);
  }
  else
  {
    if ( !v19 )
      goto LABEL_52;
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x8F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\wilpatch.h",
            (const char *)v19);
  }
  LastError = v11;
LABEL_52:
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>>(&v30);
LABEL_53:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((void **)&lpFileName);
  return LastError;
}
