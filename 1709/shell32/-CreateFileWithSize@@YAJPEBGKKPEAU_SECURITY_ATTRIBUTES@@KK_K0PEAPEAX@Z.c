/*
 * XREFs of ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x1803C5FC8
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x1803C6914 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18037F590 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1803C84D4 (-ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV-$unique_any_t@V-$unique_st.c)
 */

__int64 __fastcall CreateFileWithSize(
        WCHAR *lpFileName,
        int a2,
        DWORD a3,
        struct _SECURITY_ATTRIBUTES *a4,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        unsigned __int64 a7,
        const unsigned __int16 *a8,
        void **a9)
{
  DWORD v10; // edx
  HANDLE FileW; // rax
  const char *v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rdx
  int v15; // eax
  unsigned int LastError; // edi
  __int64 v17; // rdx
  HANDLE v18; // rax
  HANDLE v19; // rax
  unsigned __int64 v20; // rax
  HANDLE hFile; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 FileInformation; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v10 = a2 | 0x100080;
  hFile = (HANDLE)-1LL;
  *a9 = (void *)-1LL;
  if ( (dwFlagsAndAttributes & 0x10) != 0 )
  {
    FileW = CreateFileW(lpFileName, v10, a3 | 1, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      FileW);
    v13 = (__int64)hFile;
    if ( hFile == (HANDLE)-1LL )
    {
      v14 = 2227LL;
LABEL_18:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v14,
                    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
                    v12);
      goto LABEL_21;
    }
    v15 = ProtectItemToEnterpriseId(lpFileName, dwFlagsAndAttributes, (__int64)a8, &hFile);
    LastError = v15;
    if ( v15 < 0 )
    {
      v17 = 2231LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v17,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\filecopy.cpp",
        (const char *)(unsigned int)v15);
      v13 = (__int64)hFile;
      goto LABEL_21;
    }
    v18 = hFile;
  }
  else
  {
    v19 = CreateFileW(lpFileName, v10, a3, 0LL, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      v19);
    v13 = (__int64)hFile;
    if ( hFile == (HANDLE)-1LL )
    {
      v14 = 2242LL;
      goto LABEL_18;
    }
    v15 = ProtectItemToEnterpriseId(lpFileName, dwFlagsAndAttributes, (__int64)a8, &hFile);
    LastError = v15;
    if ( v15 < 0 )
    {
      v17 = 2246LL;
      goto LABEL_11;
    }
    v13 = (__int64)hFile;
    v20 = 0LL;
    if ( a7 > 0x400 )
      v20 = a7;
    FileInformation = v20;
    if ( !SetFileInformationByHandle(hFile, FileAllocationInfo, &FileInformation, 8u) )
    {
      v14 = 2265LL;
      goto LABEL_18;
    }
    if ( v13 == -1 )
    {
      v14 = 2268LL;
      goto LABEL_18;
    }
    v18 = (HANDLE)v13;
  }
  v13 = -1LL;
  *a9 = v18;
  LastError = 0;
LABEL_21:
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v13);
  return LastError;
}
