/*
 * XREFs of ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x180196238
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x18017BD10 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180196320 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180196B20 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x180454A1C (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?SafeCloseFileHandle@@YAXPEAPEAX@Z @ 0x1804566AC (-SafeCloseFileHandle@@YAXPEAPEAX@Z.c)
 */

__int64 __fastcall CreateFileWithSize(
        const unsigned __int16 *a1,
        int a2,
        DWORD a3,
        struct _SECURITY_ATTRIBUTES *a4,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        unsigned __int64 a7,
        const unsigned __int16 *a8,
        void **a9)
{
  DWORD v9; // r12d
  unsigned int LastError; // edi
  DWORD v12; // edx
  HANDLE FileW; // rax
  const char *v14; // r9
  __int64 v15; // rbx
  __int64 v17; // rdx
  HANDLE v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  HANDLE v21; // rax
  unsigned __int64 v22; // rax
  HANDLE hFile; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 FileInformation; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v9 = a2 | 0x100080;
  LastError = 0;
  hFile = (HANDLE)-1LL;
  *a9 = (void *)-1LL;
  v12 = a2 | 0x100080;
  if ( (dwFlagsAndAttributes & 0x10) != 0 )
  {
    FileW = CreateFileW(a1, v12, a3 | 1, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      FileW);
    v15 = (__int64)hFile;
    if ( hFile != (HANDLE)-1LL )
    {
LABEL_3:
      *a9 = (void *)v15;
      v15 = -1LL;
      goto LABEL_4;
    }
    v17 = 2231LL;
    goto LABEL_20;
  }
  v18 = CreateFileW(a1, v12, a3, 0LL, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hFile,
    v18);
  v15 = (__int64)hFile;
  if ( hFile != (HANDLE)-1LL )
  {
    if ( a8 )
    {
      SafeCloseFileHandle(&hFile);
      v19 = ProtectFileToIdentity(a1, a8, 1LL);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8CD,
          (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
          (const char *)(unsigned int)v19);
        DeleteFileOrFolderAndCloseHandle(&hFile, a1, dwFlagsAndAttributes);
        v20 = 2270LL;
LABEL_15:
        LastError = -2147024540;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
          (const char *)0x80070164LL);
        v15 = (__int64)hFile;
        goto LABEL_4;
      }
      v21 = CreateFileW(a1, v9, a3, 0LL, 3u, dwFlagsAndAttributes, 0LL);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hFile,
        v21);
      v15 = (__int64)hFile;
      if ( hFile == (HANDLE)-1LL )
      {
        DeleteFileOrFolderAndCloseHandle(&hFile, a1, dwFlagsAndAttributes);
        v20 = 2263LL;
        goto LABEL_15;
      }
    }
    v22 = a7;
    if ( a7 <= 0x400 )
      v22 = 0LL;
    FileInformation = v22;
    if ( SetFileInformationByHandle((HANDLE)v15, FileAllocationInfo, &FileInformation, 8u) )
      goto LABEL_3;
    v17 = 2291LL;
    goto LABEL_20;
  }
  v17 = 2242LL;
LABEL_20:
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v17,
                (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
                v14);
LABEL_4:
  if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v15);
  return LastError;
}
