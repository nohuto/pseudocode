/*
 * XREFs of ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x1803C2F68
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x1803C38F4 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1803C356C (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?SafeCloseFileHandle@@YAXPEAPEAX@Z @ 0x1803C5F4C (-SafeCloseFileHandle@@YAXPEAPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1803CB38C (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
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
  HANDLE v13; // rax
  const char *v14; // r9
  __int64 v15; // rbx
  __int64 v16; // rdx
  HANDLE FileW; // rax
  int v18; // eax
  __int64 v19; // rdx
  HANDLE v20; // rax
  unsigned __int64 v21; // rax
  HANDLE hFile; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 FileInformation; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v9 = a2 | 0x100080;
  LastError = 0;
  hFile = (HANDLE)-1LL;
  *a9 = (void *)-1LL;
  v12 = a2 | 0x100080;
  if ( (dwFlagsAndAttributes & 0x10) == 0 )
  {
    FileW = CreateFileW(a1, v12, a3, 0LL, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      FileW);
    v15 = (__int64)hFile;
    if ( hFile == (HANDLE)-1LL )
    {
      v16 = 2188LL;
      goto LABEL_16;
    }
    if ( a8 )
    {
      SafeCloseFileHandle(&hFile);
      v18 = ProtectFileToIdentity(a1, a8, 1LL);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2199LL,
          (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
          (const char *)(unsigned int)v18);
        DeleteFileOrFolderAndCloseHandle(&hFile, a1, dwFlagsAndAttributes);
        v19 = 2216LL;
LABEL_11:
        LastError = -2147024540;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
          (const char *)0x80070164LL);
        v15 = (__int64)hFile;
        goto LABEL_18;
      }
      v20 = CreateFileW(a1, v9, a3, 0LL, 3u, dwFlagsAndAttributes, 0LL);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hFile,
        v20);
      v15 = (__int64)hFile;
      if ( hFile == (HANDLE)-1LL )
      {
        DeleteFileOrFolderAndCloseHandle(&hFile, a1, dwFlagsAndAttributes);
        v19 = 2209LL;
        goto LABEL_11;
      }
    }
    v21 = 0LL;
    if ( a7 > 0x400 )
      v21 = a7;
    FileInformation = v21;
    if ( !SetFileInformationByHandle((HANDLE)v15, FileAllocationInfo, &FileInformation, 8u) )
    {
      v16 = 2237LL;
      goto LABEL_16;
    }
    goto LABEL_17;
  }
  v13 = CreateFileW(a1, v12, a3 | 1, 0LL, 3u, dwFlagsAndAttributes, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hFile,
    v13);
  v15 = (__int64)hFile;
  if ( hFile == (HANDLE)-1LL )
  {
    v16 = 2177LL;
LABEL_16:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v16,
                  (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
                  v14);
    goto LABEL_18;
  }
LABEL_17:
  *a9 = (void *)v15;
  v15 = -1LL;
LABEL_18:
  if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v15);
  return LastError;
}
